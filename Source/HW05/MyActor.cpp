// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
#include <cmath>

FVector2D start(0, 0);
FVector2D pastV;

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	float totalDistance = 0;
	int totalEvent = 0;

	Super::BeginPlay();
	for (int i = 0; i < 10; i++) {
		move();
		totalDistance += distance(pastV, start);
		totalEvent += createEvent();
	}
	UE_LOG(LogTemp, Warning, TEXT("Total Distance : %.2f"), totalDistance);
	UE_LOG(LogTemp, Warning, TEXT("Total Event Count : %d"), totalEvent);
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

int AMyActor::step() {
	int RandomNumber = FMath::RandRange(0, 1);

	return RandomNumber;
}

void AMyActor::move() {
	pastV.X = start.X;
	pastV.Y = start.Y;

	start.X += step();
	start.Y += step();

	UE_LOG(LogTemp, Warning, TEXT("X : %.2f, Y : %.2f"), start.X, start.Y);
}

float AMyActor::distance(FVector2D first, FVector2D second) {
	float distance = sqrt(pow(second.X - first.X, 2) + pow(second.Y - first.Y, 2));

	return distance;
}

int AMyActor::createEvent() {
	int RandomEvent = FMath::RandRange(0, 1);

	if (RandomEvent) {
		UE_LOG(LogTemp, Log, TEXT("Event Triggered!"));
	}
	else {
		UE_LOG(LogTemp, Log, TEXT("Event Not Triggered"));
	}

	return RandomEvent;
}
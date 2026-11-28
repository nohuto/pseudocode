/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C0134B24
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C0132EC0 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 *     FsLibInitializeTelemetryTimestamps @ 0x1C013305C (FsLibInitializeTelemetryTimestamps.c)
 */

void *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  char v2; // cl
  PVOID PoolWithTag; // rax
  PVOID v4; // rax
  PVOID v5; // rax
  void *result; // rax
  __int64 v7; // rdx
  unsigned __int32 v8; // ebx

  v2 = 0;
  if ( _InterlockedIncrement(&dword_1C0083A3C) > 20 )
  {
    _InterlockedDecrement(&dword_1C0083A3C);
    v2 = 1;
  }
  if ( !byte_1C0083A4A && !v2 && NtfsNumberProcessors )
  {
    if ( !FsLibInitializeTelemetryVolumeIoPerfData(
            (__int64)&TelemetryGlobalPerfContext,
            a1 + 8448,
            (*(_BYTE *)(a1 + 372) & 0x10) != 0) )
      _InterlockedDecrement(&dword_1C0083A3C);
    FsLibInitializeTelemetryTimestamps(a1 + 8448, v7, NtfsPerformanceFrequency.QuadPart);
  }
  if ( a1 == -9248 )
  {
    v8 = -1073741811;
    goto LABEL_14;
  }
  *(_DWORD *)(a1 + 9288) = 0;
  *(_DWORD *)(a1 + 9296) = 1;
  *(_QWORD *)(a1 + 9304) = 0LL;
  *(_DWORD *)(a1 + 9312) = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 9320), SynchronizationEvent, 0);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x1600uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9248) = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
LABEL_14:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 4195050LL);
    ExRaiseStatus(v8);
  }
  memset(PoolWithTag, 0, 0x1600uLL);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9352) = v4;
  memset(v4, 0, 0x68uLL);
  v5 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9360) = v5;
  result = memset(v5, 0, 0x1F0uLL);
  *(_QWORD *)(a1 + 8728) = 0LL;
  *(_QWORD *)(a1 + 8736) = 0LL;
  *(_QWORD *)(a1 + 8744) = 0LL;
  *(_QWORD *)(a1 + 8752) = 0LL;
  *(_QWORD *)(a1 + 8760) = 0LL;
  *(_QWORD *)(a1 + 8768) = 0LL;
  *(_QWORD *)(a1 + 8776) = 0LL;
  *(_QWORD *)(a1 + 8784) = 0LL;
  *(_QWORD *)(a1 + 8792) = 0LL;
  *(_QWORD *)(a1 + 8640) = 0LL;
  *(_QWORD *)(a1 + 8632) = 0LL;
  return result;
}

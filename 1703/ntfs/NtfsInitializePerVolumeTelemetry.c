/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C01327F4
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0132588 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibInitializeTelemetryTimestamps @ 0x1C01340C4 (FsLibInitializeTelemetryTimestamps.c)
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C0134134 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 */

void *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  char v2; // cl
  __int64 v3; // rdx
  PVOID PoolWithTag; // rax
  PVOID v5; // rax
  PVOID v6; // rax
  void *result; // rax
  unsigned __int32 v8; // ebx

  v2 = 0;
  if ( _InterlockedIncrement(&dword_1C007E9DC) > 20 )
  {
    _InterlockedDecrement(&dword_1C007E9DC);
    v2 = 1;
  }
  if ( !byte_1C007E9EA && !v2 && NtfsNumberProcessors )
  {
    if ( !(unsigned __int8)FsLibInitializeTelemetryVolumeIoPerfData(
                             &TelemetryGlobalPerfContext,
                             a1 + 8512,
                             (*(unsigned __int8 *)(a1 + 372) >> 4) & 1) )
      _InterlockedDecrement(&dword_1C007E9DC);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))FsLibInitializeTelemetryTimestamps)(
      a1 + 8512,
      v3,
      (LARGE_INTEGER)NtfsPerformanceFrequency.QuadPart);
  }
  if ( a1 == -9312 )
  {
    v8 = -1073741811;
    goto LABEL_14;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x1600uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9312) = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
LABEL_14:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 4195050LL);
    ExRaiseStatus(v8);
  }
  memset(PoolWithTag, 0, 0x1600uLL);
  *(_DWORD *)(a1 + 9352) = 0;
  *(_DWORD *)(a1 + 9360) = 1;
  *(_QWORD *)(a1 + 9368) = 0LL;
  *(_DWORD *)(a1 + 9376) = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 9384), SynchronizationEvent, 0);
  v5 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9416) = v5;
  memset(v5, 0, 0x68uLL);
  v6 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1D8uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9424) = v6;
  result = memset(v6, 0, 0x1D8uLL);
  *(_QWORD *)(a1 + 8792) = 0LL;
  *(_QWORD *)(a1 + 8800) = 0LL;
  *(_QWORD *)(a1 + 8808) = 0LL;
  *(_QWORD *)(a1 + 8816) = 0LL;
  *(_QWORD *)(a1 + 8824) = 0LL;
  *(_QWORD *)(a1 + 8832) = 0LL;
  *(_QWORD *)(a1 + 8840) = 0LL;
  *(_QWORD *)(a1 + 8848) = 0LL;
  *(_QWORD *)(a1 + 8856) = 0LL;
  *(_QWORD *)(a1 + 8704) = 0LL;
  *(_QWORD *)(a1 + 8696) = 0LL;
  return result;
}

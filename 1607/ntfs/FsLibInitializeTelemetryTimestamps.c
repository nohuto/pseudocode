/*
 * XREFs of FsLibInitializeTelemetryTimestamps @ 0x1C013C9E4
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C013C71C (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall FsLibInitializeTelemetryTimestamps(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 result; // rax

  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 96) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 120), SynchronizationEvent, 0);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)(a1 + 72) = PerformanceCounter;
  *(LARGE_INTEGER *)(a1 + 80) = PerformanceCounter;
  *(_QWORD *)(a1 + 88) = KeQueryUnbiasedInterruptTime();
  *(_BYTE *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 176) = 30000LL;
  result = (unsigned __int64)((unsigned __int128)(30000 * a3 * (__int128)0x20C49BA5E353F7CFLL) >> 64) >> 63;
  *(_QWORD *)(a1 + 168) = 30000 * a3 / 1000;
  return result;
}

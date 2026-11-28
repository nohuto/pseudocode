/*
 * XREFs of FsLibIsIoAccrossSleep @ 0x1C011C4D8
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibIsIoAccrossSleep(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG v8; // rsi
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax

  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
  v6 = *(_QWORD *)(a1 + 24);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = KeQueryUnbiasedInterruptTime() - *(_QWORD *)(a1 + 32);
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
  v9 = 1000000 * (PerformanceCounter.QuadPart - v6) / a3;
  v10 = v8 / 0xA;
  if ( v9 <= (__int64)(v8 / 0xA) )
    v11 = v10 - v9;
  else
    v11 = v9 - v10;
  if ( v11 > v9 / 10 )
    return 1LL;
  if ( v11 > 100LL * *(_QWORD *)(a1 + 120) )
    return 1LL;
  result = 0LL;
  if ( *(_BYTE *)(a1 + 96) )
  {
    if ( a2 < v6 )
      return 1LL;
  }
  return result;
}

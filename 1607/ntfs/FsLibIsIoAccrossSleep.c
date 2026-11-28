/*
 * XREFs of FsLibIsIoAccrossSleep @ 0x1C011A464
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibIsIoAccrossSleep(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax

  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 96));
  v6 = *(_QWORD *)(a1 + 80);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = KeQueryUnbiasedInterruptTime() - *(_QWORD *)(a1 + 88);
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 96));
  v9 = 1000000 * (PerformanceCounter.QuadPart - v6) / a3;
  v10 = v8 / 0xA;
  if ( v9 <= (__int64)(v8 / 0xA) )
    v11 = v10 - v9;
  else
    v11 = v9 - v10;
  if ( v11 > v9 / 10 )
    return 1LL;
  if ( v11 > 1000LL * *(_QWORD *)(a1 + 176) / 10 )
    return 1LL;
  result = 0LL;
  if ( *(_BYTE *)(a1 + 152) )
  {
    if ( a2 < v6 )
      return 1LL;
  }
  return result;
}

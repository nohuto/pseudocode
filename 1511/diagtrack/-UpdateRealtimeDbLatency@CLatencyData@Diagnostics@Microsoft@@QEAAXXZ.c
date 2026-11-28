/*
 * XREFs of ?UpdateRealtimeDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006A0F4
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::UpdateRealtimeDbLatency(LPCRITICAL_SECTION lpCriticalSection)
{
  char v2; // bl
  __int64 v3; // rsi
  __int64 v4; // rax
  double v5; // xmm6_8
  double v6; // xmm6_8
  LPCRITICAL_SECTION v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]

  v7 = lpCriticalSection + 4;
  EnterCriticalSection(lpCriticalSection + 4);
  v2 = BYTE1(lpCriticalSection[5].OwningThread);
  v3 = *(_QWORD *)&lpCriticalSection[5].LockCount;
  v8 = 1;
  BYTE1(lpCriticalSection[5].OwningThread) = 0;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v7);
  if ( v2 )
  {
    v4 = GetTickCount64() - v3;
    v5 = (double)(int)v4;
    if ( v4 < 0 )
      v5 = v5 + 1.844674407370955e19;
    v7 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    v6 = v5 / 60000.0 + *(double *)&lpCriticalSection[2].OwningThread;
    ++lpCriticalSection[1].LockSemaphore;
    v8 = 1;
    *(double *)&lpCriticalSection[2].OwningThread = v6;
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v7);
  }
}

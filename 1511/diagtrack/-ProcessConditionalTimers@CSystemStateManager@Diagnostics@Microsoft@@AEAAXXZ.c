/*
 * XREFs of ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D754
 * Callers:
 *     ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18001B200 (-EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEA.c)
 *     ?XboxMaintenanceWindowWnfCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800BFA20 (-XboxMaintenanceWindowWnfCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME.c)
 * Callees:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  __int64 ***v2; // rdi
  __int64 **i; // rbx
  const WCHAR *v4; // rdx
  char *v5; // [rsp+30h] [rbp-58h] BYREF
  char v6; // [rsp+38h] [rbp-50h]
  __int64 v7; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v9[16]; // [rsp+68h] [rbp-20h] BYREF

  v7 = -2LL;
  v5 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v6 = 1;
  v2 = (__int64 ***)*((_QWORD *)this + 6);
  for ( i = *v2; i != (__int64 **)v2; i = (__int64 **)*i )
  {
    if ( *((_BYTE *)i[3] + 64) && Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(this, i[2]) )
    {
      *((_BYTE *)i[3] + 64) = 0;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
      {
        v4 = (const WCHAR *)(i[3] + 1);
        if ( (unsigned __int64)i[3][4] >= 8 )
          v4 = *(const WCHAR **)v4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v4);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129C1B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      SetEvent(i[2]);
    }
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v5);
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
}

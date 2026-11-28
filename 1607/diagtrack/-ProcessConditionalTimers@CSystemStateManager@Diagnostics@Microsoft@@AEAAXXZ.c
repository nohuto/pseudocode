/*
 * XREFs of ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017384
 * Callers:
 *     ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800169E0 (-EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEA.c)
 *     _lambda_86340abf5c0da6ffe5308ab11cc51bb3_::operator() @ 0x18009C298 (_lambda_86340abf5c0da6ffe5308ab11cc51bb3_--operator().c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180017740 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  unsigned int v2; // eax
  __int64 *v3; // rbx
  __int64 *v4; // rdi
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  char *v9; // [rsp+30h] [rbp-58h] BYREF
  char v10; // [rsp+38h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-20h] BYREF

  v11 = -2LL;
  v9 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  std::_Check_C_return(v2);
  v10 = 1;
  v3 = (__int64 *)*((_QWORD *)this + 12);
  v4 = v3;
  while ( 1 )
  {
    v3 = (__int64 *)*v3;
    if ( v3 == v4 )
      break;
    if ( *(_BYTE *)(v3[3] + 68) && Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(this, (void *)v3[2]) )
    {
      *(_BYTE *)(v3[3] + 68) = 0;
      if ( (unsigned int)hProvider > 5
        && (qword_1801CD860 & 0x200000000LL) != 0
        && (qword_1801CD868 & 0x200000000LL) == qword_1801CD868 )
      {
        v6 = (const WCHAR *)(v3[3] + 8);
        if ( *(_QWORD *)(v3[3] + 32) >= 8uLL )
          v6 = *(const WCHAR **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v6);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B8D8, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      SetEvent((HANDLE)v3[2]);
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
}

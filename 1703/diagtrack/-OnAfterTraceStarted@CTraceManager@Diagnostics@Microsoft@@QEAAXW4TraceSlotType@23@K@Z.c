/*
 * XREFs of ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180143668
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000F55C (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180143528 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::OnAfterTraceStarted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v6; // eax
  __int64 v7; // rdx
  const GUID *v8; // r8
  __int64 v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  int v11; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 AvailableBufferBudget; // [rsp+40h] [rbp-51h] BYREF
  _Mtx_t v13; // [rsp+48h] [rbp-49h] BYREF
  char v14; // [rsp+50h] [rbp-41h]
  __int64 v15; // [rsp+58h] [rbp-39h]
  _BYTE v16[32]; // [rsp+68h] [rbp-29h] BYREF
  int *v17; // [rsp+88h] [rbp-9h]
  __int64 v18; // [rsp+90h] [rbp-1h]
  unsigned __int64 *p_AvailableBufferBudget; // [rsp+98h] [rbp+7h]
  __int64 v20; // [rsp+A0h] [rbp+Fh]
  int *v21; // [rsp+A8h] [rbp+17h]
  __int64 v22; // [rsp+B0h] [rbp+1Fh]
  unsigned int v23; // [rsp+108h] [rbp+77h] BYREF

  v23 = a3;
  v15 = -2LL;
  v3 = a3;
  v4 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 176));
  *(_QWORD *)(a1 + 8 * v4 + 264) = v3;
  if ( v14 )
  {
    v6 = _Mtx_unlock(v13);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  AvailableBufferBudget = Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget((Microsoft::Diagnostics::CTraceManager *)a1);
  v9 = 4LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v11 = v4;
    v17 = &v11;
    v18 = v9;
    p_AvailableBufferBudget = &AvailableBufferBudget;
    v20 = 8LL;
    v21 = (int *)&v23;
    v22 = v9;
    TlgWrite(v10, &unk_1801D0D79, v8, (LPCGUID)v9, 5u, (EVENT_DATA_DESCRIPTOR *)v16);
  }
  Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(
    (Microsoft::Diagnostics::CTraceManager *)a1,
    v7,
    (__int64)v8,
    (const GUID *)v9);
}

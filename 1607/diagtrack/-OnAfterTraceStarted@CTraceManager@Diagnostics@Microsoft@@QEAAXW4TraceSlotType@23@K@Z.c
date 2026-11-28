/*
 * XREFs of ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x1800EF1F0
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800058A4 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF0D8 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::OnAfterTraceStarted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned int v6; // eax
  unsigned __int64 AvailableBufferBudget; // rax
  __int64 v8; // rdx
  const GUID *v9; // r9
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  char v14; // [rsp+48h] [rbp-21h]
  char pData[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  unsigned __int64 *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  int *v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  unsigned int v22; // [rsp+E0h] [rbp+77h] BYREF

  v22 = a3;
  v4 = a3;
  v5 = a2;
  v13 = a1 + 32;
  v6 = _Mtx_lock((_Mtx_t)(a1 + 32));
  std::_Check_C_return(v6);
  v14 = 1;
  *(_QWORD *)(a1 + 8 * v5 + 120) = v4;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v13);
  AvailableBufferBudget = Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget((Microsoft::Diagnostics::CTraceManager *)a1);
  v10 = 4LL;
  v12 = AvailableBufferBudget;
  if ( (unsigned int)hProvider > 4 )
  {
    v8 = 1048578LL;
    if ( (qword_1801CD860 & 0x100002) != 0 && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      v11 = v5;
      v16 = &v11;
      v18 = &v12;
      v20 = (int *)&v22;
      v17 = 4LL;
      v19 = 8LL;
      v21 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017090B, (LPCGUID)4, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(
    (Microsoft::Diagnostics::CTraceManager *)a1,
    v8,
    (const GUID *)v10,
    v9);
}

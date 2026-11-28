/*
 * XREFs of ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEF58
 * Callers:
 *     ?OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180005B44 (-OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF69C (-OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF150 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF194 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF7A8 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F01C0 (-UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::EnforceBudgetCap(Microsoft::Diagnostics::CTraceManager *this)
{
  unsigned int v2; // eax
  unsigned __int64 TotalBufferBudgetCap; // rax
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned __int64 TotalBufferBudgetInUse; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-21h] BYREF
  char *v8; // [rsp+48h] [rbp-19h] BYREF
  char v9; // [rsp+50h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int64 *p_TotalBufferBudgetInUse; // [rsp+88h] [rbp+27h]
  int v13; // [rsp+90h] [rbp+2Fh]
  int v14; // [rsp+94h] [rbp+33h]
  unsigned __int64 *v15; // [rsp+98h] [rbp+37h]
  int v16; // [rsp+A0h] [rbp+3Fh]
  int v17; // [rsp+A4h] [rbp+43h]

  v10 = -2LL;
  v8 = (char *)this + 32;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  std::_Check_C_return(v2);
  v9 = 1;
  Microsoft::Diagnostics::CTraceManager::UpdateTraceBufferBudget(this);
  TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse(this);
  TotalBufferBudgetCap = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(this);
  v7 = TotalBufferBudgetCap;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    p_TotalBufferBudgetInUse = &TotalBufferBudgetInUse;
    v13 = 8;
    v14 = 0;
    v15 = &v7;
    v16 = 8;
    v17 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017064E, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    TotalBufferBudgetCap = v7;
  }
  if ( TotalBufferBudgetInUse >= TotalBufferBudgetCap )
  {
    if ( TotalBufferBudgetInUse > TotalBufferBudgetCap )
      Microsoft::Diagnostics::CTraceManager::ThrottleDownToNewCap(this);
  }
  else
  {
    Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(this);
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801706A9, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
}

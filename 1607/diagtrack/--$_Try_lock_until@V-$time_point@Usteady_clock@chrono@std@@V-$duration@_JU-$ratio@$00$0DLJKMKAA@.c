/*
 * XREFs of ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0
 * Callers:
 *     _lambda_1bba5f84757d65f6732ab89f46d3c444_::operator() @ 0x1800AAC18 (_lambda_1bba5f84757d65f6732ab89f46d3c444_--operator().c)
 *     _lambda_e6e0749fda21d6095662512a312ac3fe_::operator() @ 0x1800AB2A0 (_lambda_e6e0749fda21d6095662512a312ac3fe_--operator().c)
 *     _lambda_faad489358d35961a4adc7ca4e940280_::operator() @ 0x1800AB480 (_lambda_faad489358d35961a4adc7ca4e940280_--operator().c)
 *     ?DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800AB724 (-DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800AB80C (-DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800ABC4C (-EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ?EscalateScenarioAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800ABEAC (-EscalateScenarioAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMA.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800AC8B8 (-GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_I.c)
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800ACAF0 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002.c)
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800ACCD8 (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD220 (-IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD3CC (-IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800AD580 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004F5CC (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_401ff006eddbef3991c968d538f042a5_@@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@V_lambda_401ff006eddbef3991c968d538f042a5_@@@Z @ 0x18007FD60 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
        char *a1,
        __int64 a2)
{
  _Thrd_id_t v3; // ebx
  unsigned int v4; // eax
  char v5; // si
  int v6; // eax
  char *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v3 = _Thrd_id();
  v8 = a1;
  v4 = _Mtx_lock((_Mtx_t)a1);
  std::_Check_C_return(v4);
  v9 = 1;
  v5 = 0;
  if ( v3 == *((_DWORD *)a1 + 39) )
  {
    v6 = *((_DWORD *)a1 + 38);
    if ( v6 != -1 )
    {
      *((_DWORD *)a1 + 38) = v6 + 1;
LABEL_6:
      v5 = 1;
    }
  }
  else if ( std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,_lambda_401ff006eddbef3991c968d538f042a5_>(
              (_Cnd_t)(a1 + 80),
              (__int64)&v8,
              &v10,
              (__int64)a1) )
  {
    *((_DWORD *)a1 + 38) = 1;
    *((_DWORD *)a1 + 39) = v3;
    goto LABEL_6;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
  return v5;
}

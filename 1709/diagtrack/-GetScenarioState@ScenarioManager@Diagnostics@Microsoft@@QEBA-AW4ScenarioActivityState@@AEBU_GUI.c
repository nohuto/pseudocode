/*
 * XREFs of ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AW4ScenarioActivityState@@AEBU_GUID@@@Z @ 0x1800C5588
 * Callers:
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800A7F84 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800C4860 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002A52C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioState(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  v3 = a1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (struct _Mtx_internal_imp_t *)(a1 + 144));
  LOBYTE(v3) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v3 + 688) + 32LL))(*(_QWORD *)(v3 + 688), a2);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  return v3;
}

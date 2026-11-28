/*
 * XREFs of ?GetAllKnownScenarioIds@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800BA200
 * Callers:
 *     ?DoCaptureState@CScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800B9C50 (-DoCaptureState@CScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetAllKnownScenarioIds(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 512) + 40LL))(*(_QWORD *)(a1 + 512));
  return a2;
}

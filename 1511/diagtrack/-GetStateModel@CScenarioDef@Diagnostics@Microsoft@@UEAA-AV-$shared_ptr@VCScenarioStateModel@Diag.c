/*
 * XREFs of ?GetStateModel@CScenarioDef@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@XZ @ 0x180062D10
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?GetStateModel@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@XZ @ 0x180062CB0 (-GetStateModel@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCScenarioSta.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioDef::GetStateModel(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // rcx
  _QWORD *result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 400);
  v4 = *(_QWORD *)(a1 + 392);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5, (__int64)a2);
  *a2 = v4;
  result = a2;
  a2[1] = v3;
  return result;
}

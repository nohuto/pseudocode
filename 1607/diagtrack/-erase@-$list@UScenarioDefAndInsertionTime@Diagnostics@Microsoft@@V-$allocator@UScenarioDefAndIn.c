/*
 * XREFs of ?erase@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D1430
 * Callers:
 *     ?RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040DC4 (-RemoveOldUnusedScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x18005AB1E (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--catch$0.c)
 *     ?RemoveInvalidScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D0DB0 (-RemoveInvalidScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800D0EA0 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAU?$_List_node@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@PEAX@2@@Z @ 0x1800D11B8 (-_Freenode@-$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V-$allocator@UScenari.c)
 */

_QWORD *__fastcall std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h]

  v5 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  std::_List_buy<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::_Freenode(a1, (__int64)a3);
  *a2 = v5;
  return a2;
}

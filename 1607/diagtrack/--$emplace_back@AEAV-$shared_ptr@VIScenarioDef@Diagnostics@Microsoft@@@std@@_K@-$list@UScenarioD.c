/*
 * XREFs of ??$emplace_back@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@$$QEA_K@Z @ 0x1800D0860
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800D0EA0 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$_Buynode@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@?$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@$$QEA_K@Z @ 0x1800D0458 (--$_Buynode@AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@-$_List_buy@UScenario.c)
 */

_QWORD *__fastcall std::list<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &,unsigned __int64>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // r8
  __int64 v6; // rax
  _QWORD *result; // rax

  v3 = (_QWORD *)*a1;
  v5 = std::_List_buy<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &,unsigned __int64>(
         (__int64)a1,
         (_QWORD *)*a1,
         *(_QWORD *)(*a1 + 8LL),
         a2,
         a3);
  v6 = a1[1];
  if ( v6 == 0x666666666666665LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = v6 + 1;
  v3[1] = v5;
  result = (_QWORD *)v5[1];
  *result = v5;
  return result;
}

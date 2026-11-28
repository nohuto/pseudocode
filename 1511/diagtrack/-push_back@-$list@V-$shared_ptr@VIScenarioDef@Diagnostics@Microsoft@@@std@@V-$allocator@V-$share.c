/*
 * XREFs of ?push_back@?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800637B4
 * Callers:
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180041590 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ??$_Buynode@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180063814 (--$_Buynode@AEBV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_p.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

__int64 *__fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 *result; // rax

  v2 = *a1;
  v4 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &>(
         a1,
         *a1,
         *(_QWORD *)(*a1 + 8LL),
         a2);
  v5 = a1[1];
  if ( v5 == 0x7FFFFFFFFFFFFFELL )
    JsonThrowLengthError("list<T> too long");
  a1[1] = v5 + 1;
  *(_QWORD *)(v2 + 8) = v4;
  result = *(__int64 **)(v4 + 8);
  *result = v4;
  return result;
}

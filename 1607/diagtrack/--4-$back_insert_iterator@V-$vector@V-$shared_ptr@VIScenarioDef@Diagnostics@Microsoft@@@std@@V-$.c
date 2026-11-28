/*
 * XREFs of ??4?$back_insert_iterator@V?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800CD8C8
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18003EE90 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD770 (-_Reserve@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

__int64 *__fastcall std::back_insert_iterator<std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::operator=(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rcx

  v2 = (_QWORD *)*a1;
  v3 = a2;
  v5 = *(_QWORD *)(*a1 + 8);
  if ( (unsigned __int64)a2 >= v5 || *v2 > (unsigned __int64)a2 )
  {
    if ( v5 == v2[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve(*a1);
    v7 = (_QWORD *)v2[1];
    if ( v7 )
      goto LABEL_10;
  }
  else
  {
    v6 = (unsigned __int64)a2 - *v2;
    if ( v5 == v2[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve(*a1);
    v7 = (_QWORD *)v2[1];
    if ( v7 )
    {
      v3 = (_QWORD *)(*v2 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_10:
      *v7 = *v3;
      v7[1] = v3[1];
      *v3 = 0LL;
      v3[1] = 0LL;
    }
  }
  v2[1] += 16LL;
  return a1;
}

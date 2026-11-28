/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180121374
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180072DF0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?reserve@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x180072F28 (-reserve@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801450B0 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180147CF4 (-_Change_array@-$vector@V-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Reallocate_exactly(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (__int64)(a1[1] - *a1) >> 4;
  v5 = (char *)std::_Allocate(a2, 0x10uLL);
  v6 = v5;
  v8 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> *,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>>(
      *a1,
      a1[1],
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x10uLL);
    throw;
  }
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>::_Change_array(a1, v6, v4, a2);
}

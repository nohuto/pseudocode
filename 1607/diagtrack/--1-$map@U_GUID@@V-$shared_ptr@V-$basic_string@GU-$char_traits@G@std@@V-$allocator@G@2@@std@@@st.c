/*
 * XREFs of ??1?$map@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18009EC78
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$3 @ 0x180058D0D (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$3 @ 0x18009F06F (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$3.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800A7BB0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_trait_ea_1800A7BB0.c)
 */

void __fastcall std::map<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>>::~map<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x40uLL);
}

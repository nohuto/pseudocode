/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@@std@@QEAA@XZ @ 0x1800E2E64
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$7 @ 0x18009034C (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CScenarioDef::ParseEscalationActions_::_1_::dtor$22 @ 0x1801286FC (_Microsoft--Diagnostics--CScenarioDef--ParseEscalationActions_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::CScenarioDef::ParseFilters_::_1_::dtor$14 @ 0x1801291A9 (_Microsoft--Diagnostics--CScenarioDef--ParseFilters_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CScenarioDef::ParseSetupActions_::_1_::dtor$7 @ 0x180129909 (_Microsoft--Diagnostics--CScenarioDef--ParseSetupActions_--_1_--dtor$7.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@0@Z @ 0x1800E7C64 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-.c)
 */

void __fastcall std::map<std::wstring,bool>::~map<std::wstring,bool>(char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x48uLL);
}

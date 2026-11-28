/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@@std@@QEAA@XZ @ 0x1800CAAD4
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::ParseFilters_::_1_::dtor$12 @ 0x180093F75 (_Microsoft--Diagnostics--CScenarioDef--ParseFilters_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CScenarioDef::ParseEscalationActions_::_1_::dtor$22 @ 0x1800979FB (_Microsoft--Diagnostics--CScenarioDef--ParseEscalationActions_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::CScenarioDef::ParseSetupActions_::_1_::dtor$7 @ 0x1800CBFBF (_Microsoft--Diagnostics--CScenarioDef--ParseSetupActions_--_1_--dtor$7.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@PEAX@2@@Z @ 0x18007376C (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU.c)
 */

void __fastcall std::map<std::wstring,unsigned char>::~map<std::wstring,unsigned char>(void **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::_Erase(
    (__int64)a1,
    *((void ***)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  operator delete(*a1);
}

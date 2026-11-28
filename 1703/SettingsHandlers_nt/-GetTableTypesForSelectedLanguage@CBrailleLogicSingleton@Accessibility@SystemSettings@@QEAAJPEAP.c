/*
 * XREFs of ?GetTableTypesForSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800612DC
 * Callers:
 *     ?GetPossibleValues@CBrailleTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180060560 (-GetPossibleValues@CBrailleTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetListValues@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAPEAUIInspectable@@@Z @ 0x18005FD8C (-GetListValues@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$vector@V-$basic_s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F710 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180070190 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetTableTypesForSelectedLanguage(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        struct IInspectable **a2)
{
  __int64 v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int ListValues; // ebx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    *a2 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
      &qword_1804037C0,
      &v12,
      &word_1804037D0);
    if ( v12 == qword_1804037C0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      std::vector<std::wstring const>::_Tidy(&v9);
      result = 2147549183LL;
    }
    else
    {
      v6 = *(_QWORD *)(v12 + 72);
      v7 = *(_QWORD *)(v12 + 64);
      if ( ((v6 - v7) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
      {
        while ( v7 != v6 )
        {
          std::vector<std::wstring>::push_back(&v9, v7);
          v7 += 64LL;
        }
        ListValues = SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValues(v3, (__int64)&v9, a2);
        std::vector<std::wstring const>::_Tidy(&v9);
        result = ListValues;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        std::vector<std::wstring const>::_Tidy(&v9);
        result = 2147549183LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3DB,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v4);
  }
  return result;
}

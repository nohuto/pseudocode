/*
 * XREFs of ?UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ @ 0x18006D440
 * Callers:
 *     ?LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180069408 (-LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAX.c)
 *     ?SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C01C (-SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_strin.c)
 *     ?SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C23C (-SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324 (-SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV-$basic_string@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F710 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateTableInRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _QWORD *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  LSTATUS v9; // eax
  unsigned __int32 v10; // r14d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v2 = (_QWORD *)((char *)this + 480);
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
      (char *)this + 480,
      &v12,
      (char *)this + 496);
    v4 = v12;
    if ( v12 == *v2 )
    {
      LODWORD(v12) = 1;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x414,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
    else
    {
      LODWORD(v12) = 0;
      v6 = *(_QWORD *)(v4 + 64);
      v7 = *(_QWORD *)(v4 + 72);
      while ( v6 != v7 )
      {
        if ( !(unsigned int)std::wstring::compare((char *)this + 528, v6) )
        {
          v9 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
                 v8,
                 L"Software\\Microsoft\\Narrator\\NoRoam",
                 (const WCHAR *)L"BrailleTable",
                 (_QWORD *)(v6 + 32));
          v10 = v9;
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x41A,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v9);
            return v10;
          }
        }
        v6 += 64LL;
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}

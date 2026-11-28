/*
 * XREFs of ?SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C01C
 * Callers:
 *     ?SetValue@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006C370 (-SetValue@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C23C (-SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324 (-SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV-$basic_string@.c)
 *     ?UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ @ 0x18006D440 (-UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F710 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SetSelectedLanguage(__int64 a1, __int16 *a2)
{
  __int64 v3; // rcx
  const char *v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int updated; // eax
  int v12[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v13[2]; // [rsp+28h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF
  void *v15[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13[1] = -2LL;
  try
  {
    if ( (unsigned int)std::wstring::compare(&word_1804037D0, a2) )
    {
      v5 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
             v3,
             L"Software\\Microsoft\\Narrator\\NoRoam",
             L"BrailleLanguage",
             a2);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3E2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v5);
        return v6;
      }
      if ( &word_1804037D0 != a2 )
        std::wstring::assign(&word_1804037D0);
      std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
        &qword_1804037C0,
        v12,
        &word_1804037D0);
      v8 = *(_QWORD *)v12;
      if ( *(_QWORD *)v12 == qword_1804037C0 )
      {
        v12[0] = 1;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      v12[0] = 0;
      if ( ((*(_QWORD *)(v8 + 72) - *(_QWORD *)(v8 + 64)) & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      v9 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetSelectedTableType();
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3EA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateTableInRegistry((SystemSettings::Accessibility::CBrailleLogicSingleton *)&SystemSettings::Accessibility::g_brailleLogicSingleton);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3EB,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated,
          v12[0]);
      v14 = 9;
      std::wstring::wstring(v15, (void **)&pszDefault);
      v13[0] = &v14;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v13);
      std::wstring::_Tidy(v15, 1, 0LL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3F2,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v4);
  }
  return result;
}

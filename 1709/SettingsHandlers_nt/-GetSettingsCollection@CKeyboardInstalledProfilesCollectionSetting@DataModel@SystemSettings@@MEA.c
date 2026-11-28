/*
 * XREFs of ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BAE10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180022608 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ @ 0x1800B9EC4 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDC54 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801FE034 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1801FE094 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1801FE0B8 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *this)
{
  int Instance; // eax
  unsigned int v3; // edx
  CLanguagesHubData *v4; // rbx
  __int64 v5; // rsi
  int i; // edi
  int LanguageFromUserLanguageList; // eax
  int Bcp47Tag; // eax
  CKeyboardLogicSingleton *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  CLanguagesHubData *v15[2]; // [rsp+20h] [rbp-1208h] BYREF
  _BYTE v16[4320]; // [rsp+30h] [rbp-11F8h] BYREF
  unsigned __int16 v17[128]; // [rsp+1110h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1228h] [rbp+0h]

  v15[1] = (CLanguagesHubData *)-2LL;
  try
  {
    Instance = CLanguagesHubData::CreateInstance(v15);
    if ( Instance < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        93LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)Instance);
    v4 = v15[0];
    v5 = (__int64)(*((_QWORD *)v15[0] + 1) - *(_QWORD *)v15[0]) >> 5;
    for ( i = 0; i < (int)v5; ++i )
    {
      LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                       v4,
                                       i,
                                       (struct LANGITEMTYPE *)v16);
      if ( LanguageFromUserLanguageList < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          100LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)LanguageFromUserLanguageList);
      Bcp47Tag = CLanguagesHubData::GetBcp47Tag(v4, i, v17);
      v9 = retaddr;
      if ( Bcp47Tag < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          102LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)Bcp47Tag);
      v10 = CKeyboardLogicSingleton::SetLanguage(v9, v17);
      v11 = retaddr;
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          103LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v10);
      v12 = CKeyboardLogicSingleton::EnumerateInstalledKeyboards((__int64)v11, (__int64)this - 32, (__int64)v17);
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          104LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v12);
    }
    std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>(v15, v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
                           v13);
  }
  return result;
}

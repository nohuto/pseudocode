/*
 * XREFs of ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180030C50
 * Callers:
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800308D4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  bool v2; // bl
  _QWORD *v3; // rax
  __int64 v4; // r8
  int SettingsFromFile; // eax
  _QWORD *v6; // rax
  __int64 v7; // r8
  int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  int v11[4]; // [rsp+20h] [rbp-128h]
  int v12[4]; // [rsp+20h] [rbp-128h]
  __int64 (__fastcall **v13)(); // [rsp+30h] [rbp-118h] BYREF
  __int128 v14; // [rsp+38h] [rbp-110h]
  __int64 (__fastcall ***v15)(); // [rsp+68h] [rbp-E0h]
  __int64 v16; // [rsp+70h] [rbp-D8h]
  unsigned __int16 Src[16]; // [rsp+78h] [rbp-D0h] BYREF
  _BYTE v18[32]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v19[32]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v20[32]; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+F8h] [rbp-50h] BYREF
  _QWORD v22[4]; // [rsp+118h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v16 = -2LL;
  try
  {
    std::wstring::wstring(Src, L"SkipDownloadedSettings");
    v2 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
    std::wstring::_Tidy_deallocate_only(Src);
    if ( v2 )
    {
      std::wstring::wstring(v19, L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v19);
      v3 = std::operator+<unsigned short>(v22, (__int64)v19, L"\\");
      std::operator+<unsigned short>(Src, v3, L"utc.app.json");
      std::wstring::_Tidy_deallocate_only(v22);
      SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile((__int64)this, Src, v4);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile,
          v11[0]);
      std::wstring::wstring(v18, L"*.json");
      *(_QWORD *)v11 = Src;
      *(_QWORD *)&v11[2] = this;
      v13 = off_18019B980;
      v14 = *(_OWORD *)v11;
      v15 = &v13;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v19, v18);
      std::wstring::_Tidy_deallocate_only(v18);
      std::wstring::_Tidy_deallocate_only(Src);
      std::wstring::_Tidy_deallocate_only(v19);
    }
    std::wstring::wstring(v20, L"%DiagtrackStorageRoot%\\Sideload");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v20);
    v6 = std::operator+<unsigned short>(v22, (__int64)v20, L"\\");
    std::operator+<unsigned short>(v21, v6, L"utc.app.json");
    std::wstring::_Tidy_deallocate_only(v22);
    v8 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile((__int64)this, v21, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8,
        v11[0]);
    std::wstring::wstring(v18, L"*.json");
    *(_QWORD *)v12 = v21;
    *(_QWORD *)&v12[2] = this;
    v13 = off_18019B950;
    v14 = *(_OWORD *)v12;
    v15 = &v13;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v20, v18);
    std::wstring::_Tidy_deallocate_only(v18);
    std::wstring::_Tidy_deallocate_only(v21);
    std::wstring::_Tidy_deallocate_only(v20);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3B1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v9);
  }
  return result;
}

/*
 * XREFs of ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003488C
 * Callers:
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034F70 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034648 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$?0V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@_NX@?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@@Z @ 0x18009D148 (--$-0V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@_NX@-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std.c)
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
  __int64 v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  int v12[4]; // [rsp+20h] [rbp-128h] BYREF
  __int64 v13; // [rsp+30h] [rbp-118h]
  void **v14; // [rsp+38h] [rbp-110h] BYREF
  __int128 v15; // [rsp+40h] [rbp-108h]
  void ***v16; // [rsp+70h] [rbp-D8h]
  unsigned __int16 v17[16]; // [rsp+78h] [rbp-D0h] BYREF
  _QWORD v18[4]; // [rsp+98h] [rbp-B0h] BYREF
  LPWSTR v19[4]; // [rsp+B8h] [rbp-90h] BYREF
  LPWSTR v20[4]; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+F8h] [rbp-50h] BYREF
  _QWORD v22[4]; // [rsp+118h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v13 = -2LL;
  try
  {
    std::wstring::wstring((char *)v17, (char *)L"SkipDownloadedSettings");
    v2 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v17);
    std::wstring::_Tidy(v17, 1, 0LL);
    if ( v2 )
    {
      std::wstring::wstring((char *)v19, (char *)L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v19);
      v3 = (_QWORD *)std::operator+<unsigned short>(v22, v19, L"\\");
      std::operator+<unsigned short>((__int64)v17, v3, (char *)L"utc.app.json");
      std::wstring::_Tidy(v22, 1, 0LL);
      SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile((__int64)this, (char *)v17, v4);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2F4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile);
      std::wstring::wstring((char *)v18, (char *)L"*.json");
      *(_QWORD *)v12 = v17;
      *(_QWORD *)&v12[2] = this;
      v14 = &std::_Func_impl<_lambda_8062cadd272e168e1dbcfa5c535a02f1_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
      v15 = *(_OWORD *)v12;
      v16 = &v14;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v19, v18, &v14);
      std::wstring::_Tidy(v18, 1, 0LL);
      std::wstring::_Tidy(v17, 1, 0LL);
      std::wstring::_Tidy(v19, 1, 0LL);
    }
    std::wstring::wstring((char *)v20, (char *)L"%DiagtrackStorageRoot%\\Sideload");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v20);
    v6 = (_QWORD *)std::operator+<unsigned short>(v22, v20, L"\\");
    std::operator+<unsigned short>((__int64)v21, v6, (char *)L"utc.app.json");
    std::wstring::_Tidy(v22, 1, 0LL);
    v8 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile((__int64)this, (char *)v21, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    std::wstring::wstring((char *)v18, (char *)L"*.json");
    *(_QWORD *)v12 = v21;
    *(_QWORD *)&v12[2] = this;
    v9 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(&v14, v12);
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v20, v18, v9);
    std::wstring::_Tidy(v18, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x339,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v10);
  }
  return result;
}

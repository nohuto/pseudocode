/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008464C
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C0D8 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__void_ @ 0x18000A58C (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(AutoFindFile_co.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008556C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(
        Microsoft::Diagnostics::SettingsManager *this)
{
  bool v2; // bl
  char **v3; // rax
  int SettingsFromFile; // eax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v6; // rax
  __int64 v7; // r8
  int v8; // eax
  char **v9; // rax
  int v10; // eax
  __int64 File_const_____ptr64____lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__void; // rax
  const char *v12; // r9
  __int64 result; // rax
  int v14[4]; // [rsp+20h] [rbp-178h] BYREF
  __int64 v15; // [rsp+30h] [rbp-168h]
  __int64 (__fastcall **v16)(); // [rsp+38h] [rbp-160h] BYREF
  __int128 v17; // [rsp+40h] [rbp-158h]
  __int64 (__fastcall ***v18)(); // [rsp+70h] [rbp-128h]
  unsigned __int16 v19[16]; // [rsp+78h] [rbp-120h] BYREF
  char v20[32]; // [rsp+98h] [rbp-100h] BYREF
  WCHAR v21[16]; // [rsp+B8h] [rbp-E0h] BYREF
  WCHAR v22[16]; // [rsp+D8h] [rbp-C0h] BYREF
  _OWORD v23[2]; // [rsp+F8h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+118h] [rbp-80h] BYREF
  __m128i si128; // [rsp+128h] [rbp-70h]
  _BYTE v26[32]; // [rsp+148h] [rbp-50h] BYREF
  char *Src[4]; // [rsp+168h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v15 = -2LL;
  try
  {
    std::wstring::wstring((char *)v19, L"SkipDownloadedSettings");
    v2 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v19);
    std::wstring::_Tidy_deallocate((__int64)v19);
    if ( v2 )
    {
      std::wstring::wstring((char *)v21, L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v21, 0LL);
      v3 = std::operator+<unsigned short>(Src, v21, L"\\");
      std::operator+<unsigned short>((__int64)v19, (const void **)v3, L"utc.app.json");
      std::wstring::_Tidy_deallocate((__int64)Src);
      SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(this, v19, 0LL);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1085LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile);
      std::wstring::wstring(v20, L"*.json");
      *(_QWORD *)v14 = v19;
      *(_QWORD *)&v14[2] = this;
      v16 = off_1801B37C0;
      v17 = *(_OWORD *)v14;
      v18 = &v16;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v21, (__int64)v20, (__int64)&v16);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v21);
    }
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v24);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)&v24,
                 L"%DiagtrackStorageRoot%\\OfflineSettings",
                 0x26uLL);
    v6 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    Microsoft::Diagnostics::WideStringStream::AppendString(v6, L"offlineblocklist.json", 0x15uLL);
    v23[0] = v24;
    v23[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24) = 0;
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v23, 0LL);
    LOBYTE(v7) = 1;
    v8 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(this, v23, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1143LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    std::wstring::wstring((char *)v22, L"%DiagtrackStorageRoot%\\Sideload");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v22, 0LL);
    v9 = std::operator+<unsigned short>(Src, v22, L"\\");
    std::operator+<unsigned short>((__int64)v26, (const void **)v9, L"utc.app.json");
    std::wstring::_Tidy_deallocate((__int64)Src);
    v10 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(this, v26, 0LL);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1151LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v10);
    std::wstring::wstring(v20, L"*.json");
    *(_QWORD *)v14 = v26;
    *(_QWORD *)&v14[2] = this;
    File_const_____ptr64____lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__void = std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__void_(
                                                                              (__int64)&v16,
                                                                              v14);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int64)v22,
      (__int64)v20,
      File_const_____ptr64____lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__void);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)&v24);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v12);
  }
  return result;
}

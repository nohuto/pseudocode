/*
 * XREFs of ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000CCCC
 * Callers:
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA84 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D15C (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40 (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180065DF4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180066444 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles(_RTL_CRITICAL_SECTION *this)
{
  bool v2; // bl
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  int SettingsFromFile; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  _QWORD **OwningThread; // rdi
  _QWORD *i; // rbx
  unsigned __int16 *j; // rbx
  const unsigned __int16 *v13; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  const unsigned __int16 *v18; // rdx
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // eax
  char *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  wil *v33; // rcx
  __int64 result; // rax
  int v35; // [rsp+20h] [rbp-138h]
  int v36; // [rsp+20h] [rbp-138h]
  unsigned int v38; // [rsp+20h] [rbp-138h]
  _QWORD Src[3]; // [rsp+30h] [rbp-128h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-110h]
  unsigned __int16 *v41[2]; // [rsp+50h] [rbp-108h] BYREF
  __int64 v42; // [rsp+60h] [rbp-F8h]
  _RTL_CRITICAL_SECTION *v43; // [rsp+70h] [rbp-E8h] BYREF
  char v44; // [rsp+78h] [rbp-E0h]
  _BYTE v45[32]; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v46[32]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v47[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v48[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v49[48]; // [rsp+110h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  try
  {
    std::wstring::wstring(Src, L"SkipDownloadedSettings");
    v2 = (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)Src) == 0;
    LOBYTE(v3) = 1;
    std::wstring::_Tidy(Src, v3, 0LL);
    if ( v2 )
    {
      std::wstring::wstring(Src, (void *)L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
      v4 = std::operator+<unsigned short>(v41, Src, L"\\");
      std::operator+<unsigned short>(v45, v4, L"utc.app.json");
      LOBYTE(v5) = 1;
      std::wstring::_Tidy(v41, v5, 0LL);
      SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, v45);
      if ( SettingsFromFile < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D7,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)SettingsFromFile,
          v36);
      v7 = std::operator+<unsigned short>(&v43, Src, L"\\");
      std::operator+<unsigned short>(v47, v7, L"telemetry.ASM-WindowsDefault.json");
      LOBYTE(v8) = 1;
      std::wstring::_Tidy(&v43, v8, 0LL);
      v9 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, v47);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1DB,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v9,
          v36);
      *(_OWORD *)v41 = 0LL;
      v42 = 0LL;
      v43 = this + 5;
      EnterCriticalSection(this + 5);
      v44 = 1;
      OwningThread = (_QWORD **)this[1].OwningThread;
      for ( i = *OwningThread; i != OwningThread; i = (_QWORD *)*i )
        std::vector<std::wstring>::push_back(v41, i + 2);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v43);
      for ( j = v41[0]; j != v41[1]; j += 16 )
      {
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v49);
        v13 = (const unsigned __int16 *)Src;
        if ( v40 >= 8 )
          v13 = (const unsigned __int16 *)Src[0];
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v49,
                     v13,
                     Src[2]);
        v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
        v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"telemetry", 9uLL);
        v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L".", 1uLL);
        if ( *((_QWORD *)j + 3) < 8uLL )
          v18 = j;
        else
          v18 = *(const unsigned __int16 **)j;
        v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(v17, v18, *((_QWORD *)j + 2));
        Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L".json", 5uLL);
        std::wstring::wstring(&v43, v49);
        v20 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, &v43);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F0,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v20,
            v36);
        LOBYTE(v21) = 1;
        std::wstring::_Tidy(&v43, v21, 0LL);
        LOBYTE(v22) = 1;
        std::wstring::_Tidy(v49, v22, 0LL);
      }
      std::vector<std::wstring>::_Tidy(v41);
      LOBYTE(v23) = 1;
      std::wstring::_Tidy(v47, v23, 0LL);
      LOBYTE(v24) = 1;
      std::wstring::_Tidy(v45, v24, 0LL);
      LOBYTE(v25) = 1;
      std::wstring::_Tidy(Src, v25, 0LL);
    }
    std::wstring::wstring(v46, (void *)L"%DiagtrackStorageRoot%\\Sideload");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v46);
    v26 = std::operator+<unsigned short>(v47, v46, L"\\");
    std::operator+<unsigned short>(v48, v26, L"utc.app.json");
    LOBYTE(v27) = 1;
    std::wstring::_Tidy(v47, v27, 0LL);
    v28 = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(this, v48);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FA,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v28,
        v36);
    v43 = (_RTL_CRITICAL_SECTION *)Src;
    std::wstring::wstring(v45, L"*.json");
    v41[0] = (unsigned __int16 *)v48;
    v41[1] = (unsigned __int16 *)this;
    v40 = 0LL;
    v29 = (char *)operator new(0x20uLL);
    if ( !v29 )
      std::_Xbad_alloc();
    *(_QWORD *)v29 = &std::_Func_impl<std::_Callable_obj<_lambda_633412904759563f155ae3bc3a3b04a5_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v29 + 8) = *(_OWORD *)v41;
    v40 = (unsigned __int64)v29;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v46, v45, Src);
    LOBYTE(v30) = 1;
    std::wstring::_Tidy(v45, v30, 0LL);
    LOBYTE(v31) = 1;
    std::wstring::_Tidy(v48, v31, 0LL);
    LOBYTE(v32) = 1;
    std::wstring::_Tidy(v46, v32, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    v38 = wil::ResultFromCaughtException(v33);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v38,
      v35);
    return v38;
  }
  return result;
}

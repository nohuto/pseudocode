/*
 * XREFs of ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N@Z @ 0x1800C5ED4
 * Callers:
 *     _lambda_264257871a8ea56cef00ae761d9390de_::operator() @ 0x18000BF74 (_lambda_264257871a8ea56cef00ae761d9390de_--operator().c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D15C (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180082B38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappe.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800C67D0 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800C67D0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
        _RTL_CRITICAL_SECTION *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  unsigned __int16 *v10; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  unsigned __int16 *v13; // rdx
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // eax
  unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // r14
  unsigned __int16 *v18; // rdx
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  unsigned __int64 v21; // r8
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  unsigned __int64 v24; // r8
  Microsoft::Diagnostics::CWideStringStream *v25; // rax
  unsigned __int64 v26; // r8
  const WCHAR *v27; // rcx
  bool v28; // bl
  signed int LastError; // eax
  wil *v30; // rcx
  unsigned int v31; // eax
  unsigned int v32[2]; // [rsp+20h] [rbp-E8h] BYREF
  HKEY v33; // [rsp+28h] [rbp-E0h]
  const unsigned int *v34; // [rsp+30h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-D0h]
  _RTL_CRITICAL_SECTION *v36; // [rsp+40h] [rbp-C8h] BYREF
  char v37; // [rsp+48h] [rbp-C0h]
  __int64 v38; // [rsp+50h] [rbp-B8h]
  void *Src[4]; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR lpSubKey[6]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpFileName[6]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v38 = -2LL;
  try
  {
    if ( !a4 )
    {
      v36 = a1 + 5;
      EnterCriticalSection(a1 + 5);
      v37 = 1;
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
        &a1[1].OwningThread,
        a3);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v36);
      v34 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      hKey = 0LL;
      if ( (int)Microsoft::Diagnostics::Utils::CreateRegistryKey(
                  (WCHAR *)L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
                  (__int64)&v34,
                  0LL) >= 0
        && hKey )
      {
        v8 = *((_QWORD *)a3 + 3) < 8uLL ? (const WCHAR *)a3 : *(const WCHAR **)a3;
        v9 = RegDeleteValueW(hKey, v8);
        if ( (v9 & 0xFFFFFFFD) != 0 )
          wil::details::in1diag3::Log_Win32(
            retaddr,
            1248LL,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
            (const char *)v9);
      }
      v34 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v34);
    }
    *(_QWORD *)v32 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    v33 = 0LL;
    if ( (int)Microsoft::Diagnostics::Utils::CreateRegistryKey(
                (WCHAR *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
                (__int64)v32,
                0LL) >= 0
      && v33 )
    {
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpSubKey);
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v10 = a2;
      else
        v10 = *(unsigned __int16 **)a2;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)lpSubKey,
                   v10,
                   *((_QWORD *)a2 + 2));
      v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L".", 1uLL);
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v13 = a3;
      else
        v13 = *(unsigned __int16 **)a3;
      Microsoft::Diagnostics::CWideStringStream::AppendString(v12, v13, *((_QWORD *)a3 + 2));
      v14 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v14 = lpSubKey[0];
      v15 = RegDeleteKeyW(v33, v14);
      if ( (v15 & 0xFFFFFFFD) != 0 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          1264LL,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)v15);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
    }
    v16 = L"%DiagtrackStorageRoot%\\DownloadedScenarios";
    if ( !a4 )
      v16 = L"%DiagtrackStorageRoot%\\DownloadedSettings";
    std::wstring::wstring(Src, (void **)v16);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpFileName);
    v17 = L".xml";
    if ( !a4 )
      v17 = L".json";
    v18 = (unsigned __int16 *)Src;
    if ( Src[3] >= (void *)8 )
      v18 = (unsigned __int16 *)Src[0];
    v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)lpFileName,
            v18,
            (unsigned __int64)Src[2]);
    v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L"\\", 1uLL);
    v21 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(unsigned __int16 **)a2;
    v22 = Microsoft::Diagnostics::CWideStringStream::AppendString(v20, a2, v21);
    v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L".", 1uLL);
    v24 = *((_QWORD *)a3 + 2);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(unsigned __int16 **)a3;
    v25 = Microsoft::Diagnostics::CWideStringStream::AppendString(v23, a3, v24);
    v26 = -1LL;
    do
      ++v26;
    while ( v17[v26] );
    Microsoft::Diagnostics::CWideStringStream::AppendString(v25, v17, v26);
    v27 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v27 = lpFileName[0];
    if ( !DeleteFileW(v27) )
    {
      v28 = GetLastError() == 2;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      if ( !v28 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4FC,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)LastError);
    }
    std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
    std::wstring::_Tidy(Src, 1, 0LL);
    *(_QWORD *)v32 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)v32);
  }
  catch ( ... )
  {
    v31 = wil::ResultFromCaughtException(v30);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x4FF,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v31);
  }
}

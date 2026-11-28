/*
 * XREFs of ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x18020E960
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F0970 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801FF34C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?FindSearchVisitedGroupId@@YA_NPEA_J@Z @ 0x18020EF84 (-FindSearchVisitedGroupId@@YA_NPEA_J@Z.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x18020FEB8 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CSettingsManager::DeleteLocalHistory(CSettingsManager *this)
{
  HRESULT Instance; // ebx
  HANDLE FirstFile; // rax
  const _GUID *v3; // rcx
  Microsoft::WRL::ComPtr<ITypeAheadSearchHistorySettings> spTypeAheadSettings; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSearchHistoryFolder; // [rsp+38h] [rbp-C8h] BYREF
  _WIN32_FIND_DATAW findData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR szLocalSearchHistoryPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteLocalHistorySettingEntry);
  memset(&spszSearchHistoryFolder, 0, sizeof(spszSearchHistoryFolder));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSearchHistoryFolder);
  spszSearchHistoryFolder._cchStringData = -1LL;
  spszSearchHistoryFolder._cchStringDataCapacity = -1LL;
  Instance = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &spszSearchHistoryFolder._pszStringData);
  if ( Instance >= 0 )
  {
    Instance = PathCchCombine(szLocalSearchHistoryPath, 0x104uLL, spszSearchHistoryFolder._pszStringData, L"*.lnk");
    if ( Instance >= 0 )
    {
      FirstFile = FindFirstFileExW(szLocalSearchHistoryPath, FindExInfoBasic, &findData, FindExSearchNameMatch, 0LL, 0);
      Instance = ResultFromWin32Handle(FirstFile, (void **)&spTypeAheadSettings.ptr_);
      if ( Instance >= 0 )
      {
        do
        {
          if ( PathCchCombine(
                 szLocalSearchHistoryPath,
                 0x104uLL,
                 spszSearchHistoryFolder._pszStringData,
                 findData.cFileName) >= 0 )
            DeleteFileW(szLocalSearchHistoryPath);
          PathRemoveExtensionW(findData.cFileName);
          UADeleteEntry(v3, findData.cFileName);
        }
        while ( FindNextFileW(spTypeAheadSettings.ptr_, &findData) );
        FindClose(spTypeAheadSettings.ptr_);
      }
      if ( Instance == -2147024894 )
        Instance = 0;
      if ( Instance >= 0 )
      {
        spTypeAheadSettings.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTypeAheadSettings);
        Instance = CoCreateInstance(
                     &CLSID_TypeAheadSearchHistorySettings,
                     0LL,
                     1u,
                     &GUID_1d90776b_4df7_442b_b4e5_f4bd8ba98c39,
                     (LPVOID *)&spTypeAheadSettings.ptr_);
        if ( Instance >= 0 )
          Instance = spTypeAheadSettings.ptr_->ClearSearchHistory(spTypeAheadSettings.ptr_, 0LL);
        SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTypeAheadSettings);
        if ( Instance >= 0 && FindSearchVisitedGroupId((__int64 *)&spTypeAheadSettings) )
        {
          if ( DeleteUrlCacheGroup((GROUPID)spTypeAheadSettings.ptr_, 2u, 0LL) )
            Instance = 0;
          else
            Instance = ResultFromKnownLastError();
        }
      }
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteLocalHistory, Instance);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSearchHistoryFolder);
  return (unsigned int)Instance;
}

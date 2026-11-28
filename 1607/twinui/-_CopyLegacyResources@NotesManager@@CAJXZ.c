/*
 * XREFs of ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x180448068
 * Callers:
 *     _lambda_9b435e3c1a514c05137454ca6de0d1a1_::operator() @ 0x180440FE8 (_lambda_9b435e3c1a514c05137454ca6de0d1a1_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 NotesManager::_CopyLegacyResources(void)
{
  HRESULT v0; // eax
  unsigned int LastError; // ebx
  int v2; // eax
  HRESULT v3; // eax
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  PWSTR v9; // [rsp+38h] [rbp-29h] BYREF
  __int64 v10; // [rsp+40h] [rbp-21h]
  __int64 v11; // [rsp+48h] [rbp-19h]
  PWSTR ppszPath; // [rsp+50h] [rbp-11h] BYREF
  __int64 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp-1h]
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp+7h] BYREF
  LPCWSTR pszPath[3]; // [rsp+80h] [rbp+1Fh] BYREF
  LPCWSTR v17[4]; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v17[3] = (LPCWSTR)-2LL;
  ppszPath = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v13 = -1LL;
  v14 = -1LL;
  v0 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0, 0LL, &ppszPath);
  LastError = v0;
  if ( v0 >= 0 )
  {
    memset(pszPath, 0, sizeof(pszPath));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (unsigned __int16 **)pszPath,
           L"%s%s%s",
           ppszPath,
           L"\\Microsoft\\Sticky Notes\\",
           L"StickyNotes.snt");
    LastError = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8E,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v2);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
      goto LABEL_24;
    }
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v3 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &v9);
    LastError = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC91,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      goto LABEL_23;
    }
    memset(lpNewFileName, 0, sizeof(lpNewFileName));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (unsigned __int16 **)lpNewFileName,
           L"%s%s%s",
           v9,
           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\",
           L"ThresholdNotes.snt");
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC94,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpNewFileName);
      goto LABEL_22;
    }
    if ( !PathFileExistsW(pszPath[0]) || PathFileExistsW(lpNewFileName[0]) )
    {
      LastError = 0;
      goto LABEL_21;
    }
    memset(v17, 0, 24);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (unsigned __int16 **)v17,
           L"%s%s",
           v9,
           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\");
    LastError = v5;
    if ( v5 >= 0 )
    {
      if ( SHCreateDirectoryExW(0LL, v17[0], 0LL) )
      {
        v7 = 3227LL;
      }
      else
      {
        if ( !CopyFileExW(pszPath[0], lpNewFileName[0], 0LL, 0LL, 0LL, 0) )
        {
          LastError = 0;
          goto LABEL_19;
        }
        v7 = 3228LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v7,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v6);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    }
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC8B,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v0);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return LastError;
}

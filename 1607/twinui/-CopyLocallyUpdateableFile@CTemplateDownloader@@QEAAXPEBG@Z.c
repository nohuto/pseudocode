/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18031A920
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18031C244 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18031B6E8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18031B7F0 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18031C7F8 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18031C840 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(CTemplateDownloader *this, const WCHAR *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // rdx
  const WCHAR *v9; // rsi
  __int64 v10; // r8
  HANDLE FirstFile; // rax
  const unsigned __int16 *v12; // r8
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  HANDLE hFindFile; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpExistingFileName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  RTL_SRWLOCK *v23; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR pszStr2[3]; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR pszMore[4]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathOut[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileName[264]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR v29[264]; // [rsp+730h] [rbp+630h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    while ( 1 )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(*(_QWORD *)(v5 + 8 * v4) + 2 * v6) );
      if ( !StrCmpNIW(*(PCWSTR *)(v5 + 8 * v4), a2, v6) )
        break;
      if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 7) )
        return;
    }
    lpExistingFileName = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                a2,
                (const unsigned __int16 *)&lpExistingFileName,
                v7) >= 0 )
    {
      pszPath = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v18 = -1LL;
      v19 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetLocalDirectoryPath((TemplateDownloadHelpers *)&pszPath, v8) >= 0 )
      {
        v9 = pszPath;
        if ( (PathIsDirectoryW(pszPath) || CreateDirectoryW(v9, 0LL))
          && PathCchCombine(pszPathOut, 0x104uLL, v9, *(PCWSTR *)(*((_QWORD *)this + 6) + 8 * v4)) >= 0
          && (int)StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, (size_t *)L".dll") >= 0
          && CopyFileW(lpExistingFileName, pszPathOut, 0) )
        {
          ppszPath = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          v14 = -1LL;
          v15 = -1LL;
          if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0 )
          {
            v10 = *((_QWORD *)this + 6);
            memset(pszMore, 0, 24);
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (unsigned __int16 **)pszMore,
                        L"%s*.dll",
                        *(_QWORD *)(v10 + 8 * v4)) >= 0
              && PathCchCombine(FileName, 0x104uLL, ppszPath, pszMore[0]) >= 0 )
            {
              FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
              if ( (int)ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
              {
                memset(pszStr2, 0, sizeof(pszStr2));
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (unsigned __int16 **)pszStr2,
                            L"%s.dll",
                            a2) >= 0 )
                {
                  do
                  {
                    if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                    {
                      if ( PathCchCombine(v29, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
                      {
                        DeleteFileW(v29);
                        PathRemoveExtensionW(FindFileData.cFileName);
                        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 168, (__int64)&v23);
                        TemplateDownloadHelpers::RemoveTemplateFromArray(
                          (CTemplateDownloader *)((char *)this + 176),
                          (struct CSimpleCaseInsensitiveOrdinalStringArray *)FindFileData.cFileName,
                          v12);
                        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
                      }
                    }
                  }
                  while ( FindNextFileW(hFindFile, &FindFileData) );
                }
                FindClose(hFindFile);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
  }
}

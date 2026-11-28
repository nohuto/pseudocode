/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801FD278
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801FED70 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801FE11C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801FE290 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801FF308 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801FF34C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(CTemplateDownloader *this, const wchar_t *pszTemplateId)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rcx
  wchar_t *v10; // rax
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // r10
  wchar_t v15; // cx
  wchar_t **parray; // rax
  HANDLE FirstFile; // rax
  int v18; // eax
  _RTL_SRWLOCK *sync; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLocalTemplatePath; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTemplateIdFileName; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileWildcard; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR szNewFilePath[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR szSearchPath[264]; // [rsp+510h] [rbp+410h] BYREF
  WCHAR szDeletePath[264]; // [rsp+720h] [rbp+620h] BYREF

  v3 = 0LL;
  if ( this->_sprgUpdateableLocalTemplates._celem )
  {
    while ( 1 )
    {
      v5 = -1LL;
      v6 = this->_sprgUpdateableLocalTemplates._parray[v3];
      do
        ++v5;
      while ( v6[v5] );
      if ( !StrCmpNIW(v6, pszTemplateId, v5) )
        break;
      if ( ++v3 >= this->_sprgUpdateableLocalTemplates._celem )
        return;
    }
    memset(&spszFilePath, 0, sizeof(spszFilePath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
    spszFilePath._cchStringData = -1LL;
    spszFilePath._cchStringDataCapacity = -1LL;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(pszTemplateId, &spszFilePath._pszStringData) >= 0 )
    {
      memset(&spszLocalTemplatePath, 0, sizeof(spszLocalTemplatePath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalTemplatePath);
      spszLocalTemplatePath._cchStringData = -1LL;
      spszLocalTemplatePath._cchStringDataCapacity = -1LL;
      if ( TemplateDownloadHelpers::GetLocalDirectoryPath(&spszLocalTemplatePath._pszStringData) >= 0
        && (PathIsDirectoryW(spszLocalTemplatePath._pszStringData)
         || CreateDirectoryW(spszLocalTemplatePath._pszStringData, 0LL))
        && PathCchCombine(
             szNewFilePath,
             0x104uLL,
             spszLocalTemplatePath._pszStringData,
             this->_sprgUpdateableLocalTemplates._parray[v3]) >= 0 )
      {
        v7 = 260LL;
        v8 = szNewFilePath;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v7;
        }
        while ( v7 );
        v9 = v7 ? 260 - v7 : 0LL;
        if ( v7 )
        {
          v10 = &szNewFilePath[v9];
          v11 = 0;
          v12 = 260 - v9;
          if ( v9 == 260 )
            goto LABEL_26;
          v13 = 2147483646LL;
          v14 = (char *)((char *)L".dll" - (char *)v10);
          while ( v13 )
          {
            v15 = *(wchar_t *)((char *)v10 + (_QWORD)v14);
            if ( !v15 )
              break;
            *v10 = v15;
            --v13;
            ++v10;
            if ( !--v12 )
              goto LABEL_26;
          }
          if ( !v12 )
          {
LABEL_26:
            --v10;
            v11 = -2147024774;
          }
          *v10 = 0;
          if ( v11 >= 0 && CopyFileW(spszFilePath._pszStringData, szNewFilePath, 0) )
          {
            memset(&spszDir, 0, sizeof(spszDir));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
            spszDir._cchStringData = -1LL;
            spszDir._cchStringDataCapacity = -1LL;
            if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &spszDir._pszStringData) >= 0 )
            {
              parray = this->_sprgUpdateableLocalTemplates._parray;
              memset(&spszFileWildcard, 0, sizeof(spszFileWildcard));
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          &spszFileWildcard,
                          L"%s*.dll",
                          parray[v3]) >= 0
                && PathCchCombine(szSearchPath, 0x104uLL, spszDir._pszStringData, spszFileWildcard._pszStringData) >= 0 )
              {
                FirstFile = FindFirstFileExW(szSearchPath, FindExInfoBasic, &fd, FindExSearchNameMatch, 0LL, 0);
                if ( ResultFromWin32Handle(FirstFile, (void **)&srwTemplatesLock.sync_) >= 0 )
                {
                  memset(&spszTemplateIdFileName, 0, sizeof(spszTemplateIdFileName));
                  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          &spszTemplateIdFileName,
                          L"%s.dll",
                          pszTemplateId);
                  sync = srwTemplatesLock.sync_;
                  if ( v18 >= 0 )
                  {
                    do
                    {
                      if ( StrCmpICW(fd.cFileName, spszTemplateIdFileName._pszStringData) )
                      {
                        if ( PathCchCombine(szDeletePath, 0x104uLL, spszDir._pszStringData, fd.cFileName) >= 0 )
                        {
                          DeleteFileW(szDeletePath);
                          PathRemoveExtensionW(fd.cFileName);
                          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
                            &srwTemplatesLock,
                            &this->_srwTemplatesLock.SRWLock_);
                          TemplateDownloadHelpers::RemoveTemplateFromArray(&this->_sprgAvailableTemplates, fd.cFileName);
                          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
                        }
                      }
                    }
                    while ( FindNextFileW(sync, &fd) );
                  }
                  FindClose(sync);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTemplateIdFileName);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileWildcard);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalTemplatePath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  }
}

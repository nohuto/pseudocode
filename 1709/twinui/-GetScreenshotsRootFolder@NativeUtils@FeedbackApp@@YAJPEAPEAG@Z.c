/*
 * XREFs of ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x180462248
 * Callers:
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x1804620D0 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotsRootFolder(wchar_t **ppszPath)
{
  int v2; // ebx
  wchar_t *pszStringData; // rdi
  HRESULT Error; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFullPath; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFolder; // [rsp+40h] [rbp-20h] BYREF

  *ppszPath = 0LL;
  memset(&spszFolder, 0, sizeof(spszFolder));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFolder);
  spszFolder._cchStringData = -1LL;
  spszFolder._cchStringDataCapacity = -1LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_Pictures, 0xC000u, 0LL, &spszFolder._pszStringData);
  if ( v2 >= 0 )
  {
    memset(&spszFullPath, 0, sizeof(spszFullPath));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszFullPath,
           L"%s\\Feedback",
           spszFolder._pszStringData);
    if ( v2 >= 0 )
    {
      pszStringData = spszFullPath._pszStringData;
      if ( CreateDirectoryW(spszFullPath._pszStringData, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      v2 = 0;
      if ( (_WORD)Error != 183 )
        v2 = Error;
      if ( v2 >= 0 )
      {
        memset(&spszFullPath, 0, sizeof(spszFullPath));
        *ppszPath = pszStringData;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFullPath);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFolder);
  return (unsigned int)v2;
}

/*
 * XREFs of ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x1804AD36C
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1801C0608 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1801C09B4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CheckAndGetCapability(WELL_KNOWN_SID_TYPE pfHasCapability, void *wkst, int *hToken, void **a4)
{
  void *v5; // rax
  void *v6; // rbx
  int Error; // edi
  void *obj; // rbp
  HRESULT v9; // esi
  HANDLE CurrentThread; // rax
  char *v11; // rcx
  unsigned int cbAllocSidCapability; // [rsp+40h] [rbp+8h] BYREF
  CAutoHandle<void *> shToken; // [rsp+58h] [rbp+20h] BYREF

  shToken._obj = a4;
  *hToken = 0;
  cbAllocSidCapability = 68;
  v5 = CoTaskMemAlloc(0x44uLL);
  v6 = v5;
  if ( v5 )
  {
    if ( CreateWellKnownSid(WinCapabilityPrivateNetworkClientServerSid, 0LL, v5, &cbAllocSidCapability)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      obj = 0LL;
      shToken._obj = 0LL;
      v9 = CoImpersonateClient();
      if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147417833 )
        Error = 0;
      else
        Error = v9;
      if ( Error >= 0 )
      {
        CurrentThread = GetCurrentThread();
        if ( OpenThreadToken(CurrentThread, 8u, 1, &shToken._obj) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        if ( v9 >= 0 )
        {
          obj = shToken._obj;
          CoRevertToSelf();
        }
        if ( Error >= 0 )
        {
          if ( CheckTokenCapability(obj, v6, hToken) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
      }
      v11 = (char *)shToken._obj;
      shToken._obj = 0LL;
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
    }
  }
  else
  {
    Error = -2147024882;
  }
  CoTaskMemFree(v6);
  return (unsigned int)Error;
}

/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18003E078
 * Callers:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18003D714 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18003DE2C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18003E208 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800932C4 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        HANDLE *this,
        DWORD dwMilliseconds)
{
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rdx
  wil::details *v8; // rcx
  HANDLE Thread; // rax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B3,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( *((_DWORD *)this + 21) == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
LABEL_3:
    if ( !*((_BYTE *)this + 81) )
      return 0LL;
    goto LABEL_9;
  }
  if ( !*((_BYTE *)this + 81) )
  {
    v8 = (wil::details *)this[7];
    *((_BYTE *)this + 81) = 1;
    wil::details::ResetEvent(v8, v6);
    Thread = CreateThread(0LL, 0LL, lambda_2f59d4bb1b871df7f4311e9432259db9_::_lambda_invoker_cdecl_, this, 0, 0LL);
    *((_BYTE *)this + 81) = Thread != 0LL;
    if ( !Thread )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x2CD,
               (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
               v10);
    if ( Thread != (HANDLE)-1LL )
      CloseHandle(Thread);
    goto LABEL_3;
  }
LABEL_9:
  if ( !WaitForSingleObject(this[7], dwMilliseconds) )
    return 0LL;
  return 2147483658LL;
}

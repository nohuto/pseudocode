/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D60BC
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18000A818 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180382E28 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x1804D3FCC (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 */

bool __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v4; // bl
  WCHAR **v9; // rsi
  WCHAR **v10; // rbp
  int FileExplorerDefaultNavigationTarget; // eax
  const WCHAR *v12; // r8
  int v13; // ebx
  int v14; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 320) )
  {
    v9 = (WCHAR **)*((_QWORD *)this + 24);
    v10 = &v9[3 * *((_QWORD *)this + 25)];
    while ( 1 )
    {
      if ( v9 == v10 )
        return v4;
      if ( *((_BYTE *)this + 270) )
        break;
      if ( a3 )
      {
        v13 = *((_BYTE *)this + 269) != 0 ? 10 : 2;
        v14 = v13 & PathComparePaths(*v9, a3);
        v4 = v14 != 0;
        if ( v14 )
        {
          pv = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          v4 = (*(int (__fastcall **)(struct ISyncRootManager *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a2 + 120LL))(
                 a2,
                 *(_QWORD *)this,
                 0LL,
                 &pv) >= 0
            && (PathComparePaths((WCHAR *)pv, *v9) & 0xA) != 0;
          if ( pv )
            CoTaskMemFree(pv);
        }
        if ( v4 )
          goto LABEL_25;
      }
LABEL_21:
      v9 += 3;
    }
    if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) != 2 )
      goto LABEL_21;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
    if ( FileExplorerDefaultNavigationTarget == 2 )
    {
      v12 = L"::{679f85cb-0220-4080-b29b-5540cc05aab6}";
    }
    else
    {
      if ( FileExplorerDefaultNavigationTarget != 1 )
      {
LABEL_11:
        v4 = 0;
        goto LABEL_21;
      }
      v12 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
    }
    if ( CompareStringOrdinal(*v9, -1, v12, -1, 1) == 2
      && Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
           &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
           *((_DWORD *)this + 66),
           *((const WCHAR **)this + 3)) )
    {
      v4 = 1;
LABEL_25:
      _InterlockedIncrement((volatile signed __int32 *)this + 68);
      return v4;
    }
    goto LABEL_11;
  }
  return v4;
}

/*
 * XREFs of ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18057D304
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18003E138 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x18017E600 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x18057B6C4 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?IsLocationValid@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NPEBG0@Z @ 0x18057D2E8 (-IsLocationValid@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NPEBG0@Z.c)
 */

bool __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v4; // bl
  LPCWCH *v9; // r14
  LPCWCH *v10; // rbp
  int FileExplorerDefaultNavigationTarget; // eax
  const WCHAR *v12; // r8
  int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rdi
  void **v16; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 320) )
  {
    v9 = (LPCWCH *)*((_QWORD *)this + 24);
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
        if ( ((unsigned int)PathComparePaths(*v9, a3) & v13) == 0 )
        {
          v4 = 0;
          goto LABEL_23;
        }
        v14 = *(_QWORD *)a2;
        pv = 0LL;
        v15 = *(_QWORD *)this;
        v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        v4 = (*(int (__fastcall **)(struct ISyncRootManager *, __int64, _QWORD, void **))(v14 + 88))(a2, v15, 0LL, v16) >= 0
          && Microsoft::Windows::FileExplorer::Banners::BannerData::IsLocationValid(
               v17,
               *v9,
               (const unsigned __int16 *)pv);
        if ( pv )
          CoTaskMemFree(pv);
      }
LABEL_22:
      if ( v4 )
        goto LABEL_25;
LABEL_23:
      v9 += 3;
    }
    if ( CompareStringOrdinal(*v9, -1, a4, -1, 1) != 2 )
      goto LABEL_22;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
    if ( FileExplorerDefaultNavigationTarget == 2 )
    {
      v12 = L"::{679f85cb-0220-4080-b29b-5540cc05aab6}";
    }
    else
    {
      if ( FileExplorerDefaultNavigationTarget != 1 )
      {
LABEL_12:
        v4 = 0;
        goto LABEL_22;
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
    goto LABEL_12;
  }
  return v4;
}

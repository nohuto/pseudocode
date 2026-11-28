/*
 * XREFs of ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D74E8
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D73B4 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x1804D6788 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D6824 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(__int64 a1, int a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 270) )
    return 1LL;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v3 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(_DWORD *)(a1 + 264));
      if ( v3 < 0 )
      {
        v4 = 635LL;
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)(a2 - 3) <= 2 )
    {
      v3 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             (__int64)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(_DWORD *)(a1 + 264));
      if ( v3 < 0 )
      {
        v4 = 632LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v4,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v3);
        return (unsigned int)v3;
      }
    }
  }
  else
  {
    v3 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
           &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
           *(_DWORD *)(a1 + 264),
           *(_QWORD *)(a1 + 24));
    if ( v3 < 0 )
    {
      v4 = 627LL;
      goto LABEL_12;
    }
  }
  return 0LL;
}

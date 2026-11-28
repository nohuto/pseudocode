/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJAEBUSearchTerm@2345@QEAPEAVBannerData@2345@@Z @ 0x1805D0708
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1805D07A4 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z @ 0x1805D10FC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        const struct Microsoft::Windows::FileExplorer::Banners::SearchTerm *a2,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData **v4; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v6; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)qword_18070C770;
  v6 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)((char *)qword_18070C770 + 8 * qword_18070C778);
  if ( qword_18070C770 != v6 )
  {
    while ( !Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(*v4, a2) )
    {
      if ( ++v4 == v6 )
        goto LABEL_6;
    }
    *a3 = *v4;
LABEL_6:
    if ( *a3 )
      return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xE7,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}

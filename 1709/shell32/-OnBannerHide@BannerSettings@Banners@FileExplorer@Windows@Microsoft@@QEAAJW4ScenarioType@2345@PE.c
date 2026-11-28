/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x1804D6788
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D74E8 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x1804D4180 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x1804D6A14 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(__int64 a1, int a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v2; // rcx
  _DWORD *v3; // rbx
  int *v4; // r10
  char v5; // r11
  unsigned int v6; // ebx
  int v8; // eax
  time_t v9; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2);
  if ( !v3 )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CF,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000FFFFLL);
    return v6;
  }
  if ( v5 )
  {
    v8 = *v4;
  }
  else
  {
    v9 = time(0LL);
    v2 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(unsigned int)(int)difftime(
                                                                                           v9,
                                                                                           *((_QWORD *)v3 + 1));
    v8 = (_DWORD)v2 + v3[4];
  }
  v3[4] = v8;
  v10 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
          v2,
          (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)v3,
          1);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4D1,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v10);
    return v6;
  }
  return 0LL;
}

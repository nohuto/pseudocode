/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x18057D65C
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057E624 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x18057B90C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x18057D8E4 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(__int64 a1, int a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v2; // rcx
  _DWORD *v3; // rbx
  int *v4; // r10
  char v5; // r11
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v10; // eax
  time_t v11; // rax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2);
  if ( !v3 )
  {
    v6 = -2147418113;
    v7 = 1017LL;
    v8 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v8);
    return v6;
  }
  if ( v5 )
  {
    v10 = *v4;
  }
  else
  {
    v11 = time(0LL);
    v2 = (Microsoft::Windows::FileExplorer::Banners::BannerSettings *)(unsigned int)(int)difftime(
                                                                                           v11,
                                                                                           *((_QWORD *)v3 + 1));
    v10 = (_DWORD)v2 + v3[4];
  }
  v3[4] = v10;
  v12 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
          v2,
          (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)v3,
          1);
  v6 = v12;
  if ( v12 < 0 )
  {
    v8 = (unsigned int)v12;
    v7 = 1019LL;
    goto LABEL_3;
  }
  return 0LL;
}

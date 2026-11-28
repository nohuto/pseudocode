/*
 * XREFs of ?IsFileExplorerBannersEnabled@@YA_NXZ @ 0x18001C264
 * Callers:
 *     _lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_ @ 0x18001B450 (_lambda_acce0fa12ed3983dd18ddbfd3eee79ac_--_lambda_invoker_cdecl_.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18001B700 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool IsFileExplorerBannersEnabled(void)
{
  int BOOLWithREGSAM; // eax
  int v1; // eax
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                     L"ShowSyncProviderNotifications",
                     0,
                     &v5);
  if ( BOOLWithREGSAM >= 0 )
  {
    v1 = v5;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)9,
      (unsigned int)"shell\\shell32\\banners\\bannersettings.h",
      (const char *)(unsigned int)BOOLWithREGSAM,
      v3);
    v1 = 1;
  }
  return v1 != 0;
}

/*
 * XREFs of ?IsFileExplorerBannersEnabled@@YA_NXZ @ 0x18003D7F4
 * Callers:
 *     ?CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ @ 0x18003E8F8 (-CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ.c)
 *     _lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_ @ 0x180094080 (_lambda_acce0fa12ed3983dd18ddbfd3eee79ac_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool IsFileExplorerBannersEnabled(void)
{
  int BOOLWithREGSAM; // eax
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v4; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                     L"ShowSyncProviderNotifications",
                     0,
                     &v4);
  if ( BOOLWithREGSAM >= 0 )
  {
    v1 = v4;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)9,
      (__int64)"shell\\shell32\\banners\\bannersettings.h",
      (const char *)(unsigned int)BOOLWithREGSAM);
    v1 = 1;
  }
  return v1 != 0;
}

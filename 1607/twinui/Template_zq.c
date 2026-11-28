/*
 * XREFs of Template_zq @ 0x1802B7CE4
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1801A8C40 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 *     _lambda_35fd1857cde52691e562bde63cf19373_::operator() @ 0x1802AFFDC (_lambda_35fd1857cde52691e562bde63cf19373_--operator().c)
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 *     _lambda_acaaf5df60630dc77739f0d980c419dc_::operator() @ 0x1802B02E4 (_lambda_acaaf5df60630dc77739f0d980c419dc_--operator().c)
 *     _lambda_afa838424cbd752ecb11cf13989d8764_::operator() @ 0x1802B0470 (_lambda_afa838424cbd752ecb11cf13989d8764_--operator().c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18031BE20 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     _lambda_faeac713c2c818dcef7c74a603a1c626_::operator() @ 0x18031DDF0 (_lambda_faeac713c2c818dcef7c74a603a1c626_--operator().c)
 *     ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x18031E690 (-OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z.c)
 *     ?Start@CImageDownloadTask@@UEAAJXZ @ 0x18031EF00 (-Start@CImageDownloadTask@@UEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18031F880 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x1803EC81C (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     ?_TryInstallApp@CAppInstallHelper@@AEAAJW4APPREADINESS_TASK_FLAGS@@@Z @ 0x1803ED9C8 (-_TryInstallApp@CAppInstallHelper@@AEAAJW4APPREADINESS_TASK_FLAGS@@@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1803F0F90 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1804C67F0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C6920 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1804C6C00 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B91C8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1805BADE0 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  const wchar_t *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]
  int *v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v6 = L"NULL";
  if ( a3 )
    v6 = a3;
  v10 = 0;
  v8 = v6;
  v12 = 4LL;
  v11 = &v13;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v8);
}

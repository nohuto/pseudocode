/*
 * XREFs of Template_zq @ 0x1801B0FD8
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1800FDD80 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator() @ 0x1801A9934 (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--operator().c)
 *     _lambda_09a335436b02efae4408c6e316a9aad1_::operator() @ 0x1801A9ACC (_lambda_09a335436b02efae4408c6e316a9aad1_--operator().c)
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 *     _lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator() @ 0x1801A9D90 (_lambda_6d61553ad5aa0eb2119b567b3f9233af_--operator().c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021C128 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     _lambda_abdac08ac16ca86d355e68ff9e9e4914_::operator() @ 0x18021E0D0 (_lambda_abdac08ac16ca86d355e68ff9e9e4914_--operator().c)
 *     ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x18021E970 (-OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z.c)
 *     ?Start@CImageDownloadTask@@UEAAJXZ @ 0x18021F1A0 (-Start@CImageDownloadTask@@UEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18021FB18 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803DEA50 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DEB90 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803DEE60 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1804EAB54 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1110 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1804F2D50 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zq(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        int RegHandle)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = RegHandle;
  if ( _Arg1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( _Arg1[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  EventData[0].Size = v5;
  if ( !_Arg1 )
    _Arg1 = L"NULL";
  EventData[0].Reserved = 0;
  EventData[0].Ptr = (unsigned __int64)_Arg1;
  EventData[1].Ptr = (unsigned __int64)&v8;
  *(_QWORD *)&EventData[1].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 2u, EventData);
}

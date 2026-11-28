/*
 * XREFs of ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28
 * Callers:
 *     ?ShouldShowBackupPage@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026840 (-ShouldShowBackupPage@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x18002E9B8 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 *     ?_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z @ 0x1800A2C68 (-_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _lambda_0b0a76fa5b7aa923b398e75a57473ef6_::operator() @ 0x1802AB438 (_lambda_0b0a76fa5b7aa923b398e75a57473ef6_--operator().c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1802AC9F0 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4LOWDISK_STATE@@@Z @ 0x1802B2F7C (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4LOWDISK_STATE@@@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x18037FF60 (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180381134 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     _lambda_123c6e1712e64f6386bb9327112e5f60_::operator() @ 0x1803F2AB8 (_lambda_123c6e1712e64f6386bb9327112e5f60_--operator().c)
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803F4970 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803F9368 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803FB0B4 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x18049E97C (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     ?IsExtensibilitySettingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180544080 (-IsExtensibilitySettingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSecureAssessmentAppRegistered@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549A80 (-IsSecureAssessmentAppRegistered@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x18054F560 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180555310 (-_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ.c)
 *     ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1805553A0 (-get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x18057B994 (-GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITM.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18057C7BC (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        HSTRING_HEADER *hstringHeader,
        PCWSTR sourceString,
        UINT32 a3,
        UINT32 a4)
{
  UINT32 v4; // eax
  signed int StringReference; // eax

  v4 = a4;
  if ( a4 >= a3 )
    v4 = a3 - 1;
  StringReference = WindowsCreateStringReference(sourceString, v4, hstringHeader, (HSTRING *)&hstringHeader[1]);
  if ( StringReference < 0 )
  {
    RaiseException(StringReference, 1u, 0, 0LL);
    JUMPOUT(0x180203B9CLL);
  }
}

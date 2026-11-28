/*
 * XREFs of ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0
 * Callers:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x18008BA6C (-_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x180091A08 (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ??0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x18009455C (--0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 *     ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800954E0 (-get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800AB344 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800D4A40 (-s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z.c)
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800D4BC0 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800D4D60 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EF2A0 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180176CC0 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018DBEC (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018E3CC (-_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEA.c)
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18018E728 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x18018E994 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018EC50 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4180 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4370 (-GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C43C0 (-GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801C94DC (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E36C0 (-GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x180268284 (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::_InitializeHelper(HSTRING *this, const WCHAR *a2)
{
  unsigned __int64 v2; // rax
  HRESULT v4; // ebx
  HSTRING v5; // rcx
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 <= 0xFFFFFFFF )
  {
    v4 = WindowsCreateString(a2, v2, &string);
    if ( v4 >= 0 )
    {
      v5 = *this;
      *this = string;
      WindowsDeleteString(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x1800810BC
 * Callers:
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18007E35C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ??0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180081320 (--0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 *     ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180082260 (-get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180094804 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FC620 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801851C0 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x18019AEA8 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019B150 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA440 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA770 (-GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA910 (-GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801D2D90 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ?GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ @ 0x1801DAC4C (-GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x1802C882C (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180078984 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

HRESULT __fastcall Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        HSTRING *a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // rdx

  v2 = *a2;
  if ( v2 )
    return Windows::Internal::String::_InitializeHelper(a1, v2);
  else
    return -2147467261;
}

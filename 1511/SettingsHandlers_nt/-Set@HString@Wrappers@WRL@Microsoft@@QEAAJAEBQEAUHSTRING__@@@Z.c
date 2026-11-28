/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC
 * Callers:
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180047CD4 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x18004987C (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800530C4 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180054178 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?GetProperty@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800570A0 (-GetProperty@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180057850 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18005D928 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x180075C24 (-SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING_.c)
 *     ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x180075D48 (-SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@PEAPEAV123@@Z @ 0x18015D648 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@P.c)
 *     ?set_DescriptionByResourceId@?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801F06B8 (-set_DescriptionByResourceId@-$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@Dat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *newString, HSTRING *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*a2 || *a2 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    return (unsigned int)WindowsDuplicateString(*a2, newString);
  }
  return v2;
}

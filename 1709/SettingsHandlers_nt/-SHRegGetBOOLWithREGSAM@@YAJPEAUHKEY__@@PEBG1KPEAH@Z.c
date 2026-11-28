/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750
 * Callers:
 *     ?GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18001E510 (-GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?OnSingletonInit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x18001E580 (-OnSingletonInit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AD2E0 (-GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x18015BB80 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015DA30 (-get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801657D0 (-get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x18016D088 (-AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArr.c)
 *     ?IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180171B4C (-IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180171BB0 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsApplicable@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180191640 (-get_IsApplicable@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801AAFE0 (-_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801AB090 (-_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801BB1F0 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x180237CC0 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1802384AC (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v7; // ecx
  bool v8; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v10 == 4 )
    {
      if ( v12 <= 1 )
      {
        v7 = 0;
        v8 = v12 == 1;
LABEL_5:
        LOBYTE(v7) = v8;
        *a5 = v7;
        return 0;
      }
    }
    else if ( v11[0] == 4 && (unsigned __int16)(v12 - 48) <= 1u )
    {
      v7 = 0;
      v8 = (_WORD)v12 == 49;
      goto LABEL_5;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}

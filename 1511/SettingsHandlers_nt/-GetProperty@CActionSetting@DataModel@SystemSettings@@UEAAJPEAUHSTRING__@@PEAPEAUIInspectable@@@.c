/*
 * XREFs of ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720
 * Callers:
 *     ?GetProperty@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D190 (-GetProperty@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetProperty@CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180057680 (-GetProperty@CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@MEAAJPEAUHSTRI.c)
 *     ?GetProperty@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180069A00 (-GetProperty@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?GetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C03D0 (-GetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetProperty@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E3440 (-GetProperty@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EBAB0 (-GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FEB30 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FED20 (-GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180129C90 (-GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetProperty@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180146B30 (-GetProperty@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017B5E0 (-GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B5EC0 (-GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DAC20 (-GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DAD60 (-GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DADF0 (-GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB0D0 (-GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB830 (-GetProperty@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActionSetting::GetProperty(
        SystemSettings::DataModel::CActionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx

  *a3 = 0LL;
  v5 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
    return (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CActionSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
             this,
             a3);
  return v5;
}

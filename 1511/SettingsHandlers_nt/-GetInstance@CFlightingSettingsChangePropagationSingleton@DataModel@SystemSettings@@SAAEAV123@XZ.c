/*
 * XREFs of ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928
 * Callers:
 *     ??0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADD50 (--0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801AE080 (--1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801AE424 (-ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@.c)
 *     ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AFEA0 (--0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B00BC (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B09C0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B11A0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4650 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8768 (-_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B87E4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8884 (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9534 (--0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B96F8 (--1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BAE70 (-_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADC08 (--0-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 */

struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance(
        void)
{
  if ( (`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>();
    `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::`vftable';
    InitializeCriticalSectionEx(&stru_1803A6798, 0, 0);
    dword_1803A67C0 = 0;
    qword_1803A67C8 = 0LL;
    atexit(`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *)&`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance;
}

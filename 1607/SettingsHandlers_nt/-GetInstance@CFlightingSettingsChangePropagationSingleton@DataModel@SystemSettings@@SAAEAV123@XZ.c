/*
 * XREFs of ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0
 * Callers:
 *     ??0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA170 (--0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DA58C (--1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801DA9C4 (-ChangeAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@.c)
 *     ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DC4FC (--0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DC718 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801DCEF0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DD6D0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF3E4 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFB18 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3CE0 (-_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3D5C (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3DFC (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E49A0 (--0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E4B70 (--1CFlightsMusRingSlider@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E6210 (-_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??0?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA028 (--0-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 */

struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance(
        void)
{
  if ( (`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`local static guard' |= 1u;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>();
    `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::`vftable';
    InitializeCriticalSectionEx(&stru_1804576A8, 0, 0);
    dword_1804576D0 = 0;
    qword_1804576D8 = 0LL;
    atexit(`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
  }
  return (struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *)&`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance;
}

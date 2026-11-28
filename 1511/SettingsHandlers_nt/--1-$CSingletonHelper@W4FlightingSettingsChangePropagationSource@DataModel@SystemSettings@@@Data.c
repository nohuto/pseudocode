/*
 * XREFs of ??1?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801AE02C
 * Callers:
 *     ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A12C (--1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000B25C (--1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000B704 (--1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPilotStateManagerSingleton@DataModel@SystemSettings@@EEAA@XZ @ 0x18000D330 (--1CPilotStateManagerSingleton@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000D388 (--1CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000D3C8 (--1CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800298B0 (--_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_G?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AE1C0 (--_G-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAX.c)
 *     ??_GCFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AE240 (--_GCFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCFlightingSettingsLoadSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AE2A0 (--_GCFlightingSettingsLoadSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCPilotStateManagerSingleton@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1801AE2F0 (--_GCPilotStateManagerSingleton@DataModel@SystemSettings@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002DA6C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}

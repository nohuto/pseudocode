/*
 * XREFs of ??1?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180082B3C
 * Callers:
 *     ??1CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015AC0 (--1CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::_CBatterySaverBGCapabilitySingleton_::_1_::dtor$0 @ 0x180015B60 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--_CBatterySaverBGCapabilitySingle.c)
 *     ??1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015BC0 (--1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::_CBackgroundAppsCapabilitySingleton_::_1_::dtor$0 @ 0x180015C53 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--_CBackgroundAppsCapabilitySingle.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton_::_1_::dtor$0 @ 0x180045BD7 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--CBatterySaverBGCapabilitySinglet.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton_::_1_::dtor$0 @ 0x180045C95 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CBackgroundAppsCapabilitySinglet.c)
 *     ??_E?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180082E60 (--_E-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::~CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}

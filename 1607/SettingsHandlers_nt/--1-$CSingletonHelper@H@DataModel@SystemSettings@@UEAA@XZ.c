/*
 * XREFs of ??1?$CSingletonHelper@H@DataModel@SystemSettings@@UEAA@XZ @ 0x18001742C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__ @ 0x1800474C0 (SystemSettings--NotificationsDataModel--_dynamic_atexit_destructor_for__g_TraySettingsSingleton_.c)
 *     SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__ @ 0x180047510 (SystemSettings--NotificationsDataModel--_dynamic_atexit_destructor_for__g_SystemSettingsSingleto.c)
 *     ??_E?$CSingletonHelper@H@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EB720 (--_E-$CSingletonHelper@H@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EB930 (--_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::~CSingletonHelper<int>(__int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<int>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}

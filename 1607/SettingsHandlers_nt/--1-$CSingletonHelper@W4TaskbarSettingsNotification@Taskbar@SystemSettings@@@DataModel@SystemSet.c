/*
 * XREFs of ??1?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800181B4
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x180047A30 (SystemSettings--Taskbar--_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__.c)
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180225C00 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::~CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}

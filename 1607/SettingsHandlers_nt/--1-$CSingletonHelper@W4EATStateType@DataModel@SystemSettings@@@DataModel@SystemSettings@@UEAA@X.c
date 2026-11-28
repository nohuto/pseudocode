/*
 * XREFs of ??1?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180017304
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRunningStateWatcher__ @ 0x180047180 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_OSKRunningStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierStateWatcher__ @ 0x1800471D0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MagnifierStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorStateWatcher__ @ 0x180047200 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_NarratorStateWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorStateWatcherNoRoam__ @ 0x180047210 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_NarratorStateWatcherNoRoam__.c)
 *     ??_G?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180066E80 (--_G-$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAP.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::~CSingletonHelper<enum SystemSettings::DataModel::EATStateType>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}

/*
 * XREFs of ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180205EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AC8C (--1-$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CLocationSyncEnabledSingleton *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v4);
    *((_QWORD *)this + 21) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<bool>::~CSingletonHelper<bool>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

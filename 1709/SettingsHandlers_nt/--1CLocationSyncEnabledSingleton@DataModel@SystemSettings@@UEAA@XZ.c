/*
 * XREFs of ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180013D8C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__ @ 0x180046020 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::~CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  if ( *((_QWORD *)this + 21) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 21) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}

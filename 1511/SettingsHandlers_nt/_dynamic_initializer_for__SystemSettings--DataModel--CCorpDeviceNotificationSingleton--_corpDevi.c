/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180001DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180008F20 (--0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *a1)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}

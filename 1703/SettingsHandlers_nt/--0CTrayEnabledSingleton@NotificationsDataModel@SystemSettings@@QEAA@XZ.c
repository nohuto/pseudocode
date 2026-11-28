/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18001260C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180001D40 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FD0 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
  byte_1804058D8 = 1;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  return &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
}

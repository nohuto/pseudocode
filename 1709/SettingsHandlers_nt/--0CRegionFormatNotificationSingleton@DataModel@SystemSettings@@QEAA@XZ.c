/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000CF34
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180002240 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  dword_1803B9138 = 0;
  qword_1803B9140 = 0LL;
  word_1803B9158 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B915A = 0;
  InitializeCriticalSectionEx(&stru_1803B9160, 0, 0);
  dword_1803B9188 = 0;
  InitializeCriticalSectionEx(&stru_1803B9190, 0, 0);
  qword_1803B91B8 = 0LL;
  qword_1803B91C8 = 0LL;
  qword_1803B9150 = (__int64)&qword_1803B9148;
  qword_1803B9148 = (__int64)&qword_1803B9148;
  byte_1803B91C0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_1803B91D0 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803B91D8, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_1803B9200 = 0;
  return result;
}

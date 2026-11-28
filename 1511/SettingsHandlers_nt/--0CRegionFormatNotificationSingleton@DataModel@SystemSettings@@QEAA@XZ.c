/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180002CD0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180001A70 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A28D8 = 0;
  qword_1803A28E0 = 0LL;
  word_1803A28F8 = 0;
  byte_1803A28FA = 0;
  InitializeCriticalSectionEx(&stru_1803A2900, 0, 0);
  dword_1803A2928 = 0;
  InitializeCriticalSectionEx(&stru_1803A2930, 0, 0);
  qword_1803A2958 = 0LL;
  qword_1803A28F0 = (__int64)&qword_1803A28E8;
  qword_1803A28E8 = (__int64)&qword_1803A28E8;
  byte_1803A2960 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  qword_1803A2968 = 0LL;
  dword_1803A2970 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803A2978, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_1803A29A0 = 0;
  return result;
}

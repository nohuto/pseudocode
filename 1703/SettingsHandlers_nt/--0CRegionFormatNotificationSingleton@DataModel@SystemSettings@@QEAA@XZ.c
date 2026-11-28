/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800126A0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180001E10 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  dword_180405AF8 = 0;
  qword_180405B00 = 0LL;
  word_180405B18 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180405B1A = 0;
  InitializeCriticalSectionEx(&stru_180405B20, 0, 0);
  dword_180405B48 = 0;
  InitializeCriticalSectionEx(&stru_180405B50, 0, 0);
  qword_180405B78 = 0LL;
  qword_180405B88 = 0LL;
  qword_180405B10 = (__int64)&qword_180405B08;
  qword_180405B08 = (__int64)&qword_180405B08;
  byte_180405B80 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_180405B90 = -2147418113;
  InitializeCriticalSectionEx(&stru_180405B98, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_180405BC0 = 0;
  return result;
}

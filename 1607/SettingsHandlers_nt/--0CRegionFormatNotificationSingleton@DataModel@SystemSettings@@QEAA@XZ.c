/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000DBB0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180001B40 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  dword_18044E868 = 0;
  qword_18044E870 = 0LL;
  word_18044E888 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044E88A = 0;
  InitializeCriticalSectionEx(&stru_18044E890, 0, 0);
  dword_18044E8B8 = 0;
  InitializeCriticalSectionEx(&stru_18044E8C0, 0, 0);
  qword_18044E8E8 = 0LL;
  qword_18044E8F8 = 0LL;
  qword_18044E880 = (__int64)&qword_18044E878;
  qword_18044E878 = (__int64)&qword_18044E878;
  byte_18044E8F0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_18044E900 = -2147418113;
  InitializeCriticalSectionEx(&stru_18044E908, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_18044E930 = 0;
  return result;
}

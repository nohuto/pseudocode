/*
 * XREFs of ??0CExpressiveInputSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D158
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ExpressiveInputSingleton__ @ 0x180002190 (SystemSettings--DataModel--_dynamic_initializer_for__g_ExpressiveInputSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CExpressiveInputSingleton::CExpressiveInputSingleton(
        SystemSettings::DataModel::CExpressiveInputSingleton *this)
{
  __int64 *result; // rax

  dword_1803B8DF8 = 0;
  qword_1803B8E00 = 0LL;
  word_1803B8E18 = 0;
  SystemSettings::DataModel::g_ExpressiveInputSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B8E1A = 0;
  InitializeCriticalSectionEx(&stru_1803B8E20, 0, 0);
  dword_1803B8E48 = 0;
  InitializeCriticalSectionEx(&stru_1803B8E50, 0, 0);
  qword_1803B8E78 = 0LL;
  qword_1803B8E88 = 0LL;
  qword_1803B8E10 = (__int64)&qword_1803B8E08;
  qword_1803B8E08 = (__int64)&qword_1803B8E08;
  SystemSettings::DataModel::g_ExpressiveInputSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ExpressiveInputSingleton;
  byte_1803B8E80 = 0;
  dword_1803B8E90 = -2147418113;
  return result;
}

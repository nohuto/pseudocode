/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800121E4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x180001440 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  dword_180403948 = 0;
  qword_180403950 = 0LL;
  word_180403968 = 0;
  qword_180403940 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18040396A = 0;
  InitializeCriticalSectionEx(&stru_180403970, 0, 0);
  dword_180403998 = 0;
  InitializeCriticalSectionEx(&stru_1804039A0, 0, 0);
  qword_1804039C8 = 0LL;
  qword_1804039D8 = 0LL;
  qword_1804039E8 = 0LL;
  qword_180403960 = (__int64)&qword_180403958;
  qword_180403958 = (__int64)&qword_180403958;
  qword_180403940 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_180403940;
  byte_1804039D0 = 0;
  dword_1804039E0 = -2147418113;
  return result;
}

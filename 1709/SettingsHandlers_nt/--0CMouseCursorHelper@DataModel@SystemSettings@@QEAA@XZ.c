/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D580
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x180001780 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  dword_1803B6E98 = 0;
  qword_1803B6EA0 = 0LL;
  word_1803B6EB8 = 0;
  qword_1803B6E90 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B6EBA = 0;
  InitializeCriticalSectionEx(&stru_1803B6EC0, 0, 0);
  dword_1803B6EE8 = 0;
  InitializeCriticalSectionEx(&stru_1803B6EF0, 0, 0);
  qword_1803B6F18 = 0LL;
  qword_1803B6F28 = 0LL;
  qword_1803B6F38 = 0LL;
  qword_1803B6EB0 = (__int64)&qword_1803B6EA8;
  qword_1803B6EA8 = (__int64)&qword_1803B6EA8;
  qword_1803B6E90 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_1803B6E90;
  byte_1803B6F20 = 0;
  dword_1803B6F30 = -2147418113;
  return result;
}

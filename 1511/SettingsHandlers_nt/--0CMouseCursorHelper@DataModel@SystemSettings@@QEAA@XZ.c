/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180004300
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800012F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  qword_1803A0690 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A0698 = 0;
  qword_1803A06A0 = 0LL;
  word_1803A06B8 = 0;
  byte_1803A06BA = 0;
  InitializeCriticalSectionEx(&stru_1803A06C0, 0, 0);
  dword_1803A06E8 = 0;
  InitializeCriticalSectionEx(&stru_1803A06F0, 0, 0);
  qword_1803A0718 = 0LL;
  qword_1803A06B0 = (__int64)&qword_1803A06A8;
  qword_1803A06A8 = (__int64)&qword_1803A06A8;
  qword_1803A0690 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_1803A0690;
  byte_1803A0720 = 0;
  qword_1803A0728 = 0LL;
  dword_1803A0730 = -2147418113;
  qword_1803A0738 = 0LL;
  return result;
}

/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180012298
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001460 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  dword_1804039F8 = 0;
  qword_180403A00 = 0LL;
  word_180403A18 = 0;
  qword_1804039F0 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180403A1A = 0;
  InitializeCriticalSectionEx(&stru_180403A20, 0, 0);
  dword_180403A48 = 0;
  InitializeCriticalSectionEx(&stru_180403A50, 0, 0);
  qword_180403A78 = 0LL;
  qword_180403A88 = 0LL;
  qword_180403A10 = (__int64)&qword_180403A08;
  qword_180403A08 = (__int64)&qword_180403A08;
  qword_1804039F0 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_1804039F0;
  byte_180403A80 = 0;
  dword_180403A90 = -2147418113;
  byte_180403A98 = 0;
  return result;
}

/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D4CC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x1800017A0 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  dword_1803B6F48 = 0;
  qword_1803B6F50 = 0LL;
  word_1803B6F68 = 0;
  qword_1803B6F40 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B6F6A = 0;
  InitializeCriticalSectionEx(&stru_1803B6F70, 0, 0);
  dword_1803B6F98 = 0;
  InitializeCriticalSectionEx(&stru_1803B6FA0, 0, 0);
  qword_1803B6FC8 = 0LL;
  qword_1803B6FD8 = 0LL;
  qword_1803B6F60 = (__int64)&qword_1803B6F58;
  qword_1803B6F58 = (__int64)&qword_1803B6F58;
  qword_1803B6F40 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_1803B6F40;
  byte_1803B6FD0 = 0;
  dword_1803B6FE0 = -2147418113;
  byte_1803B6FE8 = 0;
  return result;
}

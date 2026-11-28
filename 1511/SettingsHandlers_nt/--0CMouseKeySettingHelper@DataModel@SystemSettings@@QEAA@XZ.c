/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800043C0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001310 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  qword_1803A0740 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A0748 = 0;
  qword_1803A0750 = 0LL;
  word_1803A0768 = 0;
  byte_1803A076A = 0;
  InitializeCriticalSectionEx(&stru_1803A0770, 0, 0);
  dword_1803A0798 = 0;
  InitializeCriticalSectionEx(&stru_1803A07A0, 0, 0);
  qword_1803A07C8 = 0LL;
  qword_1803A0760 = (__int64)&qword_1803A0758;
  qword_1803A0758 = (__int64)&qword_1803A0758;
  qword_1803A0740 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_1803A0740;
  byte_1803A07D0 = 0;
  qword_1803A07D8 = 0LL;
  dword_1803A07E0 = -2147418113;
  byte_1803A07E8 = 0;
  return result;
}

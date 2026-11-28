/*
 * XREFs of ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180010D30
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x180001820 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::CFilterKeyboardSettingHelper(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this)
{
  qword_1803B7150 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  dword_1803B7158 = 0;
  qword_1803B7160 = 0LL;
  word_1803B7178 = 0;
  byte_1803B717A = 0;
  InitializeCriticalSectionEx(&stru_1803B7180, 0, 0);
  dword_1803B71A8 = 0;
  InitializeCriticalSectionEx(&stru_1803B71B0, 0, 0);
  qword_1803B71D8 = 0LL;
  qword_1803B7170 = (__int64)&qword_1803B7168;
  qword_1803B7168 = (__int64)&qword_1803B7168;
  byte_1803B71E0 = 0;
  qword_1803B7150 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable';
  qword_1803B71E8 = 0LL;
  dword_1803B71F0 = -2147418113;
  word_1803B71F8 = 0;
  byte_1803B71FA = 0;
  dword_1803B71FC = 50;
  dword_1803B7214 = 0;
  dword_1803B7200 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803B7200, 0);
  return &qword_1803B7150;
}

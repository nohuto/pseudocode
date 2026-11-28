/*
 * XREFs of ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800162A8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x1800014E0 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::CFilterKeyboardSettingHelper(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this)
{
  qword_180403C00 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  dword_180403C08 = 0;
  qword_180403C10 = 0LL;
  word_180403C28 = 0;
  byte_180403C2A = 0;
  InitializeCriticalSectionEx(&stru_180403C30, 0, 0);
  dword_180403C58 = 0;
  InitializeCriticalSectionEx(&stru_180403C60, 0, 0);
  qword_180403C88 = 0LL;
  qword_180403C20 = (__int64)&qword_180403C18;
  qword_180403C18 = (__int64)&qword_180403C18;
  byte_180403C90 = 0;
  qword_180403C00 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable';
  qword_180403C98 = 0LL;
  dword_180403CA0 = -2147418113;
  word_180403CA8 = 0;
  byte_180403CAA = 0;
  dword_180403CAC = 50;
  dword_180403CC4 = 0;
  dword_180403CB0 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_180403CB0, 0);
  return &qword_180403C00;
}

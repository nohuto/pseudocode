/*
 * XREFs of ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180008140
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x180001390 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::CFilterKeyboardSettingHelper(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this)
{
  qword_1803A0950 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  dword_1803A0958 = 0;
  qword_1803A0960 = 0LL;
  word_1803A0978 = 0;
  byte_1803A097A = 0;
  InitializeCriticalSectionEx(&stru_1803A0980, 0, 0);
  dword_1803A09A8 = 0;
  InitializeCriticalSectionEx(&stru_1803A09B0, 0, 0);
  qword_1803A09D8 = 0LL;
  qword_1803A0970 = (__int64)&qword_1803A0968;
  qword_1803A0968 = (__int64)&qword_1803A0968;
  byte_1803A09E0 = 0;
  qword_1803A0950 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable';
  qword_1803A09E8 = 0LL;
  dword_1803A09F0 = -2147418113;
  word_1803A09F8 = 0;
  byte_1803A09FA = 0;
  dword_1803A09FC = 50;
  dword_1803A0A14 = 0;
  dword_1803A0A00 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803A0A00, 0);
  return &qword_1803A0950;
}

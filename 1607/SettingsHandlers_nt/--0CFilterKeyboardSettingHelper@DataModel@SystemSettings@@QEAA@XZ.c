/*
 * XREFs of ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18001339C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x1800013E0 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::CFilterKeyboardSettingHelper(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this)
{
  qword_18044C910 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  dword_18044C918 = 0;
  qword_18044C920 = 0LL;
  word_18044C938 = 0;
  byte_18044C93A = 0;
  InitializeCriticalSectionEx(&stru_18044C940, 0, 0);
  dword_18044C968 = 0;
  InitializeCriticalSectionEx(&stru_18044C970, 0, 0);
  qword_18044C998 = 0LL;
  qword_18044C930 = (__int64)&qword_18044C928;
  qword_18044C928 = (__int64)&qword_18044C928;
  byte_18044C9A0 = 0;
  qword_18044C910 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable';
  qword_18044C9A8 = 0LL;
  dword_18044C9B0 = -2147418113;
  word_18044C9B8 = 0;
  byte_18044C9BA = 0;
  dword_18044C9BC = 50;
  dword_18044C9D4 = 0;
  dword_18044C9C0 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_18044C9C0, 0);
  return &qword_18044C910;
}

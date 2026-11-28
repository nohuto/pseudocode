/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180016BE0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180001420 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_180403810 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180403818 = 0;
  qword_180403820 = 0LL;
  word_180403838 = 0;
  byte_18040383A = 0;
  InitializeCriticalSectionEx(&stru_180403840, 0, 0);
  dword_180403868 = 0;
  InitializeCriticalSectionEx(&stru_180403870, 0, 0);
  pHandles = 0LL;
  qword_180403830 = (__int64)&qword_180403828;
  qword_180403828 = (__int64)&qword_180403828;
  byte_1804038A0 = 0;
  qword_1804038C8 = (__int64)&qword_1804038C0;
  qword_1804038C0 = (__int64)&qword_1804038C0;
  qword_180403810 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_1804038B8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1804038A8 = 0LL;
  dword_1804038B0 = -2147418113;
  qword_1804038D0 = 0LL;
  dword_1804038D8 = 0;
  xmmword_1804038E0 = 0LL;
  qword_1804038F0 = 0LL;
  qword_1804038F8 = 0LL;
  qword_180403900 = 0LL;
  qword_180403908 = 0LL;
  qword_180403910 = 0LL;
  qword_180403918 = 0LL;
  qword_180403920 = 0LL;
  qword_180403928 = 0LL;
  InitializeSRWLock(&stru_180403930);
  return &qword_180403810;
}

/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800035E0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800012D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_1803A0560 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  dword_1803A0568 = 0;
  hEvent = 0LL;
  word_1803A0588 = 0;
  byte_1803A058A = 0;
  InitializeCriticalSectionEx(&stru_1803A0590, 0, 0);
  dword_1803A05B8 = 0;
  InitializeCriticalSectionEx(&stru_1803A05C0, 0, 0);
  pHandles = 0LL;
  qword_1803A0580 = (__int64)&qword_1803A0578;
  qword_1803A0578 = (__int64)&qword_1803A0578;
  byte_1803A05F0 = 0;
  qword_1803A0618 = (__int64)&qword_1803A0610;
  qword_1803A0610 = (__int64)&qword_1803A0610;
  qword_1803A0560 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_1803A0608 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803A05F8 = 0LL;
  dword_1803A0600 = -2147418113;
  qword_1803A0620 = 0LL;
  dword_1803A0628 = 0;
  xmmword_1803A0630 = 0LL;
  qword_1803A0640 = 0LL;
  qword_1803A0648 = 0LL;
  qword_1803A0650 = 0LL;
  qword_1803A0658 = 0LL;
  qword_1803A0660 = 0LL;
  qword_1803A0668 = 0LL;
  qword_1803A0670 = 0LL;
  qword_1803A0678 = 0LL;
  InitializeSRWLock(&stru_1803A0680);
  return &qword_1803A0560;
}

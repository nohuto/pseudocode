/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000AD84
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180001760 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  dword_1803B6D68 = 0;
  qword_1803B6D70 = 0LL;
  word_1803B6D88 = 0;
  qword_1803B6D60 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B6D8A = 0;
  InitializeCriticalSectionEx(&stru_1803B6D90, 0, 0);
  dword_1803B6DB8 = 0;
  InitializeCriticalSectionEx(&stru_1803B6DC0, 0, 0);
  pHandles = 0LL;
  qword_1803B6DF8 = 0LL;
  qword_1803B6E20 = 0LL;
  dword_1803B6E28 = 0;
  qword_1803B6D80 = (__int64)&qword_1803B6D78;
  qword_1803B6D78 = (__int64)&qword_1803B6D78;
  qword_1803B6E18 = (__int64)&qword_1803B6E10;
  qword_1803B6E10 = (__int64)&qword_1803B6E10;
  qword_1803B6D60 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_1803B6E08 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803B6DF0 = 0;
  dword_1803B6E00 = -2147418113;
  xmmword_1803B6E30 = 0LL;
  xmmword_1803B6E40 = 0LL;
  xmmword_1803B6E50 = 0LL;
  xmmword_1803B6E60 = 0LL;
  xmmword_1803B6E70 = 0LL;
  InitializeSRWLock(&SRWLock);
  return &qword_1803B6D60;
}

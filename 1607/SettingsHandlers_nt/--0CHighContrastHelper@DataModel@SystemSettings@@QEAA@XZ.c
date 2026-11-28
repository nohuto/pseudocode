/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180013FFC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180001320 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_18044C520 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::`vftable';
  dword_18044C528 = 0;
  hEvent = 0LL;
  word_18044C548 = 0;
  byte_18044C54A = 0;
  InitializeCriticalSectionEx(&stru_18044C550, 0, 0);
  dword_18044C578 = 0;
  InitializeCriticalSectionEx(&stru_18044C580, 0, 0);
  pHandles = 0LL;
  qword_18044C540 = (__int64)&qword_18044C538;
  qword_18044C538 = (__int64)&qword_18044C538;
  byte_18044C5B0 = 0;
  qword_18044C5D8 = (__int64)&qword_18044C5D0;
  qword_18044C5D0 = (__int64)&qword_18044C5D0;
  qword_18044C520 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_18044C5C8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_18044C5B8 = 0LL;
  dword_18044C5C0 = -2147418113;
  qword_18044C5E0 = 0LL;
  dword_18044C5E8 = 0;
  xmmword_18044C5F0 = 0LL;
  qword_18044C600 = 0LL;
  qword_18044C608 = 0LL;
  qword_18044C610 = 0LL;
  qword_18044C618 = 0LL;
  qword_18044C620 = 0LL;
  qword_18044C628 = 0LL;
  qword_18044C630 = 0LL;
  qword_18044C638 = 0LL;
  InitializeSRWLock(&stru_18044C640);
  return &qword_18044C520;
}

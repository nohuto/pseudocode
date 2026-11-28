/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180213170
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180213C60 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_1804103B8 = 0;
  qword_1804103C0 = 0LL;
  word_1804103D8 = 0;
  qword_1804103B0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  byte_1804103DA = 0;
  InitializeCriticalSectionEx(&stru_1804103E0, 0, 0);
  dword_180410408 = 0;
  InitializeCriticalSectionEx(&stru_180410410, 0, 0);
  qword_180410438 = 0LL;
  qword_180410448 = 0LL;
  qword_1804103D0 = (__int64)&qword_1804103C8;
  qword_1804103C8 = (__int64)&qword_1804103C8;
  result = &qword_1804103B0;
  byte_180410440 = 0;
  dword_180410450 = -2147418113;
  return result;
}

/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180263234
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180265A50 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_180458168 = 0;
  qword_180458170 = 0LL;
  word_180458188 = 0;
  qword_180458160 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::`vftable';
  byte_18045818A = 0;
  InitializeCriticalSectionEx(&stru_180458190, 0, 0);
  dword_1804581B8 = 0;
  InitializeCriticalSectionEx(&stru_1804581C0, 0, 0);
  qword_1804581E8 = 0LL;
  qword_1804581F8 = 0LL;
  qword_180458180 = (__int64)&qword_180458178;
  qword_180458178 = (__int64)&qword_180458178;
  result = &qword_180458160;
  byte_1804581F0 = 0;
  dword_180458200 = -2147418113;
  return result;
}

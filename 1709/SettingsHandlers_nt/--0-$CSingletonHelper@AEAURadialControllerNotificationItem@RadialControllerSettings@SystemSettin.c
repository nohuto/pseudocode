/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D1908
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D2434 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  __int64 *result; // rax

  dword_1803C40B8 = 0;
  qword_1803C40C0 = 0LL;
  word_1803C40D8 = 0;
  qword_1803C40B0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  byte_1803C40DA = 0;
  InitializeCriticalSectionEx(&stru_1803C40E0, 0, 0);
  dword_1803C4108 = 0;
  InitializeCriticalSectionEx(&stru_1803C4110, 0, 0);
  qword_1803C4138 = 0LL;
  qword_1803C4148 = 0LL;
  qword_1803C40D0 = (__int64)&qword_1803C40C8;
  qword_1803C40C8 = (__int64)&qword_1803C40C8;
  result = &qword_1803C40B0;
  byte_1803C4140 = 0;
  dword_1803C4150 = -2147418113;
  return result;
}

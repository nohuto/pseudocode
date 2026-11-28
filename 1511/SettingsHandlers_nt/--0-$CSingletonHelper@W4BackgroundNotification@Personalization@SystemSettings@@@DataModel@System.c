/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800065A0
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180003AE0 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A3808 = 0;
  qword_1803A3810 = 0LL;
  word_1803A3828 = 0;
  byte_1803A382A = 0;
  InitializeCriticalSectionEx(&stru_1803A3830, 0, 0);
  dword_1803A3858 = 0;
  InitializeCriticalSectionEx(&stru_1803A3860, 0, 0);
  qword_1803A3888 = 0LL;
  qword_1803A3820 = (__int64)&qword_1803A3818;
  qword_1803A3818 = (__int64)&qword_1803A3818;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_1803A3890 = 0;
  qword_1803A3898 = 0LL;
  dword_1803A38A0 = -2147418113;
  return result;
}

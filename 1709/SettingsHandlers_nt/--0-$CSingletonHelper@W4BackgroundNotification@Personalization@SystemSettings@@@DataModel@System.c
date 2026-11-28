/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006140
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800063F4 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_1803BA0C8 = 0;
  qword_1803BA0D0 = 0LL;
  word_1803BA0E8 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803BA0EA = 0;
  InitializeCriticalSectionEx(&stru_1803BA0F0, 0, 0);
  dword_1803BA118 = 0;
  InitializeCriticalSectionEx(&stru_1803BA120, 0, 0);
  qword_1803BA148 = 0LL;
  qword_1803BA158 = 0LL;
  qword_1803BA0E0 = (__int64)&qword_1803BA0D8;
  qword_1803BA0D8 = (__int64)&qword_1803BA0D8;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_1803BA150 = 0;
  dword_1803BA160 = -2147418113;
  return result;
}

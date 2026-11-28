/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800066D0
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800039A0 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A3DA8 = 0;
  qword_1803A3DB0 = 0LL;
  word_1803A3DC8 = 0;
  byte_1803A3DCA = 0;
  InitializeCriticalSectionEx(&stru_1803A3DD0, 0, 0);
  dword_1803A3DF8 = 0;
  InitializeCriticalSectionEx(&stru_1803A3E00, 0, 0);
  qword_1803A3E28 = 0LL;
  qword_1803A3DC0 = (__int64)&qword_1803A3DB8;
  qword_1803A3DB8 = (__int64)&qword_1803A3DB8;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_1803A3E30 = 0;
  qword_1803A3E38 = 0LL;
  dword_1803A3E40 = -2147418113;
  return result;
}

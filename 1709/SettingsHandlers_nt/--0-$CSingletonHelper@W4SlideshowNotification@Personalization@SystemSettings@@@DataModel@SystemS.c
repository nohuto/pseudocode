/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800060A0
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800062D4 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  dword_1803BA678 = 0;
  qword_1803BA680 = 0LL;
  word_1803BA698 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803BA69A = 0;
  InitializeCriticalSectionEx(&stru_1803BA6A0, 0, 0);
  dword_1803BA6C8 = 0;
  InitializeCriticalSectionEx(&stru_1803BA6D0, 0, 0);
  qword_1803BA6F8 = 0LL;
  qword_1803BA708 = 0LL;
  qword_1803BA690 = (__int64)&qword_1803BA688;
  qword_1803BA688 = (__int64)&qword_1803BA688;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_1803BA700 = 0;
  dword_1803BA710 = -2147418113;
  return result;
}

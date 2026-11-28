/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800109DC
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800102D0 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  dword_180407038 = 0;
  qword_180407040 = 0LL;
  word_180407058 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18040705A = 0;
  InitializeCriticalSectionEx(&stru_180407060, 0, 0);
  dword_180407088 = 0;
  InitializeCriticalSectionEx(&stru_180407090, 0, 0);
  qword_1804070B8 = 0LL;
  qword_1804070C8 = 0LL;
  qword_180407050 = (__int64)&qword_180407048;
  qword_180407048 = (__int64)&qword_180407048;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_1804070C0 = 0;
  dword_1804070D0 = -2147418113;
  return result;
}

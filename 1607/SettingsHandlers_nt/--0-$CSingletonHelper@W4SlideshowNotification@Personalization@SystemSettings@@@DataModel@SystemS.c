/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180011ED0
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180011B80 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  dword_18044FD68 = 0;
  qword_18044FD70 = 0LL;
  word_18044FD88 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::`vftable';
  byte_18044FD8A = 0;
  InitializeCriticalSectionEx(&stru_18044FD90, 0, 0);
  dword_18044FDB8 = 0;
  InitializeCriticalSectionEx(&stru_18044FDC0, 0, 0);
  qword_18044FDE8 = 0LL;
  qword_18044FDF8 = 0LL;
  qword_18044FD80 = (__int64)&qword_18044FD78;
  qword_18044FD78 = (__int64)&qword_18044FD78;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_18044FDF0 = 0;
  dword_18044FE00 = -2147418113;
  return result;
}

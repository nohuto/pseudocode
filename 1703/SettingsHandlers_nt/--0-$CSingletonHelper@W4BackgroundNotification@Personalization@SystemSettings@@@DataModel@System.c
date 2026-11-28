/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001093C
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800103F0 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_180406A88 = 0;
  qword_180406A90 = 0LL;
  word_180406AA8 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180406AAA = 0;
  InitializeCriticalSectionEx(&stru_180406AB0, 0, 0);
  dword_180406AD8 = 0;
  InitializeCriticalSectionEx(&stru_180406AE0, 0, 0);
  qword_180406B08 = 0LL;
  qword_180406B18 = 0LL;
  qword_180406AA0 = (__int64)&qword_180406A98;
  qword_180406A98 = (__int64)&qword_180406A98;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_180406B10 = 0;
  dword_180406B20 = -2147418113;
  return result;
}

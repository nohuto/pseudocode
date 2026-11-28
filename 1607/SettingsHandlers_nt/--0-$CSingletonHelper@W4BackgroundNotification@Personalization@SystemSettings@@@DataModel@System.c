/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180011E2C
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180011CC0 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_18044F7B8 = 0;
  qword_18044F7C0 = 0LL;
  word_18044F7D8 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18044F7DA = 0;
  InitializeCriticalSectionEx(&stru_18044F7E0, 0, 0);
  dword_18044F808 = 0;
  InitializeCriticalSectionEx(&stru_18044F810, 0, 0);
  qword_18044F838 = 0LL;
  qword_18044F848 = 0LL;
  qword_18044F7D0 = (__int64)&qword_18044F7C8;
  qword_18044F7C8 = (__int64)&qword_18044F7C8;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_18044F840 = 0;
  dword_18044F850 = -2147418113;
  return result;
}

/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180011CC0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180001DE0 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180011E2C (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>(this);
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  dword_18044FA68 = 0;
  qword_18044F858 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_18044FA6C = 0;
  qword_18044FA90 = 7LL;
  qword_18044FAB0 = 7LL;
  qword_18044FAD0 = 7LL;
  qword_18044FAF0 = 7LL;
  qword_18044FB10 = 7LL;
  qword_18044FB30 = 7LL;
  qword_18044FB50 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_18044FA70 = 0LL;
  qword_18044FA88 = 0LL;
  word_18044FA78 = 0;
  qword_18044FAA8 = 0LL;
  word_18044FA98 = 0;
  qword_18044FAC8 = 0LL;
  word_18044FAB8 = 0;
  qword_18044FAE8 = 0LL;
  word_18044FAD8 = 0;
  qword_18044FB08 = 0LL;
  word_18044FAF8 = 0;
  qword_18044FB28 = 0LL;
  word_18044FB18 = 0;
  qword_18044FB48 = 0LL;
  word_18044FB38 = 0;
  qword_18044FB68 = 0LL;
  xmmword_18044FB70 = 0LL;
  return result;
}

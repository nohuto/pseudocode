/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800103F0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180002110 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001093C (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>(this);
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  dword_180406D38 = 0;
  qword_180406B28 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180406D3C = 0;
  qword_180406D60 = 7LL;
  qword_180406D80 = 7LL;
  qword_180406DA0 = 7LL;
  qword_180406DC0 = 7LL;
  qword_180406DE0 = 7LL;
  qword_180406E00 = 7LL;
  qword_180406E20 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_180406D40 = 0LL;
  qword_180406D58 = 0LL;
  word_180406D48 = 0;
  qword_180406D78 = 0LL;
  word_180406D68 = 0;
  qword_180406D98 = 0LL;
  word_180406D88 = 0;
  qword_180406DB8 = 0LL;
  word_180406DA8 = 0;
  qword_180406DD8 = 0LL;
  word_180406DC8 = 0;
  qword_180406DF8 = 0LL;
  word_180406DE8 = 0;
  qword_180406E18 = 0LL;
  word_180406E08 = 0;
  byte_180406E30 = 0;
  qword_180406E38 = 0LL;
  xmmword_180406E40 = 0LL;
  return result;
}

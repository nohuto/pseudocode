/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800102D0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180002170 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800109DC (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>(this);
  dword_1804073E0 = 1;
  LODWORD(dword_1804072E8) = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  byte_1804072EC = 0;
  qword_1804070D8 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_1804073E8 = (__int128)GUID_NULL;
  qword_180407310 = 7LL;
  qword_180407330 = 7LL;
  qword_180407350 = 7LL;
  qword_180407370 = 7LL;
  qword_180407390 = 7LL;
  qword_1804073B0 = 7LL;
  qword_1804073D0 = 7LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_1804072F0 = 0LL;
  qword_180407308 = 0LL;
  word_1804072F8 = 0;
  qword_180407328 = 0LL;
  word_180407318 = 0;
  qword_180407348 = 0LL;
  word_180407338 = 0;
  qword_180407368 = 0LL;
  word_180407358 = 0;
  qword_180407388 = 0LL;
  word_180407378 = 0;
  qword_1804073A8 = 0LL;
  word_180407398 = 0;
  qword_1804073C8 = 0LL;
  word_1804073B8 = 0;
  byte_1804073E4 = 0;
  qword_1804073F8 = 0LL;
  xmmword_180407400 = 0LL;
  xmmword_180407410 = 0LL;
  qword_180407420 = 0LL;
  return result;
}

/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800063F4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180002560 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006140 (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>();
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  dword_1803BA378 = 0;
  qword_1803BA168 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_1803BA37C = 0;
  qword_1803BA3A0 = 7LL;
  qword_1803BA3C0 = 7LL;
  qword_1803BA3E0 = 7LL;
  qword_1803BA400 = 7LL;
  qword_1803BA420 = 7LL;
  qword_1803BA440 = 7LL;
  qword_1803BA460 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_1803BA380 = 0LL;
  qword_1803BA398 = 0LL;
  word_1803BA388 = 0;
  qword_1803BA3B8 = 0LL;
  word_1803BA3A8 = 0;
  qword_1803BA3D8 = 0LL;
  word_1803BA3C8 = 0;
  qword_1803BA3F8 = 0LL;
  word_1803BA3E8 = 0;
  qword_1803BA418 = 0LL;
  word_1803BA408 = 0;
  qword_1803BA438 = 0LL;
  word_1803BA428 = 0;
  qword_1803BA458 = 0LL;
  word_1803BA448 = 0;
  byte_1803BA470 = 0;
  qword_1803BA478 = 0LL;
  xmmword_1803BA480 = 0LL;
  return result;
}

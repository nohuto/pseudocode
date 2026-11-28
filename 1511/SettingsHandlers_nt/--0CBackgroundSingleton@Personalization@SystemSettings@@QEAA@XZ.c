/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180003AE0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180001CC0 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800065A0 (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>(this);
  qword_1803A3AE0 = 7LL;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_1803A3B00 = 7LL;
  qword_1803A38A8 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  dword_1803A3AB8 = 0;
  byte_1803A3ABC = 0;
  qword_1803A3AC0 = 0LL;
  qword_1803A3AD8 = 0LL;
  word_1803A3AC8 = 0;
  qword_1803A3AF8 = 0LL;
  word_1803A3AE8 = 0;
  qword_1803A3B18 = 0LL;
  word_1803A3B08 = 0;
  qword_1803A3B38 = 0LL;
  word_1803A3B28 = 0;
  qword_1803A3B58 = 0LL;
  word_1803A3B48 = 0;
  qword_1803A3B78 = 0LL;
  word_1803A3B68 = 0;
  qword_1803A3B98 = 0LL;
  word_1803A3B88 = 0;
  qword_1803A3BB8 = 0LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_1803A3B20 = 7LL;
  qword_1803A3B40 = 7LL;
  qword_1803A3B60 = 7LL;
  qword_1803A3B80 = 7LL;
  qword_1803A3BA0 = 7LL;
  xmmword_1803A3BC0 = 0LL;
  return result;
}

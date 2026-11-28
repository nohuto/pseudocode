/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800062D4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x1800025C0 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800060A0 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>();
  dword_1803BAA20 = 1;
  LODWORD(dword_1803BA928) = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  byte_1803BA92C = 0;
  qword_1803BA718 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_1803BAA28 = (__int128)GUID_NULL;
  qword_1803BA950 = 7LL;
  qword_1803BA970 = 7LL;
  qword_1803BA990 = 7LL;
  qword_1803BA9B0 = 7LL;
  qword_1803BA9D0 = 7LL;
  qword_1803BA9F0 = 7LL;
  qword_1803BAA10 = 7LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_1803BA930 = 0LL;
  qword_1803BA948 = 0LL;
  word_1803BA938 = 0;
  qword_1803BA968 = 0LL;
  word_1803BA958 = 0;
  qword_1803BA988 = 0LL;
  word_1803BA978 = 0;
  qword_1803BA9A8 = 0LL;
  word_1803BA998 = 0;
  qword_1803BA9C8 = 0LL;
  word_1803BA9B8 = 0;
  qword_1803BA9E8 = 0LL;
  word_1803BA9D8 = 0;
  qword_1803BAA08 = 0LL;
  word_1803BA9F8 = 0;
  byte_1803BAA24 = 0;
  qword_1803BAA38 = 0LL;
  xmmword_1803BAA40 = 0LL;
  xmmword_1803BAA50 = 0LL;
  qword_1803BAA60 = 0LL;
  return result;
}

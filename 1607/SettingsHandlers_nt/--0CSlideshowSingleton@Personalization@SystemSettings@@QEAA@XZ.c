/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180011B80
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180001E40 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180011ED0 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>(this);
  qword_180450040 = 7LL;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_180450060 = 7LL;
  qword_18044FE08 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_180450118 = (__int128)GUID_NULL;
  LODWORD(dword_180450018) = 0;
  byte_18045001C = 0;
  qword_180450020 = 0LL;
  qword_180450038 = 0LL;
  word_180450028 = 0;
  qword_180450058 = 0LL;
  word_180450048 = 0;
  qword_180450078 = 0LL;
  word_180450068 = 0;
  qword_180450098 = 0LL;
  word_180450088 = 0;
  qword_1804500B8 = 0LL;
  word_1804500A8 = 0;
  qword_1804500D8 = 0LL;
  word_1804500C8 = 0;
  qword_1804500F8 = 0LL;
  word_1804500E8 = 0;
  byte_180450114 = 0;
  qword_180450128 = 0LL;
  qword_180450150 = 0LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_180450080 = 7LL;
  qword_1804500A0 = 7LL;
  qword_1804500C0 = 7LL;
  qword_1804500E0 = 7LL;
  qword_180450100 = 7LL;
  dword_180450110 = 1;
  xmmword_180450130 = 0LL;
  xmmword_180450140 = 0LL;
  return result;
}

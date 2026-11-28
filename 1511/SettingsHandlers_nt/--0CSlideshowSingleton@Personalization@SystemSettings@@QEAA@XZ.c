/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800039A0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180001D20 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800066D0 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>(this);
  qword_1803A4080 = 7LL;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_1803A40A0 = 7LL;
  qword_1803A3E48 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_1803A4158 = (__int128)GUID_NULL;
  LODWORD(dword_1803A4058) = 0;
  byte_1803A405C = 0;
  qword_1803A4060 = 0LL;
  qword_1803A4078 = 0LL;
  word_1803A4068 = 0;
  qword_1803A4098 = 0LL;
  word_1803A4088 = 0;
  qword_1803A40B8 = 0LL;
  word_1803A40A8 = 0;
  qword_1803A40D8 = 0LL;
  word_1803A40C8 = 0;
  qword_1803A40F8 = 0LL;
  word_1803A40E8 = 0;
  qword_1803A4118 = 0LL;
  word_1803A4108 = 0;
  qword_1803A4138 = 0LL;
  word_1803A4128 = 0;
  byte_1803A4154 = 0;
  qword_1803A4168 = 0LL;
  qword_1803A4190 = 0LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_1803A40C0 = 7LL;
  qword_1803A40E0 = 7LL;
  qword_1803A4100 = 7LL;
  qword_1803A4120 = 7LL;
  qword_1803A4140 = 7LL;
  dword_1803A4150 = 1;
  xmmword_1803A4170 = 0LL;
  xmmword_1803A4180 = 0LL;
  return result;
}

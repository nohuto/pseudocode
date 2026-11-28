/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180011654
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180002690 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803BB068 = 0;
  qword_1803BB070 = 0LL;
  word_1803BB088 = 0;
  byte_1803BB08A = 0;
  InitializeCriticalSectionEx(&stru_1803BB090, 0, 0);
  dword_1803BB0B8 = 0;
  InitializeCriticalSectionEx(&stru_1803BB0C0, 0, 0);
  qword_1803BB0E8 = 0LL;
  qword_1803BB080 = (__int64)&qword_1803BB078;
  qword_1803BB078 = (__int64)&qword_1803BB078;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_1803BB0F0 = 0;
  qword_1803BB0F8 = 0LL;
  dword_1803BB100 = -2147418113;
  qword_1803BB108 = 0LL;
  dword_1803BB110 = 0;
  byte_1803BB114 = 0;
  return result;
}

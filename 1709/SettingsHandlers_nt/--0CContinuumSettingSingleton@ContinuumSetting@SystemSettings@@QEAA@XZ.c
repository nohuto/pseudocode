/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180011710
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002A00 (SystemSettings--ContinuumSetting--_dynamic_initializer_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  void *result; // rax

  dword_1803BC778 = 0;
  qword_1803BC780 = 0LL;
  word_1803BC798 = 0;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803BC79A = 0;
  InitializeCriticalSectionEx(&stru_1803BC7A0, 0, 0);
  dword_1803BC7C8 = 0;
  InitializeCriticalSectionEx(&stru_1803BC7D0, 0, 0);
  qword_1803BC7F8 = 0LL;
  qword_1803BC808 = 0LL;
  qword_1803BC818 = 0LL;
  dword_1803BC820 = 0;
  qword_1803BC790 = (__int64)&qword_1803BC788;
  qword_1803BC788 = (__int64)&qword_1803BC788;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_1803BC800 = 0;
  dword_1803BC810 = -2147418113;
  dword_1803BC830 = 10000;
  return result;
}

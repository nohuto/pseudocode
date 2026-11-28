/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180014B08
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180001E00 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  dword_18044FB88 = 0;
  qword_18044FB90 = 0LL;
  word_18044FBA8 = 0;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  byte_18044FBAA = 0;
  InitializeCriticalSectionEx(&stru_18044FBB0, 0, 0);
  dword_18044FBD8 = 0;
  InitializeCriticalSectionEx(&stru_18044FBE0, 0, 0);
  qword_18044FC08 = 0LL;
  qword_18044FC18 = 0LL;
  qword_18044FC28 = 0LL;
  qword_18044FBA0 = (__int64)&qword_18044FB98;
  qword_18044FB98 = (__int64)&qword_18044FB98;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_18044FC10 = 0;
  dword_18044FC20 = -2147418113;
  return result;
}

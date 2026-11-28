/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D8C8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180001A50 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_18044E428 = 0;
  qword_18044E430 = 0LL;
  word_18044E448 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044E44A = 0;
  InitializeCriticalSectionEx(&stru_18044E450, 0, 0);
  dword_18044E478 = 0;
  InitializeCriticalSectionEx(&stru_18044E480, 0, 0);
  qword_18044E4A8 = 0LL;
  qword_18044E4B8 = 0LL;
  qword_18044E440 = (__int64)&qword_18044E438;
  qword_18044E438 = (__int64)&qword_18044E438;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::DataModel::CShareEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_18044E4B0 = 0;
  dword_18044E4C0 = -2147418113;
  byte_18044E4C8 = 0;
  dword_18044E4CC = 5;
  return result;
}

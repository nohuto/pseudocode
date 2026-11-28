/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180012EF0
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x1800025E0 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FD0 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(&SystemSettings::MultiTasking::g_AeroSnapSingleton);
  *(_QWORD *)&stru_1804099A8.Data1 = 0LL;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  stru_1804099A8.Data4[0] = 0;
  return result;
}

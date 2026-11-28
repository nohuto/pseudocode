/*
 * XREFs of ??0CPCSystemProcessorSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E398
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PCSystemProcessorSingleton__ @ 0x180001FE0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PCSystemProcessorSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::CPCSystemProcessorSingleton(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *this)
{
  void *result; // rax

  dword_180450F78 = 0;
  qword_180450F80 = 0LL;
  word_180450F98 = 0;
  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_180450F9A = 0;
  InitializeCriticalSectionEx(&stru_180450FA0, 0, 0);
  dword_180450FC8 = 0;
  InitializeCriticalSectionEx(&stru_180450FD0, 0, 0);
  qword_180450FF8 = 0LL;
  qword_180451008 = 0LL;
  qword_180450F90 = (__int64)&qword_180450F88;
  qword_180450F88 = (__int64)&qword_180450F88;
  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::DataModel::CPCSystemProcessorSingleton::`vftable';
  result = &SystemSettings::DataModel::g_PCSystemProcessorSingleton;
  byte_180451000 = 0;
  dword_180451010 = -2147418113;
  *(_OWORD *)&string = 0LL;
  dword_180451018 = 1;
  dword_180450F78 = 2;
  return result;
}

/*
 * XREFs of ??0CPCSystemProcessorSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012CD4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PCSystemProcessorSingleton__ @ 0x1800023F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PCSystemProcessorSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::CPCSystemProcessorSingleton(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *this)
{
  void *result; // rax

  dword_1804090E8 = 0;
  qword_1804090F0 = 0LL;
  word_180409108 = 0;
  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18040910A = 0;
  InitializeCriticalSectionEx(&stru_180409110, 0, 0);
  dword_180409138 = 0;
  InitializeCriticalSectionEx(&stru_180409140, 0, 0);
  qword_180409168 = 0LL;
  qword_180409178 = 0LL;
  qword_180409100 = (__int64)&qword_1804090F8;
  qword_1804090F8 = (__int64)&qword_1804090F8;
  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::DataModel::CPCSystemProcessorSingleton::`vftable';
  result = &SystemSettings::DataModel::g_PCSystemProcessorSingleton;
  byte_180409170 = 0;
  dword_180409180 = -2147418113;
  *(_OWORD *)&string = 0LL;
  dword_180409188 = 1;
  dword_1804090E8 = 2;
  return result;
}

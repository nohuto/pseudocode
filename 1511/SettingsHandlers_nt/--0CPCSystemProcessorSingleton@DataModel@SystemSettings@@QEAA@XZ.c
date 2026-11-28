/*
 * XREFs of ??0CPCSystemProcessorSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800033F0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PCSystemProcessorSingleton__ @ 0x180001EB0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PCSystemProcessorSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::CPCSystemProcessorSingleton(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A50F8 = 0;
  qword_1803A5100 = 0LL;
  word_1803A5118 = 0;
  byte_1803A511A = 0;
  InitializeCriticalSectionEx(&stru_1803A5120, 0, 0);
  dword_1803A5148 = 0;
  InitializeCriticalSectionEx(&stru_1803A5150, 0, 0);
  qword_1803A5178 = 0LL;
  qword_1803A5110 = (__int64)&qword_1803A5108;
  qword_1803A5108 = (__int64)&qword_1803A5108;
  SystemSettings::DataModel::g_PCSystemProcessorSingleton = &SystemSettings::DataModel::CPCSystemProcessorSingleton::`vftable';
  result = &SystemSettings::DataModel::g_PCSystemProcessorSingleton;
  byte_1803A5180 = 0;
  qword_1803A5188 = 0LL;
  dword_1803A5190 = -2147418113;
  *(_OWORD *)&xmmword_1803A51A0 = 0LL;
  dword_1803A5198 = 1;
  dword_1803A50F8 = 2;
  return result;
}

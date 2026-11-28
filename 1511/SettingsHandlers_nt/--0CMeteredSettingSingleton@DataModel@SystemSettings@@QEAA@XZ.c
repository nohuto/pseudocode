/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180009240
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180001DF0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  dword_1803A44E8 = 0;
  qword_1803A44F0 = 0LL;
  word_1803A4508 = 0;
  byte_1803A450A = 0;
  InitializeCriticalSectionEx(&stru_1803A4510, 0, 0);
  dword_1803A4538 = 0;
  InitializeCriticalSectionEx(&stru_1803A4540, 0, 0);
  qword_1803A4568 = 0LL;
  qword_1803A4500 = (__int64)&qword_1803A44F8;
  qword_1803A44F8 = (__int64)&qword_1803A44F8;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_1803A4570 = 0;
  qword_1803A4578 = 0LL;
  dword_1803A4580 = -2147418113;
  qword_1803A4588 = 0LL;
  dword_1803A4590 = 0;
  byte_1803A4594 = 0;
  return result;
}

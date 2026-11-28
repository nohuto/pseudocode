/*
 * XREFs of ??0?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D9F84
 * Callers:
 *     ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x1801DA2D8 (--0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>()
{
  __int64 *result; // rax

  dword_1804577C8 = 0;
  qword_1804577D0 = 0LL;
  word_1804577E8 = 0;
  `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::`vftable';
  byte_1804577EA = 0;
  InitializeCriticalSectionEx(&stru_1804577F0, 0, 0);
  dword_180457818 = 0;
  InitializeCriticalSectionEx(&stru_180457820, 0, 0);
  qword_180457848 = 0LL;
  qword_180457858 = 0LL;
  qword_1804577E0 = (__int64)&qword_1804577D8;
  qword_1804577D8 = (__int64)&qword_1804577D8;
  result = &`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
  byte_180457850 = 0;
  dword_180457860 = -2147418113;
  return result;
}

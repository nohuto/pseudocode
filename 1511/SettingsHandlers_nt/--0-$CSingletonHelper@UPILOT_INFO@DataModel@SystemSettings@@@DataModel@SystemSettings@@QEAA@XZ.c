/*
 * XREFs of ??0?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADB64
 * Callers:
 *     ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x1801ADEA4 (--0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>()
{
  __int64 *result; // rax

  dword_1803A65B8 = 0;
  qword_1803A65C0 = 0LL;
  `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  word_1803A65D8 = 0;
  byte_1803A65DA = 0;
  InitializeCriticalSectionEx(&stru_1803A65E0, 0, 0);
  dword_1803A6608 = 0;
  InitializeCriticalSectionEx(&stru_1803A6610, 0, 0);
  qword_1803A6638 = 0LL;
  qword_1803A6648 = 0LL;
  qword_1803A65D0 = (__int64)&qword_1803A65C8;
  qword_1803A65C8 = (__int64)&qword_1803A65C8;
  result = &`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
  byte_1803A6640 = 0;
  dword_1803A6650 = -2147418113;
  return result;
}

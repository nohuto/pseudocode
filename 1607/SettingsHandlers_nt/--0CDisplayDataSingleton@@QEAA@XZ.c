/*
 * XREFs of ??0CDisplayDataSingleton@@QEAA@XZ @ 0x180013B1C
 * Callers:
 *     _dynamic_initializer_for__g_DisplayDataSingleton__ @ 0x180001830 (_dynamic_initializer_for__g_DisplayDataSingleton__.c)
 * Callees:
 *     <none>
 */

CDisplayDataSingleton *__fastcall CDisplayDataSingleton::CDisplayDataSingleton(CDisplayDataSingleton *this)
{
  CDisplayDataSingleton *result; // rax

  g_DisplayDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_18044D988 = 0;
  qword_18044D990 = 0LL;
  word_18044D9A8 = 0;
  byte_18044D9AA = 0;
  InitializeCriticalSectionEx(&stru_18044D9B0, 0, 0);
  dword_18044D9D8 = 0;
  InitializeCriticalSectionEx(&stru_18044D9E0, 0, 0);
  qword_18044DA08 = 0LL;
  qword_18044D9A0 = (__int64)&qword_18044D998;
  qword_18044D998 = (__int64)&qword_18044D998;
  byte_18044DA10 = 0;
  g_DisplayDataSingleton = &DisplayDataSingletonBase::`vftable';
  qword_18044DA18 = 0LL;
  dword_18044DA20 = -2147418113;
  byte_18044DA28 = 0;
  InitializeCriticalSectionEx(&stru_18044DA30, 0, 0);
  qword_18044DA70 = 0LL;
  qword_18044DA68 = (__int64)&qword_18044DA60;
  qword_18044DA60 = (__int64)&qword_18044DA60;
  g_DisplayDataSingleton = &CDisplayDataSingleton::`vftable'{for `DisplayDataSingletonBase'};
  qword_18044DA58 = (__int64)&CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CDisplayDataSingleton *)&g_DisplayDataSingleton;
  qword_18044DA78 = 0LL;
  byte_18044DA80 = 0;
  dword_18044DA84 = 0;
  byte_18044DA88 = 0;
  qword_18044DA8C = 0LL;
  qword_18044DA98 = 0LL;
  qword_18044DAA0 = 0LL;
  qword_18044DAA8 = 0LL;
  qword_18044DAB0 = 0LL;
  qword_18044DAB8 = 0LL;
  dword_18044DAC0 = 0;
  byte_18044DAC4 = 0;
  dword_18044DAC8 = 0;
  qword_18044DAD0 = 0LL;
  dword_18044DAD8 = 0;
  xmmword_18044DAE0 = 0LL;
  qword_18044DAF0 = 0LL;
  byte_18044DAF8 = 0;
  xmmword_18044DB00 = 0LL;
  return result;
}

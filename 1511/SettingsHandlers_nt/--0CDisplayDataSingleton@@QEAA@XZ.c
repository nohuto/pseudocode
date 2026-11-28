/*
 * XREFs of ??0CDisplayDataSingleton@@QEAA@XZ @ 0x180008800
 * Callers:
 *     _dynamic_initializer_for__g_DisplayDataSingleton__ @ 0x180001780 (_dynamic_initializer_for__g_DisplayDataSingleton__.c)
 * Callees:
 *     <none>
 */

CDisplayDataSingleton *__fastcall CDisplayDataSingleton::CDisplayDataSingleton(CDisplayDataSingleton *this)
{
  CDisplayDataSingleton *result; // rax

  g_DisplayDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1AD8 = 0;
  qword_1803A1AE0 = 0LL;
  word_1803A1AF8 = 0;
  byte_1803A1AFA = 0;
  InitializeCriticalSectionEx(&stru_1803A1B00, 0, 0);
  dword_1803A1B28 = 0;
  InitializeCriticalSectionEx(&stru_1803A1B30, 0, 0);
  qword_1803A1B58 = 0LL;
  qword_1803A1AF0 = (__int64)&qword_1803A1AE8;
  qword_1803A1AE8 = (__int64)&qword_1803A1AE8;
  byte_1803A1B60 = 0;
  g_DisplayDataSingleton = &DisplayDataSingletonBase::`vftable';
  qword_1803A1B68 = 0LL;
  dword_1803A1B70 = -2147418113;
  byte_1803A1B78 = 0;
  InitializeCriticalSectionEx(&stru_1803A1B80, 0, 0);
  qword_1803A1BC0 = 0LL;
  qword_1803A1BB8 = (__int64)&qword_1803A1BB0;
  qword_1803A1BB0 = (__int64)&qword_1803A1BB0;
  g_DisplayDataSingleton = &CDisplayDataSingleton::`vftable'{for `DisplayDataSingletonBase'};
  qword_1803A1BA8 = (__int64)&CDisplayDataSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CDisplayDataSingleton *)&g_DisplayDataSingleton;
  qword_1803A1BC8 = 0LL;
  byte_1803A1BD0 = 0;
  dword_1803A1BD4 = 0;
  byte_1803A1BD8 = 0;
  dword_1803A1BDC = 0;
  word_1803A1BE0 = 0;
  byte_1803A1BE2 = 0;
  word_1803A1BE8 = 0;
  qword_1803A1BF0 = 0LL;
  qword_1803A1BF8 = 0LL;
  qword_1803A1C00 = 0LL;
  qword_1803A1C08 = 0LL;
  qword_1803A1C10 = 0LL;
  dword_1803A1C18 = 0;
  byte_1803A1C1C = 0;
  dword_1803A1C20 = 0;
  qword_1803A1C28 = 0LL;
  dword_1803A1C30 = 0;
  byte_1803A1C34 = 0;
  qword_1803A1C38 = 0LL;
  qword_1803A1C40 = 0LL;
  return result;
}

/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x18000A414
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x180002500 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  dword_1803B9FA8 = 0;
  qword_1803B9FB0 = 0LL;
  word_1803B9FC8 = 0;
  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9FCA = 0;
  InitializeCriticalSectionEx(&stru_1803B9FD0, 0, 0);
  dword_1803B9FF8 = 0;
  InitializeCriticalSectionEx(&stru_1803BA000, 0, 0);
  qword_1803BA028 = 0LL;
  qword_1803BA038 = 0LL;
  qword_1803BA048 = 0LL;
  qword_1803BA0B0 = 0LL;
  qword_1803B9FC0 = (__int64)&qword_1803B9FB8;
  qword_1803B9FB8 = (__int64)&qword_1803B9FB8;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1803BA030 = 0;
  dword_1803BA040 = -2147418113;
  xmmword_1803BA050 = 0LL;
  *(_OWORD *)&xmmword_1803BA060 = 0LL;
  xmmword_1803BA070 = 0LL;
  xmmword_1803BA080 = 0LL;
  xmmword_1803BA090 = 0LL;
  *(_OWORD *)&xmmword_1803BA0A0 = 0LL;
  return result;
}

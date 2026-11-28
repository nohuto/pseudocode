/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x180002330
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x180001CA0 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A36E8 = 0;
  qword_1803A36F0 = 0LL;
  word_1803A3708 = 0;
  byte_1803A370A = 0;
  InitializeCriticalSectionEx(&stru_1803A3710, 0, 0);
  dword_1803A3738 = 0;
  InitializeCriticalSectionEx(&stru_1803A3740, 0, 0);
  qword_1803A3768 = 0LL;
  qword_1803A3700 = (__int64)&qword_1803A36F8;
  qword_1803A36F8 = (__int64)&qword_1803A36F8;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1803A3770 = 0;
  qword_1803A3778 = 0LL;
  dword_1803A3780 = -2147418113;
  lpString1 = 0LL;
  qword_1803A3790 = 0LL;
  qword_1803A3798 = 0LL;
  *(_OWORD *)&xmmword_1803A37A0 = 0LL;
  qword_1803A37B0 = 0LL;
  qword_1803A37B8 = 0LL;
  qword_1803A37C0 = 0LL;
  *(_QWORD *)&qword_1803A37C8 = 0LL;
  qword_1803A37D0 = 0LL;
  qword_1803A37D8 = 0LL;
  *(_QWORD *)&qword_1803A37E0 = 0LL;
  qword_1803A37E8 = 0LL;
  qword_1803A37F0 = 0LL;
  return result;
}

/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x18001412C
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x180001D80 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::`vftable';
  dword_18044F698 = 0;
  qword_18044F6A0 = 0LL;
  word_18044F6B8 = 0;
  byte_18044F6BA = 0;
  InitializeCriticalSectionEx(&stru_18044F6C0, 0, 0);
  dword_18044F6E8 = 0;
  InitializeCriticalSectionEx(&stru_18044F6F0, 0, 0);
  qword_18044F718 = 0LL;
  qword_18044F6B0 = (__int64)&qword_18044F6A8;
  qword_18044F6A8 = (__int64)&qword_18044F6A8;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_18044F720 = 0;
  qword_18044F728 = 0LL;
  dword_18044F730 = -2147418113;
  lpString1 = 0LL;
  qword_18044F740 = 0LL;
  qword_18044F748 = 0LL;
  *(_OWORD *)&xmmword_18044F750 = 0LL;
  qword_18044F760 = 0LL;
  qword_18044F768 = 0LL;
  qword_18044F770 = 0LL;
  qword_18044F778 = 0LL;
  qword_18044F780 = 0LL;
  qword_18044F788 = 0LL;
  *(_QWORD *)&qword_18044F790 = 0LL;
  qword_18044F798 = 0LL;
  qword_18044F7A0 = 0LL;
  return result;
}

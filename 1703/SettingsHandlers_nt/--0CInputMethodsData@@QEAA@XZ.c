/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x180016D08
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x1800020B0 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180406968 = 0;
  qword_180406970 = 0LL;
  word_180406988 = 0;
  byte_18040698A = 0;
  InitializeCriticalSectionEx(&stru_180406990, 0, 0);
  dword_1804069B8 = 0;
  InitializeCriticalSectionEx(&stru_1804069C0, 0, 0);
  qword_1804069E8 = 0LL;
  qword_180406980 = (__int64)&qword_180406978;
  qword_180406978 = (__int64)&qword_180406978;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1804069F0 = 0;
  qword_1804069F8 = 0LL;
  dword_180406A00 = -2147418113;
  lpString1 = 0LL;
  qword_180406A10 = 0LL;
  qword_180406A18 = 0LL;
  *(_OWORD *)&xmmword_180406A20 = 0LL;
  qword_180406A30 = 0LL;
  qword_180406A38 = 0LL;
  qword_180406A40 = 0LL;
  qword_180406A48 = 0LL;
  qword_180406A50 = 0LL;
  qword_180406A58 = 0LL;
  *(_QWORD *)&qword_180406A60 = 0LL;
  qword_180406A68 = 0LL;
  qword_180406A70 = 0LL;
  return result;
}

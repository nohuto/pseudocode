/*
 * XREFs of ??0CKeyboardLogicSingleton@@QEAA@XZ @ 0x1800071A4
 * Callers:
 *     _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800021B0 (_dynamic_initializer_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CKeyboardLogicSingleton *__fastcall CKeyboardLogicSingleton::CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  CKeyboardLogicSingleton *result; // rax

  dword_1803B8EA8 = 0;
  qword_1803B8EB0 = 0LL;
  word_1803B8EC8 = 0;
  g_KeyboardLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B8ECA = 0;
  InitializeCriticalSectionEx(&stru_1803B8ED0, 0, 0);
  dword_1803B8EF8 = 0;
  InitializeCriticalSectionEx(&stru_1803B8F00, 0, 0);
  qword_1803B8F28 = 0LL;
  qword_1803B8F38 = 0LL;
  lpString1 = 0LL;
  qword_1803B8EC0 = (__int64)&qword_1803B8EB8;
  qword_1803B8EB8 = (__int64)&qword_1803B8EB8;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  result = (CKeyboardLogicSingleton *)&g_KeyboardLogicSingleton;
  byte_1803B8F30 = 0;
  dword_1803B8F40 = -2147418113;
  xmmword_1803B8F50 = 0LL;
  *(_OWORD *)&xmmword_1803B8F60 = 0LL;
  xmmword_1803B8F70 = 0LL;
  xmmword_1803B8F80 = 0LL;
  *(_OWORD *)&xmmword_1803B8F90 = 0LL;
  *(_OWORD *)&xmmword_1803B8FA0 = 0LL;
  xmmword_1803B8FB0 = 0LL;
  xmmword_1803B8FC0 = 0LL;
  return result;
}

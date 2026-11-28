/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x1800171C4
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180002340 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::`vftable';
  dword_1804086D8 = 0;
  qword_1804086E0 = 0LL;
  word_1804086F8 = 0;
  byte_1804086FA = 0;
  InitializeCriticalSectionEx(&stru_180408700, 0, 0);
  dword_180408728 = 0;
  InitializeCriticalSectionEx(&stru_180408730, 0, 0);
  qword_180408758 = 0LL;
  qword_1804086F0 = (__int64)&qword_1804086E8;
  qword_1804086E8 = (__int64)&qword_1804086E8;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_180408778.Data4[4] = 0LL;
  qword_18040878C = 0xFFFFFFFFLL;
  byte_180408760 = 0;
  qword_180408768 = 0LL;
  dword_180408770 = -2147418113;
  *(_QWORD *)&stru_180408778.Data1 = 0LL;
  stru_180408778.Data4[0] = 0;
  qword_180408794 = 0LL;
  if ( !(unsigned int)GetPrecisionTouchPadConfiguration(&stru_180408778.Data4[4]) )
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x29,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      v1);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}

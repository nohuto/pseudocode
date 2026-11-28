/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x18001148C
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180002790 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::`vftable';
  dword_1803BBD18 = 0;
  qword_1803BBD20 = 0LL;
  word_1803BBD38 = 0;
  byte_1803BBD3A = 0;
  InitializeCriticalSectionEx(&stru_1803BBD40, 0, 0);
  dword_1803BBD68 = 0;
  InitializeCriticalSectionEx(&stru_1803BBD70, 0, 0);
  qword_1803BBD98 = 0LL;
  qword_1803BBD30 = (__int64)&qword_1803BBD28;
  qword_1803BBD28 = (__int64)&qword_1803BBD28;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_1803BBDB8.Data4[4] = 0LL;
  qword_1803BBDCC = 0xFFFFFFFFLL;
  byte_1803BBDA0 = 0;
  qword_1803BBDA8 = 0LL;
  dword_1803BBDB0 = -2147418113;
  *(_QWORD *)&stru_1803BBDB8.Data1 = 0LL;
  stru_1803BBDB8.Data4[0] = 0;
  qword_1803BBDD4 = 0LL;
  if ( !(unsigned int)GetPrecisionTouchPadConfiguration(&stru_1803BBDB8.Data4[4]) )
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x29,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      v1);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}

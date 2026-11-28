/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x18000E130
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180001F30 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  char v3; // cl
  unsigned int v5; // ecx
  __int64 v6; // rcx
  signed int LastError; // eax
  unsigned int v8; // edx
  __int64 v9; // rdi
  SystemSettings::Input::CInputTouchPadSingleton *v10; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  v10 = this;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_180450568 = 0;
  qword_180450570 = 0LL;
  word_180450588 = 0;
  byte_18045058A = 0;
  InitializeCriticalSectionEx(&stru_180450590, 0, 0);
  dword_1804505B8 = 0;
  InitializeCriticalSectionEx(&stru_1804505C0, 0, 0);
  qword_180450580 = (__int64)&qword_180450578;
  qword_180450578 = (__int64)&qword_180450578;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  qword_18045061C = 0xFFFFFFFFLL;
  qword_1804505E8 = 0LL;
  byte_1804505F0 = 0;
  qword_1804505F8 = 0LL;
  dword_180450600 = -2147418113;
  *(_QWORD *)&stru_180450608.Data1 = 0LL;
  stru_180450608.Data4[0] = 0;
  *(_QWORD *)&stru_180450608.Data4[4] = 0LL;
  qword_180450624 = 0LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v10) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    LODWORD(v10) = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      90,
      (unsigned int)&WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      (unsigned int)&asc_18034C6C0[v6],
      (char)&SystemSettings::Input::g_InputTouchPadSingleton);
  }
  *(_DWORD *)&stru_180450608.Data4[4] = 0;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&stru_180450608.Data4[4]) )
  {
    v3 = 0;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = LastError;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      91,
      (unsigned int)&WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      (unsigned int)&asc_18034C6C0[v9],
      (char)&SystemSettings::Input::g_InputTouchPadSingleton,
      v3);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}

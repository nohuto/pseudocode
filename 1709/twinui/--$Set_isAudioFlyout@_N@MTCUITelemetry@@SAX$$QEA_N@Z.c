/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x1804624F4
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1804629AC (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 */

void __fastcall MTCUITelemetry::Set_isAudioFlyout<bool>(bool *<args_0>)
{
  _DWORD *v2; // rdx
  wil::details::static_lazy<MTCUITelemetry>::Completer v3; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v3.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636228;
    qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v3.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v3);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v2 && *v2 )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v3.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636228;
      qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v3.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v3);
    }
    *((_BYTE *)Context + 104) = *<args_0>;
  }
}

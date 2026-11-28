/*
 * XREFs of ??$HardwareKeyPressed@AEAK_NAEA_N@MTCUITelemetry@@SAXAEAK$$QEA_NAEA_N@Z @ 0x180462378
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180464390 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1804629AC (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1804632DC (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed<unsigned long &,bool,bool &>(
        unsigned int *<args_0>,
        bool *<args_1>,
        bool *<args_2>)
{
  _DWORD *v6; // rdx
  LPVOID Context; // [rsp+20h] [rbp-20h] BYREF
  wil::details::static_lazy<MTCUITelemetry>::Completer v8; // [rsp+28h] [rbp-18h] BYREF
  int fPending; // [rsp+88h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v8.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636228;
    qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v8.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v8);
  }
  v6 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v6 && *v6 )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v8.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636228;
      qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v8.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v8);
    }
    MTCUITelemetry::HardwareKeyPressed_((MTCUITelemetry *)Context, *<args_0>, *<args_1>, *<args_2>);
  }
}

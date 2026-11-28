/*
 * XREFs of ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x180467118
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180467AA0 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1804629AC (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x180467728 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 */

void MTCUITelemetry::MTCUIDisappeared<>()
{
  _DWORD *v0; // rdx
  wil::details::static_lazy<MTCUITelemetry>::Completer v1; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+50h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+28h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636228;
    qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v1.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v1);
  }
  v0 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v0 && *v0 )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v1.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636228;
      qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v1.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v1);
    }
    MTCUITelemetry::MTCUIDisappeared_((MTCUITelemetry *)Context);
  }
}

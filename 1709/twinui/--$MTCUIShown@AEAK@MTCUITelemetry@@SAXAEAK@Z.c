/*
 * XREFs of ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x1804671E8
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x180467BD4 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1804629AC (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 */

void __fastcall MTCUITelemetry::MTCUIShown<unsigned long &>(unsigned int *<args_0>)
{
  _DWORD *v2; // rdx
  int v3; // edi
  _QWORD *v4; // rbx
  wil::details::static_lazy<MTCUITelemetry>::Completer v5; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+68h] [rbp+38h] BYREF
  LPVOID Context; // [rsp+70h] [rbp+40h] BYREF

  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636228;
    qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v5.m_flags = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v5);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v2 && *v2 )
  {
    InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v5.m_pSelf = (wil::details::static_lazy<MTCUITelemetry> *)&`MTCUITelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636228;
      qword_180636228 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      v5.m_flags = 0;
      wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(&v5);
    }
    v3 = *<args_0>;
    v4 = Context;
    v4[12] = GetTickCount64();
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    v4[10] = 0LL;
    *((_DWORD *)v4 + 22) = v3;
  }
}

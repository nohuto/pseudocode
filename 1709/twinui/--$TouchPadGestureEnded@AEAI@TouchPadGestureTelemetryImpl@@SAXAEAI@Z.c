/*
 * XREFs of ??$TouchPadGestureEnded@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x180441934
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1804410C8 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000FAF8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x180441AF4 (-TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 */

void __fastcall TouchPadGestureTelemetryImpl::TouchPadGestureEnded<unsigned int &>(unsigned int *<args_0>)
{
  _DWORD *v2; // rdx
  TouchPadGestureTelemetryImpl *v3; // rcx
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v4; // [rsp+20h] [rbp-10h] BYREF
  int fPending; // [rsp+58h] [rbp+28h] BYREF
  LPVOID Context; // [rsp+60h] [rbp+30h] BYREF

  InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    Context = &qword_180636850;
    qword_180636850 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    v4.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
  }
  v2 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v2 && *v2 )
  {
    InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v4.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
      Context = &qword_180636850;
      qword_180636850 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
      v4.m_flags = 0;
      wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
    }
    TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(v3, *<args_0>);
  }
}

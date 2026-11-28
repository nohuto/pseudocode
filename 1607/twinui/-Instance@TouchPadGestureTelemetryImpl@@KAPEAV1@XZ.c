/*
 * XREFs of ?Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ @ 0x18053ECEC
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x18053E498 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18053E670 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003BD4C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct TouchPadGestureTelemetryImpl *TouchPadGestureTelemetryImpl::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`TouchPadGestureTelemetryImpl::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TouchPadGestureTelemetryImpl::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TouchPadGestureTelemetryImpl::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180788370;
    v1 = &`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    qword_180788370 = (__int64)&TouchPadGestureTelemetryImpl::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct TouchPadGestureTelemetryImpl *)Context;
}

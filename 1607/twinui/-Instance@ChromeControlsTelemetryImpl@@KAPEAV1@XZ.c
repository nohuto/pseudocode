/*
 * XREFs of ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18059CCD4
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAJJ@Z @ 0x1803030E0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAJJ@Z.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180303270 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003BD4C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct ChromeControlsTelemetryImpl *ChromeControlsTelemetryImpl::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`ChromeControlsTelemetryImpl::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ChromeControlsTelemetryImpl::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ChromeControlsTelemetryImpl::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180788428;
    v1 = &`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    qword_180788428 = (__int64)&ChromeControlsTelemetryImpl::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct ChromeControlsTelemetryImpl *)Context;
}

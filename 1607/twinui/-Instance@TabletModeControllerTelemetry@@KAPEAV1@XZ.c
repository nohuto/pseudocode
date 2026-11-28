/*
 * XREFs of ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18001BFC0 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x180106C60 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180107778 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18053AEC0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18053B1D0 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18053BB40 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003BD4C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct TabletModeControllerTelemetry *TabletModeControllerTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`TabletModeControllerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeControllerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TabletModeControllerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180787890;
    v1 = &`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    qword_180787890 = (__int64)&TabletModeControllerTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct TabletModeControllerTelemetry *)Context;
}

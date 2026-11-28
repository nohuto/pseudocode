/*
 * XREFs of ?Instance@PlayToReceiverManagerLogging@@KAPEAV1@XZ @ 0x1800D6D84
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800D5A80 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800D6550 (--1Completer@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x1800D67B4 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800D6890 (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x1800D6E20 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800D7520 (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D7880 (-zInternalStart@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1804A69B0 (-NotifyFailure@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1804A6F20 (-StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1804A7180 (-StopActivity@RunActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ @ 0x1804A73E0 (-StopActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@MEAAXXZ.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1804A7704 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct PlayToReceiverManagerLogging *PlayToReceiverManagerLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`PlayToReceiverManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PlayToReceiverManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`PlayToReceiverManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787CB0;
    qword_180787CB0[0] = &PlayToReceiverManagerLogging::`vftable';
    qword_180787CC8 = (__int64)&`PlayToReceiverManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787CB0,
      (const struct _TlgProvider_t *const)&`PlayToReceiverManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`PlayToReceiverManagerLogging::Instance'::`2'::wrapper, 0, qword_180787CB0);
  }
  return (struct PlayToReceiverManagerLogging *)Context;
}

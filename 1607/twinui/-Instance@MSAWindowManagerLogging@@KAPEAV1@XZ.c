/*
 * XREFs of ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D6628
 * Callers:
 *     ??$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D54E0 (--$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800D65B4 (--1-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800D6604 (--1-$_TlgActivityBase@V-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1800D66D0 (-StopActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D7368 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z @ 0x18041F9B0 (-MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z.c)
 *     ?MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18041FA70 (-MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z @ 0x18041FB04 (-MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18041FBA0 (-NotifyFailure@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StartActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420344 (-StartActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420408 (-StartActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1804204CC (-StartActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420590 (-StartActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420654 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x180420718 (-StartActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1804207E0 (-StopActivity@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x180420A40 (-StopActivity@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x180420CA0 (-StopActivity@MonitorChangeActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x180420F00 (-StopActivity@PresentationChangeActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x180421160 (-StopActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@MEAAXXZ @ 0x1804213C0 (-StopActivity@ViewChangeActivity@MSAWindowManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct MSAWindowManagerLogging *MSAWindowManagerLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`MSAWindowManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MSAWindowManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`MSAWindowManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787C80;
    qword_180787C80[0] = &MSAWindowManagerLogging::`vftable';
    qword_180787C98 = (__int64)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787C80,
      (const struct _TlgProvider_t *const)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, qword_180787C80);
  }
  return (struct MSAWindowManagerLogging *)Context;
}

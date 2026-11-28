/*
 * XREFs of ?Instance@DesktopIconLayoutLogging@@KAPEAV1@XZ @ 0x1800AA1B4
 * Callers:
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A9BA4 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?NotifyFailure@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800A9BF0 (-NotifyFailure@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A9D90 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A9EE8 (-zInternalStart@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StopActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1800A9F90 (-StopActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800AA0E4 (-StartActivity@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ??$LayoutAdded@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z @ 0x1804AF4F0 (--$LayoutAdded@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z.c)
 *     ??$LayoutRestored@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z @ 0x1804AF598 (--$LayoutRestored@AEAH@MonitorChangedActivity@DesktopIconLayoutTelemetry@@QEAAXAEAH@Z.c)
 *     ?StartActivity@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1804AFB44 (-StartActivity@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXHH@Z @ 0x1804AFC10 (-Stop@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXHH@Z.c)
 *     ?StopActivity@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1804AFED0 (-StopActivity@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

struct DesktopIconLayoutLogging *DesktopIconLayoutLogging::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`DesktopIconLayoutLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DesktopIconLayoutLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DesktopIconLayoutLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE458;
    qword_1806BE458[0] = &DesktopIconLayoutLogging::`vftable';
    qword_1806BE470 = (__int64)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BE458,
      (const struct _TlgProvider_t *const)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1806BE458);
  }
  return (struct DesktopIconLayoutLogging *)Context;
}

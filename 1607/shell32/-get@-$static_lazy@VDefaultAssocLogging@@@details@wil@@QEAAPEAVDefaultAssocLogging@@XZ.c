/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802F4100
 * Callers:
 *     ??$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBG$$QEAPEAG@Z @ 0x1802EECD4 (--$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEB.c)
 *     ??1?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802EEFD8 (--1-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F028C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802F0970 (-NotifyFailure@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1802F1B1C (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F2014 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1802F20F8 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F2200 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x1802F22E4 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F2444 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x1802F2584 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x1802F28A0 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ @ 0x1802F2B30 (-StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ @ 0x1802F2DC0 (-StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x1802F3050 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802F46B8 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<DefaultAssocLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE350;
    qword_1806BE350[0] = &DefaultAssocLogging::`vftable';
    qword_1806BE368 = (__int64)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BE350,
      (const struct _TlgProvider_t *const)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, qword_1806BE350);
  }
  return Context;
}

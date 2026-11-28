/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BB844
 * Callers:
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x1800B9960 (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800B9A10 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ?StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ @ 0x1800B9B30 (-StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x1800BB650 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800BB7C8 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ??1?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BB920 (--1-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BBA54 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BBAF8 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180241F20 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180242B00 (-NotifyFailure@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180243620 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180243754 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180243820 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x180243950 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ @ 0x180243BB0 (-StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x180243E10 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<DefaultAssocLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F1430;
    qword_1805F1430[0] = &Shell32Logging::`vftable';
    qword_1805F1448 = (struct _TlgProvider_t *)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1430, qword_1805F1448);
    InitOnceComplete(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, qword_1805F1430);
  }
  return Context;
}

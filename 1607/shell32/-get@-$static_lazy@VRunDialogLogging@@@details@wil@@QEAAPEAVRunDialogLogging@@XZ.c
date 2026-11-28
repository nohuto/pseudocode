/*
 * XREFs of ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18013810C
 * Callers:
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180137E04 (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VRu.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180137EEC (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180137FD4 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x1801381B0 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x180138288 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x180138340 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z @ 0x180138418 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802D9FC4 (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Act_ea_1802D9FC4.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802DA910 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?NotifyFailure@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802DACC0 (-NotifyFailure@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802DB08C (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DB210 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x1802DB360 (-StopActivity@BrowseDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPVOID wil::details::static_lazy<RunDialogLogging>::get()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`RunDialogLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1806BE770;
    qword_1806BE770[0] = &RunDialogLogging::`vftable';
    qword_1806BE788 = (__int64)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1806BE770,
      (const struct _TlgProvider_t *const)&`RunDialogLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`RunDialogLogging::Instance'::`2'::wrapper, 0, qword_1806BE770);
  }
  return Context;
}

/*
 * XREFs of ?Instance@ApplicationHostLogging@@KAPEAV1@XZ @ 0x180027CF0
 * Callers:
 *     ??$Start@$$V@ActivationWorkerThread@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x180025DF4 (--$Start@$$V@ActivationWorkerThread@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@HandleViewCreated@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x180025E84 (--$Start@$$V@HandleViewCreated@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@HandleViewDestroyed@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x1800263E4 (--$Start@$$V@HandleViewDestroyed@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x180026B0C (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     ??1?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800279D0 (--1-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180027B34 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?zInternalStart@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180027BEC (-zInternalStart@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180027CCC (--1-$_TlgActivityBase@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ @ 0x1800290D0 (-StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ??$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x1800291B4 (--$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 *     ?StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ @ 0x180029D50 (-StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ @ 0x180029E40 (-StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ @ 0x180029F30 (-StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180289190 (-NotifyFailure@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct ApplicationHostLogging *ApplicationHostLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ApplicationHostLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ApplicationHostLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ApplicationHostLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ApplicationHostLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180780F80;
    qword_180780F80[0] = &ApplicationHostLogging::`vftable';
    qword_180780F98 = (__int64)&`ApplicationHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180780F80,
      (const struct _TlgProvider_t *const)&`ApplicationHostLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ApplicationHostLogging::Instance'::`2'::wrapper, 0, qword_180780F80);
  }
  return (struct ApplicationHostLogging *)Context;
}

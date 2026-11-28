/*
 * XREFs of ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x18017B2F0
 * Callers:
 *     ??$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18017AE6C (--$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017AF9C (-Stop@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?zInternalStart@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18017B0F4 (-zInternalStart@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x18017B15C (--$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEA.c)
 *     ?StopActivity@StartMenuReposition@StartMenuExperienceTelemetry@@MEAAXXZ @ 0x18017B1F0 (-StopActivity@StartMenuReposition@StartMenuExperienceTelemetry@@MEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18017B2CC (--1-$_TlgActivityBase@V-$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18017B38C (--1-$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x18035E588 (--$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z.c)
 *     ?KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x18035EFC0 (-KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18035F040 (-NotifyFailure@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x18035F440 (-StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@MEAAXXZ @ 0x18035F5C0 (-StopActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct StartMenuExperienceLogging *StartMenuExperienceLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`StartMenuExperienceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartMenuExperienceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`StartMenuExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartMenuExperienceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787160;
    qword_180787160[0] = &StartMenuExperienceLogging::`vftable';
    qword_180787178 = (__int64)&`StartMenuExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787160,
      (const struct _TlgProvider_t *const)&`StartMenuExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`StartMenuExperienceLogging::Instance'::`2'::wrapper, 0, qword_180787160);
  }
  return (struct StartMenuExperienceLogging *)Context;
}

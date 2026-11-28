/*
 * XREFs of ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801DD638
 * Callers:
 *     ??$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingTelemetryFlags@@$$QEA_N@Z @ 0x1801DBDFC (--$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTeleme.c)
 *     ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x1801DEC70 (--$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActi.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KW4FlightingTelemetryFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAK$$QEAW4FlightingTelemetryFlags@@@Z @ 0x1801DED74 (--$FlightSettingsEnablePreviewBuildsChange@KW4FlightingTelemetryFlags@@@FlightSettingsTelemetryC.c)
 *     ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x1801DEE30 (--$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z.c)
 *     ??1?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801DF9FC (--1-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?NotifyFailure@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801E27C0 (-NotifyFailure@-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflec.c)
 *     ?StartActivity@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXXZ @ 0x1801E2CB4 (-StartActivity@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E2F84 (-Stop@-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?StopActivity@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@MEAAXXZ @ 0x1801E30B0 (-StopActivity@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@MEAAXXZ.c)
 *     ??$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingTelemetryFlags@@$$QEA_N@Z @ 0x1801E46C8 (--$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetr.c)
 *     ??R?$ScopeExitFn@V_lambda_a54b67c3b9003536b17416d6bac267a1_@@@details@wil@@QEAAXXZ @ 0x1801E6E0C (--R-$ScopeExitFn@V_lambda_a54b67c3b9003536b17416d6bac267a1_@@@details@wil@@QEAAXXZ.c)
 *     ??R?$ScopeExitFn@V_lambda_aada51d6a5f73342cfb7adf86286d3da_@@@details@wil@@QEAAXXZ @ 0x1801E6EA0 (--R-$ScopeExitFn@V_lambda_aada51d6a5f73342cfb7adf86286d3da_@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct FlightSettingsTelemetryProvider *FlightSettingsTelemetryProvider::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`FlightSettingsTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180457900;
    qword_180457900[0] = &FlightSettingsTelemetryProvider::`vftable';
    qword_180457918 = (__int64)&`FlightSettingsTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180457900,
      (const struct _TlgProvider_t *)&`FlightSettingsTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`FlightSettingsTelemetryProvider::Instance'::`2'::wrapper, 0, qword_180457900);
  }
  return (struct FlightSettingsTelemetryProvider *)Context;
}

/*
 * XREFs of ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801B1108
 * Callers:
 *     ??$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x1801AF6EC (--$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTeleme.c)
 *     ??1Completer@?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x1801B01D0 (--1Completer@-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAK$$QEAW4FlightingAdminFlowFlags@@@Z @ 0x1801B2CD0 (--$FlightSettingsEnablePreviewBuildsChange@KW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryC.c)
 *     ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x1801B2E38 (--$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z.c)
 *     ??$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x1801B91C8 (--$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetr.c)
 *     ??$AccountProviderAddAccountCalled@AEAJ@FlightSettingsTelemetryClass@@SAXAEAJ@Z @ 0x1801BBD8C (--$AccountProviderAddAccountCalled@AEAJ@FlightSettingsTelemetryClass@@SAXAEAJ@Z.c)
 *     ??$AccountProviderHandlerCalled@AEAJ@FlightSettingsTelemetryClass@@SAXAEAJ@Z @ 0x1801BBED4 (--$AccountProviderHandlerCalled@AEAJ@FlightSettingsTelemetryClass@@SAXAEAJ@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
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
    Context = qword_1803A68D0;
    qword_1803A68D0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A68E8 = (__int64)&`FlightSettingsTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A68D0,
      (const struct _TlgProvider_t *)&`FlightSettingsTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`FlightSettingsTelemetryProvider::Instance'::`2'::wrapper, 0, qword_1803A68D0);
  }
  return (struct FlightSettingsTelemetryProvider *)Context;
}

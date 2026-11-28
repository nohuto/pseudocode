/*
 * XREFs of ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x1801AE1C4
 * Callers:
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9A50 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9AD8 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z @ 0x1801A9B60 (--$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z.c)
 *     ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x1801A9BE8 (--$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9C70 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9CF8 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9D80 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9E08 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x1801A9E90 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z @ 0x1801AA378 (--$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AA400 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??1?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801AAB64 (--1-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801AAC20 (--1-$_TlgActivityBase@V-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801AE4C0 (-NotifyFailure@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRe.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x1801AEE38 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AEF58 (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?StopActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@MEAAXXZ @ 0x1801AF080 (-StopActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@MEAAXXZ.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct CorpDeviceManagementSettingsLogging *CorpDeviceManagementSettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CorpDeviceManagementSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CorpDeviceManagementSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CorpDeviceManagementSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CorpDeviceManagementSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180458068;
    qword_180458068 = &CorpDeviceManagementSettingsLogging::`vftable';
    qword_180458080 = (__int64)&`CorpDeviceManagementSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180458068,
      (const struct _TlgProvider_t *)&`CorpDeviceManagementSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`CorpDeviceManagementSettingsLogging::Instance'::`2'::wrapper, 0, &qword_180458068);
  }
  return (struct CorpDeviceManagementSettingsLogging *)Context;
}

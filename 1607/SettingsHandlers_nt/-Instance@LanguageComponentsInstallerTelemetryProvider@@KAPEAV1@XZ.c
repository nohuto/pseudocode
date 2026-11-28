/*
 * XREFs of ?Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ @ 0x1802A2B0C
 * Callers:
 *     ??1?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802A2704 (--1-$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802A279C (--1-$_TlgActivityBase@V-$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflec.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802A2BB0 (-NotifyFailure@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$.c)
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3400 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3520 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802A3640 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802A38E0 (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1802A3B80 (-StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1802A3DD0 (-StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802A42E4 (-zInternalStart@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct LanguageComponentsInstallerTelemetryProvider *LanguageComponentsInstallerTelemetryProvider::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    Context = qword_180458350;
    qword_180458350[0] = &LanguageComponentsInstallerTelemetryProvider::`vftable';
    qword_180458368 = (__int64)&`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180458350,
      (const struct _TlgProvider_t *)&`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper, 0, qword_180458350);
  }
  return (struct LanguageComponentsInstallerTelemetryProvider *)Context;
}

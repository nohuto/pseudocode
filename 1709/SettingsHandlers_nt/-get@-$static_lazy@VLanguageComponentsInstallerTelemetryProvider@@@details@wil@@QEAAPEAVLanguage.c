/*
 * XREFs of ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x180203E40
 * Callers:
 *     ??1?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180202664 (--1-$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802028A0 (-NotifyFailure@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgRef.c)
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202FA8 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18020309C (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180203190 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18020343C (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1802036F0 (-StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x180203970 (-StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180203F20 (-zInternalStart@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgRe.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(
    &`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper,
    0,
    (PBOOL)&fPending,
    &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_1803C42E0;
    qword_1803C42E0[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C42F8 = (struct _TlgProvider_t *)&`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803C42E0, qword_1803C42F8, v3);
    InitOnceComplete(&`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper, 0, qword_1803C42E0);
  }
  return Context;
}

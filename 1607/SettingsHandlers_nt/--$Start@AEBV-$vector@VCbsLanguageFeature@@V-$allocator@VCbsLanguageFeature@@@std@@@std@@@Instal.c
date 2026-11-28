/*
 * XREFs of ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A24C4
 * Callers:
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3050 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802A2604 (--0-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3400 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  LanguageComponentsInstallerTelemetry::InstallationRequest::StartActivity(a1, a2);
  return a1;
}

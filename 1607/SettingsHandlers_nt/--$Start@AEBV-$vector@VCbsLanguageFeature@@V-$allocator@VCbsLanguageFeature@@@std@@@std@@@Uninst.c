/*
 * XREFs of ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@UninstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A250C
 * Callers:
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3170 (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802A2604 (--0-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3520 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 */

struct wil::details::IFailureCallback *__fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  LanguageComponentsInstallerTelemetry::UninstallationRequest::StartActivity(a1, a2);
  return a1;
}

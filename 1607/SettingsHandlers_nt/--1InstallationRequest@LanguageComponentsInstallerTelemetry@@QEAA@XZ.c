/*
 * XREFs of ??1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1802A27D4
 * Callers:
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3050 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 *     _RequestFeaturesInstallation_::_1_::dtor$0 @ 0x1802A313A (_RequestFeaturesInstallation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802A2930 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_Tl.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::~InstallationRequest(
        LanguageComponentsInstallerTelemetry::InstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

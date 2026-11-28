/*
 * XREFs of ??1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1802026B4
 * Callers:
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202BD0 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 *     _RequestFeaturesInstallation_::_1_::dtor$0 @ 0x180202CD5 (_RequestFeaturesInstallation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180202704 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflector.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::~InstallationRequest(
        LanguageComponentsInstallerTelemetry::InstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

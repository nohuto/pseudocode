/*
 * XREFs of ??1UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1802026DC
 * Callers:
 *     _RequestFeaturesUninstallation_::_1_::dtor$0 @ 0x180202DEE (_RequestFeaturesUninstallation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180202704 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflector.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::~UninstallationRequest(
        LanguageComponentsInstallerTelemetry::UninstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1802A2800
 * Callers:
 *     _RequestFeaturesUninstallation_::_1_::dtor$0 @ 0x1802A3233 (_RequestFeaturesUninstallation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802A2930 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$00$0CAAAAAAAAAAA@$04U_Tl.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::~UninstallationRequest(
        LanguageComponentsInstallerTelemetry::UninstallationRequest *this)
{
  *(_QWORD *)this = &LanguageComponentsInstallerTelemetry::UninstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

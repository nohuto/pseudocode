/*
 * XREFs of ??1IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1804D60A8
 * Callers:
 *     _CreativeFramework::Policy::IsPlacementPolicyAllowed_::_1_::dtor$0 @ 0x1804DB72F (_CreativeFramework--Policy--IsPlacementPolicyAllowed_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804D60D0 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::~IsPolicyAllowedActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this)
{
  this->__vftable = (CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity_vtbl *)CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}

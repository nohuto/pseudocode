/*
 * XREFs of ??1StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1802E0870
 * Callers:
 *     _CreativeFramework::Policy::GetStorePolicy_::_1_::dtor$0 @ 0x1802E0D15 (_CreativeFramework--Policy--GetStorePolicy_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802E08D8 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflec.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::~StorePolicyActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this)
{
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

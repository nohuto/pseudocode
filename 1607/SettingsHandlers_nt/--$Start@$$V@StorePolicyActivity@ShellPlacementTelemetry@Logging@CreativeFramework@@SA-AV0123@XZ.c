/*
 * XREFs of ??$Start@$$V@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@XZ @ 0x1802E05F8
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x1802E0ABC (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E0674 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x1802E149C (-StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ.c)
 */

CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *__fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Start<>(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this)
{
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::StartActivity(this);
  return this;
}

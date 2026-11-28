/*
 * XREFs of ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x180289888
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18028A03C (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802898C8 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag.c)
 *     ?StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI@Z @ 0x18028A4E0 (-StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI.c)
 */

CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *__fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Start<unsigned int>(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this,
        unsigned int *a2)
{
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "IsPolicyAllowedActivity");
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity(this, *a2);
  return this;
}

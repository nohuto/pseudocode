/*
 * XREFs of ?AddRef@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18022D470
 * Callers:
 *     ?AddRef@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x18012AFC0 (-AddRef@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?AddRef@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x18012AFD0 (-AddRef@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@Applicat_ea_18012AFD0.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCA@EAAKXZ @ 0x18012AFE0 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@2.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCI@EAAKXZ @ 0x18012AFF0 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaunc_ea_18012AFF0.c)
 *     ?AddRef@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBI@EAAKXZ @ 0x18012D4D0 (-AddRef@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@Applicat_ea_18012D4D0.c)
 *     ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801BE780 (--$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012.c)
 *     ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022CF10 (--$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap.c)
 *     ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x18022D4B0 (-AddRef@CContactManagerBroker@@UEAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126E0C (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Microsoft::WRL::FtmBase,0>::AddRef(
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Microsoft::WRL::FtmBase,0> *this)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownIncrementReference(&this->refcount_);
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 72) & 4) == 0 && v1 == 2 )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  return v3;
}

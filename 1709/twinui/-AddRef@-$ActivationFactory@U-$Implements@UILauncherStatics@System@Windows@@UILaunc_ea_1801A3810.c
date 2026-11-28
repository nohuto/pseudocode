/*
 * XREFs of ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801A3810
 * Callers:
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1800FFB60 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@2.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800FFB70 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaunc_ea_1800FFB70.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800FFB80 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaunc_ea_1800FFB80.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCI@EAAKXZ @ 0x1800FFB90 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaunc_ea_1800FFB90.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WDA@EAAKXZ @ 0x1800FFBA0 (-AddRef@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaunc_ea_1800FFBA0.c)
 *     ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18019C680 (--$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012.c)
 *     ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1801A38D0 (-AddRef@CBrokeredLauncher@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::AddRef(
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedIncrement(&this->refcount_);
  if ( (this->flags_ & 4) == 0 && v1 == 2 )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}

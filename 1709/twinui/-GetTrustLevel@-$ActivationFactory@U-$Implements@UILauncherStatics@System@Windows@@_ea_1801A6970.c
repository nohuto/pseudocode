/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x1801A6970
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800FFF20 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherSta.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FFF30 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1800FFF30.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FFF40 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1800FFF40.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FFF50 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1800FFF50.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FFF60 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1800FFF60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0> *this,
        TrustLevel *trustLvl)
{
  Microsoft::WRL::Details::CreatorMap *entry; // rax

  entry = this->entry_;
  if ( entry )
    *trustLvl = (__int64)entry->getTrustLevel();
  else
    *trustLvl = FullTrust;
  return 0LL;
}

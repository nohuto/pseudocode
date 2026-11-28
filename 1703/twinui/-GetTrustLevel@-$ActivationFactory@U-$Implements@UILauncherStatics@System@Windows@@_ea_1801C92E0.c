/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x1801C92E0
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18012B300 (-GetTrustLevel@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationMod.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18012B310 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherSta.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18012B320 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_18012B320.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18012B330 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_18012B330.c)
 *     ?GetTrustLevel@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@VFtmBase@WRL@Microsoft@@$0A@@WRL@Microsoft@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18012D540 (-GetTrustLevel@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@A_ea_18012D540.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Microsoft::WRL::FtmBase,0> *this,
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

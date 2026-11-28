/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@78@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z @ 0x18032C8A0
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1801DD4E0 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherSta.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801DD4F0 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1801DD4F0.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1801DD500 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1801DD500.c)
 *     ?GetTrustLevel@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1801DF560 (-GetTrustLevel@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@_ea_1801DF560.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    *a2 = (*(__int64 (**)(void))(v2 + 16))();
  else
    *a2 = 2;
  return 0LL;
}

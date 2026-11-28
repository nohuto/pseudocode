/*
 * XREFs of ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802CF5C0
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DD310 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@.c)
 *     ?GetIids@CBrokeredLauncher@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DD3B0 (-GetIids@CBrokeredLauncher@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DD3C0 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1801DD3C0.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@VNil@Details@23@$0A@@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DD3D0 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1801DD3D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::Details::Nil,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451;
    v6[2] = GUID_234261a8_9db3_4683_aa42_dc6f51d33847;
    v6[3] = GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

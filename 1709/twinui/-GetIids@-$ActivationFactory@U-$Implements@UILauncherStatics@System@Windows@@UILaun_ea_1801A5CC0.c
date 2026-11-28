/*
 * XREFs of ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801A5CC0
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FFD30 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@.c)
 *     ?GetIids@CBrokeredLauncher@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FFD40 (-GetIids@CBrokeredLauncher@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CBrokeredLauncher@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FFDC0 (-GetIids@CBrokeredLauncher@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CBrokeredLauncher@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FFDD0 (-GetIids@CBrokeredLauncher@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FFDE0 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1800FFDE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::GetIids(
        CBrokeredLauncher *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451;
    v6[2] = GUID_234261a8_9db3_4683_aa42_dc6f51d33847;
    v6[3] = GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2;
    *iidCount = 4;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

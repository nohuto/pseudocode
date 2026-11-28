/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C634C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C63E8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_1801C63E8.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil> > >,1,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  const _GUID *v9; // r9
  __int64 v10; // r11
  __int64 result; // rax
  _QWORD *v12; // r8
  __int64 v13; // r11
  const _GUID *v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // r10

  if ( InlineIsEqualGUID(riid, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451) )
  {
LABEL_10:
    *v5 = v6;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v4, &GUID_234261a8_9db3_4683_aa42_dc6f51d33847) )
  {
    *v8 = v10;
LABEL_4:
    result = 0LL;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v7, &GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2) )
  {
    *v12 = v13 + 8;
    goto LABEL_4;
  }
  result = 2147500034LL;
LABEL_8:
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v9, &GUID_cbec102c_e5cf_4a7c_aeaf_636883833d9c) )
    goto LABEL_10;
  if ( InlineIsEqualGUID(v14, &GUID_4226291e_4bf7_4153_9c97_ca3118e17688) )
  {
    *v15 = v16 + 8;
    return 0LL;
  }
  return 2147500034LL;
}

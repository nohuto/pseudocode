/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$00U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18019BFAC
 * Callers:
 *     ??$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18019C680 (--$CreateActivationFactory@VCBrokeredLauncher@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012.c)
 *     ?QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A9A10 (-QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil> **v6; // r8
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  const _GUID *v10; // rcx
  _QWORD *v11; // r8
  int v12; // r9d
  __int64 v13; // r11
  int v14; // eax
  const _GUID *v16; // rcx
  _QWORD *v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // r11
  _QWORD *v20; // r8
  __int64 v21; // r11

  if ( InlineIsEqualGUID(riid, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451) )
  {
    *v6 = this;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_234261a8_9db3_4683_aa42_dc6f51d33847) )
  {
    *v8 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2) )
  {
    *v11 = v13 + 8;
    v14 = v12;
  }
  else
  {
    v14 = -2147467262;
  }
  if ( v14 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v10, &GUID_cbec102c_e5cf_4a7c_aeaf_636883833d9c) )
  {
    *v17 = v19;
  }
  else if ( InlineIsEqualGUID(v16, &GUID_4226291e_4bf7_4153_9c97_ca3118e17688) )
  {
    *v20 = v21 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v18;
}

/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@789@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804B62A4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B6EC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1804B6EC0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00VCActivatedEventArgsBase@@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@678@U?$CloakedIid@UIInitializeApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804B61B0 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00VCActivated.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,IWeakReferenceSource,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2>::CanCastToHelper<1>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  int v9; // r9d
  __int64 v10; // r10
  int v11; // eax
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r10
  const GUID *v16; // rcx
  _QWORD *v17; // r8
  __int64 v18; // r10
  unsigned int v19; // r11d

  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeApplicationViewActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastToHelper<1>(
              a1,
              a2) >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_0c44717b_19f7_48d6_b046_cf22826eaa74) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_3751b892_f670_4f8d_af13_9cd405db1f36) )
  {
    *v8 = v10 + 8;
    v11 = v9;
  }
  else
  {
    v11 = -2147467262;
  }
  if ( v11 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v12, &GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52) )
  {
    *v13 = v15;
  }
  else if ( InlineIsEqualGUID(v16, &GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345) )
  {
    *v17 = v18 + 8;
  }
  else
  {
    return v19;
  }
  return v14;
}

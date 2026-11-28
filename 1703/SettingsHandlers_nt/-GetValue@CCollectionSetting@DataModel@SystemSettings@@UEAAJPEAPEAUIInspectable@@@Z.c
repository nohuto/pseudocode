/*
 * XREFs of ?GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800615F0
 * Callers:
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F18D0 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@5678@@Z @ 0x180058AD4 (--$Make@V-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCollectionSetting::GetValue(
        SystemSettings::DataModel::CCollectionSetting *this,
        struct IInspectable **a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v7; // esi
  const GUID *v9; // rcx
  __int64 v10; // r9
  const GUID *v11; // r11
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  int CanCastTo; // ebx
  const GUID *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r10
  const GUID *v20; // r11
  int v21; // ebx
  struct IInspectable *v22; // r10
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  struct IInspectable *v26; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IInspectable *v28; // [rsp+60h] [rbp+30h] BYREF
  __int64 v29; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v4 = (_QWORD *)((char *)this + 200);
  if ( !*((_QWORD *)this + 25) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 200);
    *v4 = 0LL;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *> const &,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::permission>(&v29);
    v5 = v29;
    v6 = (v29 != 0) - 1;
    v7 = -2147024882;
    if ( v29 )
    {
      v7 = 0;
      v5 = 0LL;
      *v4 = v29;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v6 == -1 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x9D6,
        (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)v7);
      return v7;
    }
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v28 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v9, v11) )
  {
    v28 = (struct IInspectable *)v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    goto LABEL_25;
  }
  if ( InlineIsEqualGUID(v12, &GUID_ca56de18_3714_5673_982e_3ea0322179bc) )
  {
    v15 = v14;
    v28 = (struct IInspectable *)v14;
    CanCastTo = 0;
    goto LABEL_20;
  }
  if ( InlineIsEqualGUID(v13, &GUID_2aab4305_70a6_58fc_8050_199102b52440) )
  {
    v15 = v19;
    v28 = (struct IInspectable *)v19;
LABEL_14:
    v21 = 0;
    goto LABEL_18;
  }
  if ( InlineIsEqualGUID(v17, &GUID_c5267a7c_640e_5cfc_a7cc_401ccf426e36) )
  {
    v15 = (__int64)&v22[1];
    v28 = v22 + 1;
    goto LABEL_14;
  }
  v21 = -2147467262;
LABEL_18:
  if ( v21 < 0 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  v18 + 24,
                  v20);
    v15 = (__int64)v28;
LABEL_20:
    if ( CanCastTo < 0 )
    {
      v23 = (unsigned int)CanCastTo;
      v24 = 2523LL;
      goto LABEL_27;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
LABEL_25:
  v25 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)this + 256LL))(this);
  CanCastTo = v25;
  if ( v25 >= 0 )
  {
    v26 = v28;
    v28 = 0LL;
    *a2 = v26;
    CanCastTo = 0;
    goto LABEL_29;
  }
  v23 = (unsigned int)v25;
  v24 = 2524LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v24,
    (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)v23);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@12@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@$$QEAUpermission@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@Z @ 0x180177834 (--$Make@V-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017C274 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x18027CDC8 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  struct IInspectable *v3; // rbx
  struct IInspectable *v4; // rcx
  int v5; // r14d
  int CanCastTo; // edi
  __int64 v7; // rdx
  int ColorChoicesSortedForUI; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // r14d
  unsigned int *v13; // r15
  int v14; // eax
  __int64 v15; // rdx
  const GUID *v16; // rcx
  const GUID *v17; // r9
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  const GUID *v20; // rcx
  struct IInspectable *v21; // r8
  const GUID *v22; // r9
  int v23; // edi
  struct IInspectable *v24; // r8
  int v26[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct IInspectable *v27; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v28[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v29[48]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v28[1] = -2LL;
  v28[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v28);
  v3 = 0LL;
  v28[0] = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v27);
  v4 = v27;
  v5 = (v27 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v27 )
  {
    CanCastTo = 0;
    v3 = v27;
    v4 = 0LL;
    v28[0] = v27;
  }
  if ( v4 )
    ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->Release)(v4);
  if ( v5 == -1 )
  {
    v7 = 710LL;
LABEL_35:
    v11 = (unsigned int)CanCastTo;
    goto LABEL_36;
  }
  v26[0] = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(v26, v29);
  CanCastTo = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v11 = (unsigned int)ColorChoicesSortedForUI;
    v7 = 719LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v11);
    goto LABEL_38;
  }
  v12 = 0;
  if ( v26[0] <= 0 )
  {
LABEL_18:
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v10, v9);
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v16, v17) )
    {
      *a2 = v3;
      ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->AddRef)(v3);
      goto LABEL_37;
    }
    if ( InlineIsEqualGUID(v18, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
    {
      *a2 = v3;
      CanCastTo = 0;
      goto LABEL_30;
    }
    if ( InlineIsEqualGUID(v19, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a2 = v21;
    }
    else
    {
      if ( !InlineIsEqualGUID(v20, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        v23 = -2147467262;
        goto LABEL_28;
      }
      *a2 = v24 + 1;
    }
    v23 = 0;
LABEL_28:
    if ( v23 >= 0 )
    {
LABEL_31:
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
LABEL_37:
      CanCastTo = 0;
      goto LABEL_38;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (__int64)&v3[3],
                  v22);
LABEL_30:
    if ( CanCastTo < 0 )
    {
      v7 = 781LL;
      goto LABEL_35;
    }
    goto LABEL_31;
  }
  v13 = v29;
  while ( 1 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v14 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v13, &v27);
    CanCastTo = v14;
    if ( v14 < 0 )
      break;
    v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v3,
            0,
            (__int64)v27,
            1);
    CanCastTo = v14;
    if ( v14 < 0 )
    {
      v15 = 727LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    ++v12;
    ++v13;
    if ( v12 >= v26[0] )
      goto LABEL_18;
  }
  v15 = 726LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v28);
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017EB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@12@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@$$QEAUpermission@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@@Z @ 0x180177834 (--$Make@V-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 *     ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ @ 0x18017E8F8 (-GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rbx
  struct IInspectable *v5; // rcx
  int v6; // r14d
  int CanCastTo; // edi
  __int64 v8; // rdx
  int ColorHistory; // eax
  unsigned __int64 v10; // r9
  int v11; // r14d
  unsigned int *v12; // r12
  int v13; // eax
  __int64 v14; // rdx
  const GUID *v15; // rcx
  const GUID *v16; // r9
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  struct IInspectable *v20; // r8
  const GUID *v21; // r9
  int v22; // edi
  struct IInspectable *v23; // r8
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct IInspectable *v26; // [rsp+80h] [rbp+50h] BYREF
  struct IInspectable *v27; // [rsp+88h] [rbp+58h] BYREF

  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v27);
  v4 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v26);
  v5 = v26;
  v6 = (v26 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v26 )
  {
    CanCastTo = 0;
    v4 = v26;
    v5 = 0LL;
    v27 = v26;
  }
  if ( v5 )
    ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->Release)(v5);
  if ( v6 == -1 )
  {
    v8 = 134LL;
LABEL_35:
    v10 = (unsigned int)CanCastTo;
    goto LABEL_36;
  }
  ColorHistory = SystemSettings::Personalization::ColorSetting_RecentColors::GetColorHistory(this);
  CanCastTo = ColorHistory;
  if ( ColorHistory < 0 )
  {
    v10 = (unsigned int)ColorHistory;
    v8 = 136LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)v10);
    goto LABEL_38;
  }
  v11 = 0;
  if ( *((int *)this + 71) <= 0 )
  {
LABEL_18:
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v15, v16) )
    {
      *a2 = v4;
      ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->AddRef)(v4);
      goto LABEL_37;
    }
    if ( InlineIsEqualGUID(v17, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
    {
      *a2 = v4;
      CanCastTo = 0;
      goto LABEL_30;
    }
    if ( InlineIsEqualGUID(v18, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a2 = v20;
    }
    else
    {
      if ( !InlineIsEqualGUID(v19, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        v22 = -2147467262;
        goto LABEL_28;
      }
      *a2 = v23 + 1;
    }
    v22 = 0;
LABEL_28:
    if ( v22 >= 0 )
    {
LABEL_31:
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
LABEL_37:
      CanCastTo = 0;
      goto LABEL_38;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (__int64)&v4[3],
                  v21);
LABEL_30:
    if ( CanCastTo < 0 )
    {
      v8 = 146LL;
      goto LABEL_35;
    }
    goto LABEL_31;
  }
  v12 = (unsigned int *)((char *)this + 232);
  while ( 1 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v12, &v26);
    CanCastTo = v13;
    if ( v13 < 0 )
      break;
    v13 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v4,
            0,
            (__int64)v26,
            1);
    CanCastTo = v13;
    if ( v13 < 0 )
    {
      v14 = 143LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    ++v11;
    ++v12;
    if ( v11 >= *((_DWORD *)this + 71) )
      goto LABEL_18;
  }
  v14 = 142LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v27);
  return (unsigned int)CanCastTo;
}

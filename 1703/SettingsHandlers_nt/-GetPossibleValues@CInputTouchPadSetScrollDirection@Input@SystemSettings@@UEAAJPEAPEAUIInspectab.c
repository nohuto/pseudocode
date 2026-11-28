/*
 * XREFs of ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B4DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800A850C (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x1801B6528 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::GetPossibleValues(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct IInspectable **a2)
{
  unsigned int v4; // edi
  int inited; // eax
  unsigned int v6; // ebx
  struct IInspectable *v8; // rbx
  __int64 v9; // rcx
  int v10; // ebp
  int CanCastTo; // esi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // ebp
  const WCHAR **v15; // r15
  int appended; // eax
  const GUID *v17; // rcx
  const GUID *v18; // r9
  const GUID *v19; // rcx
  const GUID *v20; // rcx
  const GUID *v21; // rcx
  struct IInspectable *v22; // r8
  const GUID *v23; // r9
  int v24; // esi
  struct IInspectable *v25; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v27; // [rsp+68h] [rbp+10h] BYREF
  struct IInspectable *v28; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
  v6 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v27);
  v8 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v28);
  v9 = (__int64)v28;
  v10 = (v28 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v28 )
  {
    CanCastTo = 0;
    v8 = v28;
    v9 = 0LL;
    v27 = (__int64)v28;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v10 == -1 )
  {
    v12 = (unsigned int)CanCastTo;
    v13 = 138LL;
    goto LABEL_30;
  }
  v14 = 0;
  v15 = (const WCHAR **)((char *)this + 232);
  do
  {
    appended = SystemSettings::DataModel::AppendStringToVector(*v15, (__int64)v8);
    CanCastTo = appended;
    if ( appended < 0 )
    {
      v12 = (unsigned int)appended;
      v13 = 141LL;
      goto LABEL_30;
    }
    ++v14;
    v15 += 3;
  }
  while ( v14 < 2 );
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v17, v18) )
  {
    *a2 = v8;
    ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->AddRef)(v8);
    goto LABEL_31;
  }
  if ( InlineIsEqualGUID(v19, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
  {
    *a2 = v8;
    CanCastTo = 0;
    goto LABEL_24;
  }
  if ( InlineIsEqualGUID(v20, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
  {
    *a2 = v22;
LABEL_18:
    v24 = 0;
    goto LABEL_22;
  }
  if ( InlineIsEqualGUID(v21, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
  {
    *a2 = v25 + 1;
    goto LABEL_18;
  }
  v24 = -2147467262;
LABEL_22:
  if ( v24 >= 0 )
    goto LABEL_25;
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                (__int64)&v8[3],
                v23);
LABEL_24:
  if ( CanCastTo >= 0 )
  {
LABEL_25:
    ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    goto LABEL_31;
  }
  v12 = (unsigned int)CanCastTo;
  v13 = 143LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)v12);
  v4 = CanCastTo;
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v27);
  return v4;
}

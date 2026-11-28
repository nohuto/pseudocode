/*
 * XREFs of ?GetPossibleValues@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D06F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Make@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@PEAPEAV12345@@Z @ 0x18006966C (-Make@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collect.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::GetPossibleValues(
        _QWORD *a1,
        __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  int v8; // eax
  int CanCastTo; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  __int64 v13; // rbp
  __int64 v14; // rbx
  int v15; // eax
  const GUID *v16; // rcx
  const GUID *v17; // r9
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  __int64 v20; // rdx
  const GUID *v21; // rcx
  __int64 v22; // r8
  const GUID *v23; // r9
  int v24; // edi
  __int64 v25; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IInspectable *v27; // [rsp+50h] [rbp+8h] BYREF
  __int64 v28; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
  v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Make(
         v7,
         &v28);
  CanCastTo = v8;
  if ( v8 >= 0 )
  {
    v12 = a1[26];
    v13 = 0LL;
    v14 = v28;
    if ( v12 )
    {
      while ( 1 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        v15 = SystemSettings::DataModel::PropValueHelper::CreateString(**(HSTRING **)(a1[25] + 8 * v13), &v27);
        CanCastTo = v15;
        if ( v15 < 0 )
          break;
        v15 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                v14,
                0,
                (__int64)v27,
                1);
        CanCastTo = v15;
        if ( v15 < 0 )
        {
          v20 = 109LL;
          goto LABEL_15;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( ++v13 >= v12 )
          goto LABEL_9;
      }
      v20 = 108LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_31;
    }
LABEL_9:
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v16, v17) )
    {
      *a2 = v14;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      goto LABEL_30;
    }
    if ( InlineIsEqualGUID(v18, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
    {
      *a2 = v14;
      CanCastTo = 0;
      goto LABEL_24;
    }
    if ( InlineIsEqualGUID(v19, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a2 = v22;
    }
    else
    {
      if ( !InlineIsEqualGUID(v21, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        v24 = -2147467262;
        goto LABEL_22;
      }
      *a2 = v25 + 8;
    }
    v24 = 0;
LABEL_22:
    if ( v24 >= 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_30:
      CanCastTo = 0;
      goto LABEL_31;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  v14 + 24,
                  v23);
LABEL_24:
    if ( CanCastTo < 0 )
    {
      v10 = (unsigned int)CanCastTo;
      v11 = 112LL;
      goto LABEL_29;
    }
    goto LABEL_25;
  }
  v10 = (unsigned int)v8;
  v11 = 103LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)v10);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
  return (unsigned int)CanCastTo;
}

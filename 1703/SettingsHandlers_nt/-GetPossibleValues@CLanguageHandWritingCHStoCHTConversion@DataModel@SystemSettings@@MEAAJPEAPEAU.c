/*
 * XREFs of ?GetPossibleValues@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F8990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetPossibleValues(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        struct IInspectable **a2)
{
  struct IInspectable *v3; // rbx
  struct IInspectable *v4; // rcx
  int v5; // r15d
  int ResourceStringById; // edi
  int v7; // r14d
  unsigned __int16 **v8; // r8
  const GUID *v9; // rcx
  const GUID *v10; // r9
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  struct IInspectable *v14; // r8
  const GUID *v15; // r9
  struct IInspectable *v16; // r8
  struct IInspectable *v18; // [rsp+28h] [rbp-89h] BYREF
  struct IInspectable *v19; // [rsp+30h] [rbp-81h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-79h] BYREF
  __int64 v21; // [rsp+40h] [rbp-71h]
  __int64 v22; // [rsp+48h] [rbp-69h]
  __int64 v23; // [rsp+50h] [rbp-61h]
  wchar_t Buffer[64]; // [rsp+58h] [rbp-59h] BYREF

  v23 = -2LL;
  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  v3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v18);
  v4 = v18;
  v5 = (v18 != 0LL) - 1;
  ResourceStringById = -2147024882;
  if ( v18 )
  {
    ResourceStringById = 0;
    v3 = v18;
    v4 = 0LL;
    v19 = v18;
  }
  if ( v4 )
    ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->Release)(v4);
  v7 = 0;
  if ( v5 != -1 )
  {
    do
    {
      if ( v7 > 2 )
        break;
      ResourceStringById = StringCchPrintfW(
                             Buffer,
                             64LL,
                             L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                             (unsigned int)v7);
      if ( ResourceStringById >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)Buffer,
                               &v20,
                               v8);
        if ( ResourceStringById >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v20, &v18);
          if ( ResourceStringById >= 0 )
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   (__int64)v3,
                                   0,
                                   (__int64)v18,
                                   1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      ++v7;
    }
    while ( ResourceStringById >= 0 );
  }
  if ( ResourceStringById < 0 )
    goto LABEL_30;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v9, v10) )
  {
    *a2 = v3;
    ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->AddRef)(v3);
    ResourceStringById = 0;
    goto LABEL_30;
  }
  if ( !InlineIsEqualGUID(v11, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
  {
    if ( InlineIsEqualGUID(v12, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a2 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        ResourceStringById = -2147467262;
        goto LABEL_25;
      }
      *a2 = v16 + 1;
    }
    ResourceStringById = 0;
LABEL_25:
    if ( ResourceStringById >= 0 )
    {
LABEL_28:
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
      goto LABEL_30;
    }
    ResourceStringById = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                           (__int64)&v3[3],
                           v15);
    goto LABEL_27;
  }
  *a2 = v3;
  ResourceStringById = 0;
LABEL_27:
  if ( ResourceStringById >= 0 )
    goto LABEL_28;
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  return (unsigned int)ResourceStringById;
}

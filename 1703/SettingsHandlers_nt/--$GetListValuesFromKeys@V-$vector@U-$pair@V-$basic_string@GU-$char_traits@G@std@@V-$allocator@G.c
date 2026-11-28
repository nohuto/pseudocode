/*
 * XREFs of ??$GetListValuesFromKeys@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@PEAPEAUIInspectable@@@Z @ 0x180058354
 * Callers:
 *     ?GetPossibleValues@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180060550 (-GetPossibleValues@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspe.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetListValuesFromKeys<std::vector<std::pair<std::wstring,std::wstring>>>(
        __int64 a1,
        const unsigned __int16 ***a2,
        _QWORD *a3)
{
  int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  const unsigned __int16 **v8; // rdi
  const unsigned __int16 *i; // rbx
  const unsigned __int16 *v10; // r14
  int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // r14d
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rax
  const GUID *v17; // rcx
  __int64 v18; // r8
  const GUID *v19; // r10
  const GUID *v20; // rcx
  const GUID *v21; // rcx
  __int64 v22; // r8
  int CanCastTo; // ebx
  const GUID *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r10
  int v28; // ebx
  __int64 v29; // r9
  int v30[2]; // [rsp+20h] [rbp-38h]
  _QWORD v31[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v33; // [rsp+60h] [rbp+8h] BYREF
  struct IInspectable *v34; // [rsp+78h] [rbp+20h] BYREF

  v33 = a1;
  v31[1] = -2LL;
  try
  {
    *a3 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
    v33 = 0LL;
    v5 = 0;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>(v31);
    if ( v31[0] )
      v33 = v31[0];
    else
      v5 = -2147024882;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2E1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
      return (unsigned int)v5;
    }
    v8 = *a2;
    i = *v8;
    *(_QWORD *)v30 = *v8;
    while ( i != (const unsigned __int16 *)v8 )
    {
      v10 = i + 16;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( *((_QWORD *)i + 7) >= 8uLL )
        v10 = *(const unsigned __int16 **)v10;
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, &v34);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2E6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
        return v13;
      }
      LOBYTE(v12) = 1;
      v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v33,
              0LL,
              v34,
              v12,
              *(_QWORD *)v30);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2E7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
        return v15;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( !*((_BYTE *)i + 25) )
      {
        if ( *(_BYTE *)(*((_QWORD *)i + 2) + 25LL) )
        {
          while ( 1 )
          {
            v16 = *((_QWORD *)i + 1);
            if ( *(_BYTE *)(v16 + 25) || i != *(const unsigned __int16 **)(v16 + 16) )
              break;
            i = (const unsigned __int16 *)*((_QWORD *)i + 1);
          }
          i = (const unsigned __int16 *)*((_QWORD *)i + 1);
          *(_QWORD *)v30 = v16;
        }
        else
        {
          for ( i = (const unsigned __int16 *)*((_QWORD *)i + 2);
                !*(_BYTE *)(*(_QWORD *)i + 25LL);
                i = *(const unsigned __int16 **)i )
          {
            ;
          }
          *(_QWORD *)v30 = i;
        }
      }
    }
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v17, v19) )
    {
      *a3 = v18;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      goto LABEL_42;
    }
    if ( InlineIsEqualGUID(v20, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
    {
      *a3 = v22;
      CanCastTo = 0;
      goto LABEL_38;
    }
    if ( InlineIsEqualGUID(v21, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a3 = v26;
    }
    else
    {
      if ( !InlineIsEqualGUID(v24, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        v28 = -2147467262;
        goto LABEL_36;
      }
      *a3 = v29 + 8;
    }
    v28 = 0;
LABEL_36:
    if ( v28 >= 0 )
    {
LABEL_39:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
      return 0LL;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  v25 + 24,
                  v27,
                  a3);
LABEL_38:
    if ( CanCastTo < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2EA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)CanCastTo);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
      return (unsigned int)CanCastTo;
    }
    goto LABEL_39;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2EE,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v6);
  }
  return result;
}

/*
 * XREFs of ?GetPossibleValues@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E7060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800EAD10 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::GetPossibleValues(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rbx
  HSTRING v5; // rcx
  int v6; // edi
  int CanCastTo; // esi
  __int64 v8; // rdx
  unsigned __int64 v9; // r15
  const unsigned __int16 **v10; // r12
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v11; // rcx
  int v12; // eax
  HSTRING v13; // rdi
  const GUID *v14; // rcx
  const GUID *v15; // r9
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  struct IInspectable *v19; // r8
  const GUID *v20; // r9
  int v21; // esi
  struct IInspectable *v22; // r8
  __int64 v23; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF
  struct IInspectable *v27; // [rsp+80h] [rbp+50h] BYREF
  HSTRING v28; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
  v4 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&string);
  v5 = string;
  v6 = (string != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( string )
  {
    CanCastTo = 0;
    v4 = (struct IInspectable *)string;
    v5 = 0LL;
    v28 = string;
  }
  if ( v5 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v6 == -1 )
  {
    v8 = 414LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)CanCastTo);
  }
  else
  {
    v9 = 1LL;
    v10 = (const unsigned __int16 **)((char *)this + 216);
    while ( 1 )
    {
      v27 = 0LL;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v12 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
              v11,
              *v10,
              &string);
      CanCastTo = v12;
      v13 = string;
      if ( v12 < 0 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v12 = SystemSettings::DataModel::PropValueHelper::CreateString(v13, &v27);
      CanCastTo = v12;
      if ( v12 < 0 )
      {
        v23 = 422LL;
        goto LABEL_34;
      }
      v12 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v4,
              0,
              (__int64)v27,
              1);
      CanCastTo = v12;
      if ( v12 < 0 )
      {
        v23 = 423LL;
        goto LABEL_34;
      }
      WindowsDeleteString(v13);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      ++v9;
      ++v10;
      if ( v9 >= 4 )
      {
        *a2 = 0LL;
        if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v14, v15) )
        {
          *a2 = v4;
          ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->AddRef)(v4);
        }
        else
        {
          if ( InlineIsEqualGUID(v16, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
          {
            *a2 = v4;
            CanCastTo = 0;
LABEL_25:
            if ( CanCastTo < 0 )
            {
              v8 = 426LL;
              goto LABEL_7;
            }
            goto LABEL_26;
          }
          if ( InlineIsEqualGUID(v17, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
          {
            *a2 = v19;
            goto LABEL_19;
          }
          if ( InlineIsEqualGUID(v18, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
          {
            *a2 = v22 + 1;
LABEL_19:
            v21 = 0;
          }
          else
          {
            v21 = -2147467262;
          }
          if ( v21 < 0 )
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                          (__int64)&v4[3],
                          v20);
            goto LABEL_25;
          }
LABEL_26:
          ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
        }
        CanCastTo = 0;
        goto LABEL_35;
      }
    }
    v23 = 421LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)v12);
    WindowsDeleteString(v13);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
  return (unsigned int)CanCastTo;
}

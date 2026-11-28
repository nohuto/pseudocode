/*
 * XREFs of ?GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016BA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$FitChoiceEvent@AEAPEBG@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180168B7C (--$FitChoiceEvent@AEAPEBG@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEA.c)
 *     ??$Start@$$V@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180169564 (--$Start@$$V@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016A5E8 (--1BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180170AAC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetPossibleValues(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  struct IInspectable *v3; // rbx
  struct IInspectable *v4; // rcx
  int v5; // edi
  int CanCastTo; // esi
  __int64 v7; // rdx
  int v8; // r15d
  SystemSettings::DataModel **v9; // r12
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  HSTRING v12; // rdi
  const GUID *v13; // rcx
  const GUID *v14; // r9
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  struct IInspectable *v18; // r8
  const GUID *v19; // r9
  int v20; // esi
  struct IInspectable *v21; // r8
  __int64 v22; // rdx
  struct IInspectable *v24; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v26[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v27[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v26[1] = -2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::Start<>((PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *)v27);
  *a2 = 0LL;
  v26[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v26);
  v3 = 0LL;
  v26[0] = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v24);
  v4 = v24;
  v5 = (v24 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v24 )
  {
    CanCastTo = 0;
    v3 = v24;
    v4 = 0LL;
    v26[0] = v24;
  }
  if ( v4 )
    ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->Release)(v4);
  if ( v5 == -1 )
  {
    v7 = 700LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)CanCastTo);
  }
  else
  {
    v8 = 0;
    v9 = (SystemSettings::DataModel **)off_1804011F0;
    while ( 1 )
    {
      v24 = 0LL;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v9, &string, v10);
      CanCastTo = ResourceStringById;
      v12 = string;
      if ( ResourceStringById < 0 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v12, &v24);
      CanCastTo = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v22 = 707LL;
        goto LABEL_34;
      }
      ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                             (__int64)v3,
                             0,
                             (__int64)v24,
                             1);
      CanCastTo = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v22 = 709LL;
        goto LABEL_34;
      }
      PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::FitChoiceEvent<unsigned short const * &>(
        (__int64)v27,
        (LPCWSTR *)&off_1804011F0[v8]);
      WindowsDeleteString(v12);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      ++v8;
      ++v9;
      if ( v8 >= 6 )
      {
        *a2 = 0LL;
        if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v13, v14) )
        {
          *a2 = v3;
          ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->AddRef)(v3);
        }
        else
        {
          if ( InlineIsEqualGUID(v15, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
          {
            *a2 = v3;
            CanCastTo = 0;
LABEL_25:
            if ( CanCastTo < 0 )
            {
              v7 = 713LL;
              goto LABEL_7;
            }
            goto LABEL_26;
          }
          if ( InlineIsEqualGUID(v16, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
          {
            *a2 = v18;
            goto LABEL_19;
          }
          if ( InlineIsEqualGUID(v17, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
          {
            *a2 = v21 + 1;
LABEL_19:
            v20 = 0;
          }
          else
          {
            v20 = -2147467262;
          }
          if ( v20 < 0 )
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                          (__int64)&v3[3],
                          v19);
            goto LABEL_25;
          }
LABEL_26:
          ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
        }
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v27,
          0LL);
        CanCastTo = 0;
        goto LABEL_35;
      }
    }
    v22 = 706LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v12);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v26);
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::~BackgroundChooseFitGetPossibleValues((PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *)v27);
  return (unsigned int)CanCastTo;
}

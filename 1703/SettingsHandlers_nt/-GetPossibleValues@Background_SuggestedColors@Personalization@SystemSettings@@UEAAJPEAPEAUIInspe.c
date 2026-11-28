/*
 * XREFs of ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016C000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800681F8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x180197194 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180197634 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18027C978 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rbx
  struct IInspectable *v5; // rcx
  int v6; // r14d
  unsigned int CanCastTo; // edi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int BackgroundColorChoices; // eax
  int v11; // r15d
  int v12; // r14d
  unsigned int *v13; // r12
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int *v19; // r15
  int BackgroundColor; // eax
  int v21; // edx
  unsigned int *v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  const GUID *v25; // rcx
  const GUID *v26; // r9
  const GUID *v27; // rcx
  const GUID *v28; // rcx
  const GUID *v29; // rcx
  struct IInspectable *v30; // r8
  const GUID *v31; // r9
  int v32; // edi
  struct IInspectable *v33; // r8
  struct IInspectable *v35; // [rsp+28h] [rbp-69h] BYREF
  struct IInspectable *v36; // [rsp+30h] [rbp-61h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v38[24]; // [rsp+48h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  ppv[1] = (LPVOID)-2LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v36);
  v4 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v35);
  v5 = v35;
  v6 = (v35 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v35 )
  {
    CanCastTo = 0;
    v4 = v35;
    v5 = 0LL;
    v36 = v35;
  }
  if ( v5 )
    ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->Release)(v5);
  if ( v6 == -1 )
  {
    v8 = CanCastTo;
    v9 = 1238LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v8);
    goto LABEL_52;
  }
  LODWORD(v35) = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices((int *)&v35, v38);
  CanCastTo = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    v8 = (unsigned int)BackgroundColorChoices;
    v9 = 1242LL;
    goto LABEL_9;
  }
  v11 = 0;
  v12 = (int)v35;
  if ( (int)v35 <= 0 )
  {
LABEL_19:
    ppv[0] = 0LL;
    v16 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    CanCastTo = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 1256LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v17);
      goto LABEL_51;
    }
    v19 = (unsigned int *)((char *)this + 232);
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                        (unsigned int *)this + 58);
    CanCastTo = BackgroundColor;
    if ( BackgroundColor < 0 )
    {
      v17 = (unsigned int)BackgroundColor;
      v18 = 1257LL;
      goto LABEL_49;
    }
    v21 = 0;
    if ( v12 > 0 )
    {
      v22 = v38;
      while ( *v19 != *v22 )
      {
        ++v21;
        ++v22;
        if ( v21 >= v12 )
          goto LABEL_27;
      }
LABEL_33:
      *a2 = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v25, v26) )
      {
        *a2 = v4;
        ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->AddRef)(v4);
        goto LABEL_50;
      }
      if ( InlineIsEqualGUID(v27, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
      {
        *a2 = v4;
        CanCastTo = 0;
        goto LABEL_45;
      }
      if ( InlineIsEqualGUID(v28, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
      {
        *a2 = v30;
      }
      else
      {
        if ( !InlineIsEqualGUID(v29, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
        {
          v32 = -2147467262;
          goto LABEL_43;
        }
        *a2 = v33 + 1;
      }
      v32 = 0;
LABEL_43:
      if ( v32 >= 0 )
      {
LABEL_46:
        ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
LABEL_50:
        CanCastTo = 0;
        goto LABEL_51;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (__int64)&v4[3],
                    v31);
LABEL_45:
      if ( (CanCastTo & 0x80000000) != 0 )
      {
        v17 = CanCastTo;
        v18 = 1278LL;
        goto LABEL_49;
      }
      goto LABEL_46;
    }
LABEL_27:
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v23 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v19, &v35);
    CanCastTo = v23;
    if ( v23 >= 0 )
    {
      v23 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v4,
              0,
              (__int64)v35,
              1);
      CanCastTo = v23;
      if ( v23 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_33;
      }
      v24 = 1275LL;
    }
    else
    {
      v24 = 1274LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    goto LABEL_52;
  }
  v13 = v38;
  while ( 1 )
  {
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v14 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v13, &v35);
    CanCastTo = v14;
    if ( v14 < 0 )
      break;
    v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v4,
            0,
            (__int64)v35,
            1);
    CanCastTo = v14;
    if ( v14 < 0 )
    {
      v15 = 1250LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    ++v11;
    ++v13;
    if ( v11 >= v12 )
      goto LABEL_19;
  }
  v15 = 1249LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
LABEL_52:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v36);
  return CanCastTo;
}

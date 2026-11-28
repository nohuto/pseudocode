/*
 * XREFs of ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BBC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E734 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18006E650 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800A850C (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801BB758 (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA?AV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801BB810 (-GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA-AV-$map@V-$basic_st.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetPossibleValues(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rdi
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v5; // rcx
  int v6; // esi
  int CanCastTo; // ebx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int i; // ebx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // esi
  __int64 v13; // rdx
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *Instance; // rax
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v15; // rcx
  RTL_SRWLOCK *v16; // rax
  const WCHAR *v17; // rsi
  const WCHAR *j; // rbx
  const WCHAR *v19; // rcx
  int appended; // eax
  unsigned int v21; // r15d
  __int64 v23; // rax
  const GUID *v24; // rcx
  const GUID *v25; // r9
  const GUID *v26; // rcx
  const GUID *v27; // rcx
  const GUID *v28; // rcx
  struct IInspectable *v29; // r8
  const GUID *v30; // r9
  int v31; // ebx
  struct IInspectable *v32; // r8
  unsigned __int16 v33[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v34; // [rsp+38h] [rbp-40h]
  __int64 v35; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v37; // [rsp+88h] [rbp+10h] BYREF
  __int64 v38; // [rsp+90h] [rbp+18h] BYREF

  *a2 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
  v4 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v37);
  v5 = v37;
  v6 = (v37 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v37 )
  {
    CanCastTo = 0;
    v4 = (struct IInspectable *)v37;
    v5 = 0LL;
    v38 = (__int64)v37;
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::PenSettings::EnumerateModernAppsSingleton *))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v6 != -1 )
  {
    v9 = *((_DWORD *)this + 67);
    if ( v9 == 5 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 4 )
          goto LABEL_33;
        *(_QWORD *)v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
        v34 = -1LL;
        v35 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)(&off_1803FBCC8)[2 * i],
                               (STRSAFE_LPWSTR *)v33,
                               v11);
        if ( ResourceStringById < 0 )
          break;
        ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v33, (__int64)v4);
        if ( ResourceStringById < 0 )
        {
          v13 = 376LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v13,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          CanCastTo = ResourceStringById;
          goto LABEL_51;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      }
      v13 = 375LL;
      goto LABEL_15;
    }
    if ( v9 == 2 )
    {
      Instance = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(v5);
      (*(void (__fastcall **)(struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *, _QWORD, SystemSettings::PenSettings::DevicesPenSetActionModifierBase *))(*(_QWORD *)Instance + 72LL))(
        Instance,
        0LL,
        this);
      v16 = (RTL_SRWLOCK *)SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(v15);
      SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps(v16, (RTL_SRWLOCK *)v33);
      v17 = *(const WCHAR **)v33;
      j = **(const WCHAR ***)v33;
      while ( j != v17 )
      {
        v19 = j + 16;
        if ( *((_QWORD *)j + 7) >= 8uLL )
          v19 = *(const WCHAR **)v19;
        appended = SystemSettings::DataModel::AppendStringToVector(v19, (__int64)v4);
        v21 = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x184,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)appended);
          std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy((_QWORD **)v33);
          operator delete(*(void **)v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
          return v21;
        }
        if ( !*((_BYTE *)j + 25) )
        {
          if ( *(_BYTE *)(*((_QWORD *)j + 2) + 25LL) )
          {
            while ( 1 )
            {
              v23 = *((_QWORD *)j + 1);
              if ( *(_BYTE *)(v23 + 25) || j != *(const WCHAR **)(v23 + 16) )
                break;
              j = (const WCHAR *)*((_QWORD *)j + 1);
            }
            j = (const WCHAR *)*((_QWORD *)j + 1);
          }
          else
          {
            for ( j = (const WCHAR *)*((_QWORD *)j + 2); !*(_BYTE *)(*(_QWORD *)j + 25LL); j = *(const WCHAR **)j )
              ;
          }
        }
      }
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy((_QWORD **)v33);
      operator delete(*(void **)v33);
    }
LABEL_33:
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v24, v25) )
    {
      *a2 = v4;
      ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->AddRef)(v4);
      goto LABEL_50;
    }
    if ( InlineIsEqualGUID(v26, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
    {
      *a2 = v4;
      CanCastTo = 0;
      goto LABEL_45;
    }
    if ( InlineIsEqualGUID(v27, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a2 = v29;
    }
    else
    {
      if ( !InlineIsEqualGUID(v28, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        v31 = -2147467262;
        goto LABEL_43;
      }
      *a2 = v32 + 1;
    }
    v31 = 0;
LABEL_43:
    if ( v31 >= 0 )
    {
LABEL_46:
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
LABEL_50:
      CanCastTo = 0;
      goto LABEL_51;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (__int64)&v4[3],
                  v30);
LABEL_45:
    if ( CanCastTo < 0 )
    {
      v8 = 394LL;
      goto LABEL_49;
    }
    goto LABEL_46;
  }
  v8 = 368LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_51:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
  return (unsigned int)CanCastTo;
}

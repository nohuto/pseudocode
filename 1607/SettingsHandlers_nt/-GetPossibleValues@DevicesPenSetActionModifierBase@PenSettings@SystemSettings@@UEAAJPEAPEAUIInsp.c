/*
 * XREFs of ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C1C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180054428 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x180090790 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C166C (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA?AV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801C1730 (-GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA-AV-$map@V-$basic_st.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801C4B4C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetPossibleValues(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase *v3; // r14
  int *Value; // rbx
  unsigned int v5; // ecx
  void *v6; // rax
  __int64 v7; // rax
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v8; // rcx
  __int64 v9; // rsi
  int v10; // eax
  unsigned int i; // r14d
  unsigned __int16 **v12; // r8
  int ResourceStringById; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *Instance; // rax
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v17; // rcx
  RTL_SRWLOCK *v18; // rax
  const WCHAR *v19; // r14
  const WCHAR *j; // rdi
  const WCHAR *v21; // rcx
  int appended; // eax
  unsigned int v23; // r13d
  __int64 *v25; // rax
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned int v29; // edx
  __int64 *v30; // [rsp+30h] [rbp-78h]
  int TlsValue; // [rsp+38h] [rbp-70h] BYREF
  int *v32; // [rsp+40h] [rbp-68h]
  __int64 v33; // [rsp+48h] [rbp-60h]
  unsigned __int16 v34[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v35; // [rsp+58h] [rbp-50h]
  __int64 v36; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  DWORD v40; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v41; // [rsp+C8h] [rbp+20h] BYREF

  v33 = -2LL;
  v3 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v40 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v40 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v3);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        &asc_1803B1D80[479LL - v5],
        v3);
  }
  *a2 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v41);
  v41 = 0LL;
  v6 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6),
        (v9 = v7) == 0) )
  {
    v14 = -2147024882;
    v27 = 2147942414LL;
    v28 = 359LL;
    goto LABEL_53;
  }
  v41 = v7;
  v10 = *((_DWORD *)v3 + 67);
  if ( v10 == 5 )
  {
    for ( i = 0; i < 4; ++i )
    {
      *(_QWORD *)v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      v35 = -1LL;
      v36 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)(&off_180445A98)[2 * i],
                             (STRSAFE_LPWSTR *)v34,
                             v12);
      v14 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v15 = 366LL;
        goto LABEL_19;
      }
      ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v34, v9);
      v14 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v15 = 367LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
        goto LABEL_54;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
    }
    v3 = this;
    goto LABEL_42;
  }
  if ( v10 != 2 )
  {
LABEL_42:
    v26 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::CopyTo<IInspectable>(
            (__int64)&v41,
            a2);
    v14 = v26;
    if ( v26 >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v29 = 5 * *Value;
        if ( v29 > 0x1E1 )
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
            "                                                                                                            "
            "                                                                                                            "
            "                                                                                                            "
            "                                                                                                            "
            "                                                ",
            v3,
            0,
            v30);
        else
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
            &asc_1803B1D80[479LL - v29],
            v3,
            0,
            v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v41);
      if ( Value )
        --*Value;
      v14 = 0;
LABEL_56:
      TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v40);
      return v14;
    }
    v27 = (unsigned int)v26;
    v28 = 385LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)v27);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v41);
    if ( Value )
      --*Value;
    goto LABEL_56;
  }
  Instance = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(v8);
  (*(void (__fastcall **)(struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *, _QWORD, SystemSettings::PenSettings::DevicesPenSetActionModifierBase *))(*(_QWORD *)Instance + 72LL))(
    Instance,
    0LL,
    v3);
  v18 = (RTL_SRWLOCK *)SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance(v17);
  SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps(v18, (__int64 *)v34);
  v19 = *(const WCHAR **)v34;
  j = **(const WCHAR ***)v34;
LABEL_23:
  v30 = (__int64 *)j;
  while ( 1 )
  {
    if ( j == v19 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(v34);
      operator delete(*(void **)v34);
      v3 = this;
      goto LABEL_42;
    }
    v21 = j + 16;
    if ( *((_QWORD *)j + 7) >= 8uLL )
      v21 = *(const WCHAR **)v21;
    appended = SystemSettings::DataModel::AppendStringToVector(v21, v9);
    v23 = appended;
    if ( appended < 0 )
      break;
    if ( !*((_BYTE *)j + 25) )
    {
      if ( !*(_BYTE *)(*((_QWORD *)j + 2) + 25LL) )
      {
        for ( j = (const WCHAR *)*((_QWORD *)j + 2); !*(_BYTE *)(*(_QWORD *)j + 25LL); j = *(const WCHAR **)j )
          ;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v25 = (__int64 *)*((_QWORD *)j + 1);
        if ( *((_BYTE *)v25 + 25) || j != (const WCHAR *)v25[2] )
          break;
        j = (const WCHAR *)*((_QWORD *)j + 1);
      }
      j = (const WCHAR *)*((_QWORD *)j + 1);
      v30 = v25;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)appended);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(v34);
  operator delete(*(void **)v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v41);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v40);
  return v23;
}

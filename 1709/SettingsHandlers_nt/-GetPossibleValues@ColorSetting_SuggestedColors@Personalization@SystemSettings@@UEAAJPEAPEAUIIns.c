/*
 * XREFs of ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180150B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800501FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@QEAA@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@Upermission@01234@@Z @ 0x18014E9C4 (--0-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettin.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180151978 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801525A0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180237540 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // r14d
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ColorChoicesSortedForUI; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  unsigned int *v14; // r14
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  int v19[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct IInspectable *v20; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v22[48]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v21[1] = -2LL;
  v21[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v21);
  v3 = 0LL;
  v21[0] = 0LL;
  v4 = 0LL;
  v5 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5)) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = -1;
  }
  v7 = -2147024882;
  if ( v6 != -1 )
  {
    v7 = 0;
    v3 = v4;
    v4 = 0LL;
    v21[0] = v3;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 == -1 )
  {
    v8 = v7;
    v9 = 710LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v8);
    goto LABEL_27;
  }
  v19[0] = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(v19, v22);
  v7 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v9 = 719LL;
LABEL_24:
    v8 = (unsigned int)ColorChoicesSortedForUI;
    goto LABEL_25;
  }
  v13 = 0;
  if ( v19[0] <= 0 )
  {
LABEL_22:
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v12, v11);
    ColorChoicesSortedForUI = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                                v3,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a2);
    v7 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      v7 = 0;
      goto LABEL_27;
    }
    v9 = 781LL;
    goto LABEL_24;
  }
  v14 = v22;
  while ( 1 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v15 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v14, &v20);
    v7 = v15;
    if ( v15 < 0 )
      break;
    LOBYTE(v16) = 1;
    v15 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v3,
            0LL,
            v20,
            v16,
            *(_QWORD *)v19);
    v7 = v15;
    if ( v15 < 0 )
    {
      v17 = 727LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    ++v13;
    ++v14;
    if ( v13 >= v19[0] )
      goto LABEL_22;
  }
  v17 = 726LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v21);
  return v7;
}

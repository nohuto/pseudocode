/*
 * XREFs of ?GetPossibleValues@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C10F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800501FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180053F58 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058154 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180151978 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::GetPossibleValues(
        _QWORD *a1,
        _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int64 v8; // rbx
  void *v9; // rax
  int v10; // ebp
  unsigned int v11; // esi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // rbp
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IInspectable *v22; // [rsp+60h] [rbp+8h] BYREF
  __int64 v23; // [rsp+68h] [rbp+10h] BYREF

  v20 = -2LL;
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
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v23);
  v7 = 0LL;
  v23 = 0LL;
  v8 = 0LL;
  v9 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9)) != 0 )
  {
    v10 = 0;
  }
  else
  {
    v10 = -1;
  }
  v11 = -2147024882;
  if ( v10 != -1 )
  {
    v11 = 0;
    v7 = v8;
    v8 = 0LL;
    v23 = v7;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v10 == -1 )
  {
    v12 = v11;
    v13 = 103LL;
  }
  else
  {
    v14 = a1[28];
    v15 = 0LL;
    if ( v14 )
    {
      while ( 1 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v16 = SystemSettings::DataModel::PropValueHelper::CreateString(**(HSTRING **)(a1[27] + 8 * v15), &v22);
        v11 = v16;
        if ( v16 < 0 )
          break;
        LOBYTE(v17) = 1;
        v16 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                v7,
                0LL,
                v22,
                v17,
                v20);
        v11 = v16;
        if ( v16 < 0 )
        {
          v18 = 109LL;
          goto LABEL_20;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        if ( ++v15 >= v14 )
          goto LABEL_21;
      }
      v18 = 108LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_25;
    }
LABEL_21:
    v19 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
            v7,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v11 = v19;
    if ( v19 >= 0 )
    {
      v11 = 0;
      goto LABEL_25;
    }
    v12 = (unsigned int)v19;
    v13 = 112LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)v12);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v23);
  return v11;
}

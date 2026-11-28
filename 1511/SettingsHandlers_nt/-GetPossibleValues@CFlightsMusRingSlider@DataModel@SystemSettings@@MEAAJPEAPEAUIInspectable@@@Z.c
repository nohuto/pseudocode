/*
 * XREFs of ?GetPossibleValues@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B9A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18015DD94 (-InternalAddRef@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@.c)
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BA7FC (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::GetPossibleValues(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        struct IInspectable **a2)
{
  int CurrentSelection; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned __int64 v12; // r15
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned __int16 *v26; // [rsp+20h] [rbp-20h] BYREF
  __int64 v27; // [rsp+28h] [rbp-18h]
  __int64 v28; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IInspectable *v30; // [rsp+80h] [rbp+40h] BYREF
  __int64 v31; // [rsp+90h] [rbp+50h] BYREF
  __int64 v32; // [rsp+98h] [rbp+58h] BYREF

  if ( *((_BYTE *)this + 376) && *((_QWORD *)this + 124) )
  {
    *a2 = 0LL;
    CurrentSelection = SystemSettings::DataModel::CFlightsMusRingSlider::_GetCurrentSelection(this);
    v5 = CurrentSelection;
    if ( CurrentSelection < 0 )
    {
      v6 = (unsigned int)CurrentSelection;
      v7 = 218LL;
LABEL_5:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)v6);
      return v5;
    }
    if ( !*((_QWORD *)this + 43) )
    {
      v5 = -2147467259;
      v7 = 219LL;
      v6 = 2147500037LL;
      goto LABEL_5;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v31);
    v31 = 0LL;
    v9 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9
      && (v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9),
          (v11 = v10) != 0) )
    {
      v12 = *((_QWORD *)this + 40);
      v31 = v10;
      v13 = 0LL;
      if ( v12 )
      {
        while ( 1 )
        {
          v14 = *((_QWORD *)this + 39);
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v32 = 0LL;
          v15 = *(_QWORD *)(v14 + 8 * v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v15 + 32LL))(v15, &v26);
          v5 = v16;
          if ( v16 < 0 )
            break;
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          v17 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v26, &v30);
          v5 = v17;
          if ( v17 < 0 )
          {
            v20 = 235LL;
            goto LABEL_21;
          }
          v17 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                  v11,
                  0,
                  (__int64)v30,
                  1);
          v5 = v17;
          if ( v17 < 0 )
          {
            v20 = 238LL;
LABEL_21:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              v20,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
              (const char *)(unsigned int)v17);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          if ( ++v13 >= v12 )
            goto LABEL_31;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          231LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
          (const char *)(unsigned int)v16);
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        goto LABEL_35;
      }
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_MusRingDisabledName",
                             &v26,
                             v18);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          245LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v31);
        return v5;
      }
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      v21 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v26, &v30);
      v5 = v21;
      if ( v21 < 0 )
      {
        v22 = 248LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v22,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        goto LABEL_29;
      }
      v21 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v11,
              0,
              (__int64)v30,
              0);
      v5 = v21;
      if ( v21 < 0 )
      {
        v22 = 251LL;
        goto LABEL_28;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalAddRef(&v31);
      *((_QWORD *)this + 44) = v11;
      v23 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              v11,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v5 = v23;
      if ( v23 >= 0 )
        goto LABEL_35;
      v24 = (unsigned int)v23;
      v25 = 261LL;
    }
    else
    {
      v5 = -2147024882;
      v25 = 223LL;
      v24 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)v24);
    goto LABEL_35;
  }
  return 0LL;
}

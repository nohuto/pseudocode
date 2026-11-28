/*
 * XREFs of ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800902B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800502E0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$I_ea_1800502E0.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180053FFC (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18008F568 (--$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPolicy@.c)
 *     ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18008F650 (--$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPoli.c)
 *     ?IsValidItem@CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800906B0 (-IsValidItem@CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAutoplayKnownDevices::GetValue(
        SystemSettings::DataModel::CAutoplayKnownDevices *this,
        struct IInspectable **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // r14d
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  SystemSettings::DataModel::CAutoplayDeviceHandler **v12; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v13; // rbx
  __int64 v14; // rcx
  __int64 *v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  SystemSettings::DataModel::CAutoplayDeviceHandler *v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-28h] BYREF
  const unsigned __int16 *v23; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  char v27; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+58h] BYREF

  v22[1] = -2LL;
  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  v3 = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  v5 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5
    || (v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v5),
        v6 = 0,
        !v4) )
  {
    v6 = -1;
  }
  v7 = -2147024882;
  if ( v6 != -1 )
  {
    v7 = 0;
    v3 = v4;
    v4 = 0LL;
    v19 = v3;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 == -1 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x241,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
      (const char *)v7);
    goto LABEL_40;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v8 = QuerySourceCreateFromKey(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v28);
  v7 = v8;
  if ( v8 == -2147024894 )
  {
    v7 = 0;
    goto LABEL_39;
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x249,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_39;
  }
  v29 = 0LL;
  v9 = v28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, &v29);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x24C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_38;
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  while ( 1 )
  {
    v11 = v29;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 **))(*(_QWORD *)v11 + 24LL))(
           v11,
           1LL,
           &v23) )
    {
      v17 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>>(
              v3,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v7 = v17;
      if ( v17 >= 0 )
        v7 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x264,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v17);
      goto LABEL_37;
    }
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, char *))(*(_QWORD *)v28 + 40LL))(
           v28,
           v23,
           L"DXPDeviceCPLDefault",
           &v27) >= 0 )
    {
      v12 = (SystemSettings::DataModel::CAutoplayDeviceHandler **)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDxpDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                                                                    &v20,
                                                                    &v23);
      v13 = *v12;
      *v12 = 0LL;
      v21 = v13;
      v14 = v20;
      if ( !v20 )
        goto LABEL_26;
      v20 = 0LL;
      goto LABEL_25;
    }
    v15 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
            v22,
            &v23);
    v13 = 0LL;
    if ( &v21 != (SystemSettings::DataModel::CAutoplayDeviceHandler **)v15 )
    {
      v13 = (SystemSettings::DataModel::CAutoplayDeviceHandler *)*v15;
      *v15 = 0LL;
    }
    v21 = v13;
    v14 = v22[0];
    if ( v22[0] )
    {
      v22[0] = 0LL;
LABEL_25:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
LABEL_26:
    if ( !v13 )
      break;
    if ( SystemSettings::DataModel::CAutoplayDeviceHandler::IsValidItem(v13) )
    {
      v16 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              v3,
              0,
              (__int64)v13,
              1);
      v7 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x260,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_32;
      }
    }
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
    (const char *)0x8007000ELL);
LABEL_32:
  if ( v13 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  return v7;
}

/*
 * XREFs of ?GetNamedValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180179180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800501FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180053F58 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180151978 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x18017A488 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CWifiInCsSetting::GetNamedValue(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int PowerSetting; // edi
  bool v6; // r14
  const unsigned __int16 *v7; // r8
  __int64 v8; // rbx
  void *v9; // rax
  const struct _GUID *v10; // r9
  __int64 v11; // rax
  unsigned int v12; // esi
  unsigned __int16 **v13; // r8
  unsigned int *v15; // [rsp+30h] [rbp-61h]
  struct IInspectable *v16; // [rsp+38h] [rbp-59h] BYREF
  __int64 v17; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h]
  __int64 v20; // [rsp+58h] [rbp-39h]
  __int64 v21; // [rsp+60h] [rbp-31h]
  _BYTE OutputBuffer[80]; // [rsp+68h] [rbp-29h] BYREF

  v21 = -2LL;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  PowerSetting = -2147467259;
  v6 = 1;
  LODWORD(v16) = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v7) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v17);
    v8 = 0LL;
    v17 = 0LL;
    v9 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9);
      if ( v11 )
        v8 = v11;
      v17 = v8;
    }
    LOBYTE(v10) = 1;
    PowerSetting = SystemSettings::DataModel::g_GetPowerSetting(
                     0LL,
                     (struct _GUID *)&NO_SUBGROUP_GUID,
                     &GUID_CONNECTIVITY_IN_STANDBY,
                     v10,
                     (bool)&v16,
                     v15);
    if ( PowerSetting >= 0
      && (_DWORD)v16 != 2
      && !CallNtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu) )
    {
      v6 = OutputBuffer[2] != 0;
    }
    v12 = 0;
    if ( PowerSetting >= 0 )
    {
      do
      {
        if ( v12 >= 3 )
          break;
        if ( v6 || *((_DWORD *)&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 4 * v12 + 2) != 2 )
        {
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          PowerSetting = SystemSettings::DataModel::GetResourceStringById(
                           *(&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 2 * v12),
                           &v18,
                           v13);
          v16 = 0LL;
          if ( PowerSetting >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            PowerSetting = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v18, &v16);
            if ( PowerSetting >= 0 )
              PowerSetting = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               v8,
                               0,
                               (__int64)v16,
                               1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
        ++v12;
      }
      while ( PowerSetting >= 0 );
      if ( PowerSetting >= 0 )
        PowerSetting = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                         v8,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v17);
  }
  return (unsigned int)PowerSetting;
}

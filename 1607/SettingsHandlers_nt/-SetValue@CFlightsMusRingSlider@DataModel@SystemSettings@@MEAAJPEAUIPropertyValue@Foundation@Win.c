/*
 * XREFs of ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E5820
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180057290 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800BBE0C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801DAAC4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801DAAC4.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801E0DFC (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E6604 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetr.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::SetValue(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  char *StringRawBuffer; // rax
  int v12; // eax
  int v13; // esi
  unsigned __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r15
  int v17; // eax
  int updated; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h]
  const WCHAR *v28[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v30; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+D0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+D8h] [rbp+58h] BYREF

  if ( !*((_BYTE *)this + 392) )
    return 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, __int64 *))a2)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 88LL))(v21, &v30);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( v30 != -1 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
               *((_QWORD *)this + 46),
               v30,
               &v20);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v9 = v20;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
          v6 = v10;
          if ( v10 >= 0 )
          {
            memset(v28, 0, 24);
            StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v28,
                    StringRawBuffer,
                    0xFFFFFFFFFFFFFFFFuLL);
            v6 = v12;
            if ( v12 >= 0 )
            {
              v13 = -2147319765;
              v14 = 0LL;
              if ( *((_QWORD *)this + 42) )
              {
                while ( 1 )
                {
                  v31 = 0LL;
                  v15 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
                          (_QWORD *)this + 41,
                          v14,
                          &v31);
                  v6 = v15;
                  if ( v15 < 0 )
                    break;
                  v22 = 0LL;
                  v23 = 0LL;
                  v24 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                  v23 = -1LL;
                  v24 = -1LL;
                  v16 = v31;
                  v17 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v31 + 32LL))(v31, &v22);
                  v6 = v17;
                  if ( v17 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x12F,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                      (const char *)(unsigned int)v17);
LABEL_34:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                    goto LABEL_36;
                  }
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         v28,
                         &v22) == 2 )
                  {
                    v25 = 0LL;
                    v26 = 0LL;
                    v27 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                    v26 = -1LL;
                    v27 = -1LL;
                    updated = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v25);
                    v6 = updated;
                    if ( updated >= 0 )
                    {
                      updated = SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(this, v25, 2LL);
                      v6 = updated;
                      if ( updated >= 0 )
                      {
                        v31 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(
                          (__int64 *)this + 45,
                          v16);
                        v13 = 0;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                        goto LABEL_20;
                      }
                      v19 = 313LL;
                    }
                    else
                    {
                      v19 = 309LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v19,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                      (const char *)(unsigned int)updated);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                    goto LABEL_34;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                  if ( ++v14 >= *((_QWORD *)this + 42) )
                    goto LABEL_20;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12C,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                  (const char *)(unsigned int)v15);
LABEL_36:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
              }
              else
              {
LABEL_20:
                SystemSettings::DataModel::CSettingBase::OnValueChanged(
                  (RTL_SRWLOCK *)this,
                  (const WCHAR *)&stru_1803937C0);
                if ( v13 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x142,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                    (const char *)(unsigned int)v13);
                v6 = v13;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x123,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                (const char *)(unsigned int)v12);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11F,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
              (const char *)(unsigned int)v10);
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
            (const char *)(unsigned int)v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      goto LABEL_26;
    }
    v7 = 275LL;
  }
  else
  {
    v7 = 271LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
    (const char *)(unsigned int)v5);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v6;
}

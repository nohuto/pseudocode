/*
 * XREFs of ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BA420
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1800218A0 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AE524 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801AE524.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801B062C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B5B44 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801B738C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801BB268 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::SetValue(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  size_t *StringRawBuffer; // rax
  int v12; // eax
  int v13; // edi
  unsigned __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r15
  int v17; // eax
  int updated; // eax
  SystemSettings::DataModel *v19; // rcx
  __int64 v20; // rdx
  bool IsAdminAndUACAllTheWayUp; // al
  __int64 v22; // [rsp+20h] [rbp-60h] BYREF
  __int64 v23; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h]
  __int64 v26; // [rsp+40h] [rbp-40h]
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h]
  __int64 v29; // [rsp+58h] [rbp-28h]
  const WCHAR *v30[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v32; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+D0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+D8h] [rbp+58h] BYREF

  if ( !*((_BYTE *)this + 376) )
    return 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, __int64 *))a2)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v23);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 88LL))(v23, &v32);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( v32 != -1 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
               *((_QWORD *)this + 44),
               v32,
               &v22);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v9 = v22;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
          v6 = v10;
          if ( v10 >= 0 )
          {
            memset(v30, 0, 24);
            StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v30,
                    StringRawBuffer,
                    0xFFFFFFFFFFFFFFFFuLL);
            v6 = v12;
            if ( v12 >= 0 )
            {
              v13 = -2147319765;
              v14 = 0LL;
              if ( *((_QWORD *)this + 40) )
              {
                while ( 1 )
                {
                  v33 = 0LL;
                  v15 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
                          (_QWORD *)this + 39,
                          v14,
                          &v33);
                  v6 = v15;
                  if ( v15 < 0 )
                    break;
                  v24 = 0LL;
                  v25 = 0LL;
                  v26 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                  v25 = -1LL;
                  v26 = -1LL;
                  v16 = v33;
                  v17 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v33 + 32LL))(v33, &v24);
                  v6 = v17;
                  if ( v17 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      304LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                      (const char *)(unsigned int)v17);
LABEL_34:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                    goto LABEL_36;
                  }
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         v30,
                         &v24) == 2 )
                  {
                    v27 = 0LL;
                    v28 = 0LL;
                    v29 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                    v28 = -1LL;
                    v29 = -1LL;
                    updated = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v27);
                    v6 = updated;
                    if ( updated >= 0 )
                    {
                      IsAdminAndUACAllTheWayUp = SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v19);
                      updated = SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(
                                  this,
                                  v27,
                                  IsAdminAndUACAllTheWayUp ? 10 : 2);
                      v6 = updated;
                      if ( updated >= 0 )
                      {
                        v33 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(
                          (_QWORD *)this + 43,
                          v16);
                        v13 = 0;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                        goto LABEL_20;
                      }
                      v20 = 314LL;
                    }
                    else
                    {
                      v20 = 310LL;
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      v20,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                      (const char *)(unsigned int)updated);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
                    goto LABEL_34;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                  if ( ++v14 >= *((_QWORD *)this + 40) )
                    goto LABEL_20;
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  301LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                  (const char *)(unsigned int)v15);
LABEL_36:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
              }
              else
              {
LABEL_20:
                SystemSettings::DataModel::CSettingBase::OnValueChanged(
                  (RTL_SRWLOCK *)this,
                  (const WCHAR *)&stru_180303388);
                if ( v13 < 0 )
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    323LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                    (const char *)(unsigned int)v13);
                v6 = v13;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                292LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
                (const char *)(unsigned int)v12);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              288LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
              (const char *)(unsigned int)v10);
          }
          WindowsDeleteString(string);
          string = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            284LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
            (const char *)(unsigned int)v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      goto LABEL_26;
    }
    v7 = 276LL;
  }
  else
  {
    v7 = 272LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
    (const char *)(unsigned int)v5);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v6;
}

/*
 * XREFs of ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BA7FC
 * Callers:
 *     ?GetPossibleValues@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B9A30 (-GetPossibleValues@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AE524 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801AE524.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801B062C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B5B44 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801B738C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801BAAFC (-_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 *     ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801BACCC (-_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801BB268 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_GetCurrentSelection(
        SystemSettings::DataModel::CFlightsMusRingSlider *this)
{
  int v2; // esi
  int RingFromReg; // eax
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // r12
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  int DefaultRing; // eax
  __int64 v14; // rdx
  struct IFlightingRing *v15; // rdi
  int updated; // eax
  SystemSettings::DataModel *v17; // rcx
  __int64 v18; // rdx
  bool IsAdminAndUACAllTheWayUp; // al
  unsigned __int16 *v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h]
  __int64 v23; // [rsp+30h] [rbp-20h]
  const WCHAR *v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  __int64 v26; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IFlightingRing *v28; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( *((_BYTE *)this + 304) )
  {
    v6 = *((_QWORD *)this + 43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 24LL))(v6, &v21);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        384LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)v7);
      v2 = v8;
      goto LABEL_28;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    RingFromReg = SystemSettings::DataModel::CFlightsMusRingSlider::_GetRingFromReg(this, &v21);
    *((_BYTE *)this + 304) = 1;
    v2 = RingFromReg;
    if ( RingFromReg < 0 )
    {
      v4 = (unsigned int)RingFromReg;
      v5 = 378LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)v4);
      goto LABEL_28;
    }
  }
  v9 = 0LL;
  if ( *((_QWORD *)this + 40) )
  {
    while ( 1 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v10 = *(_QWORD *)(*((_QWORD *)this + 39) + 8 * v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v10 + 24LL))(v10, &v24);
      v12 = v11;
      if ( v11 < 0 )
      {
        v14 = 392LL;
        goto LABEL_17;
      }
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v24,
             (const WCHAR **)&v21) == 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      if ( ++v9 >= *((_QWORD *)this + 40) )
        goto LABEL_10;
    }
    v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
            (_QWORD *)this + 39,
            v9,
            (__int64 *)this + 43);
    v12 = v11;
    if ( v11 < 0 )
    {
      v14 = 397LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)v11);
      v2 = v12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      goto LABEL_28;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    if ( v12 != -2147319765 )
      goto LABEL_25;
  }
LABEL_10:
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  DefaultRing = SystemSettings::DataModel::CFlightsMusRingSlider::_GetDefaultRing(this, &v28);
  v2 = DefaultRing;
  if ( DefaultRing < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      406LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)DefaultRing);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    goto LABEL_28;
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v15 = v28;
  v25 = -1LL;
  v26 = -1LL;
  updated = (*(__int64 (__fastcall **)(struct IFlightingRing *, const WCHAR **))(*(_QWORD *)v28 + 24LL))(v28, &v24);
  v2 = updated;
  if ( updated < 0 )
  {
    v18 = 409LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)updated);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    goto LABEL_23;
  }
  IsAdminAndUACAllTheWayUp = SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v17);
  updated = SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(
              this,
              v24,
              IsAdminAndUACAllTheWayUp ? 9 : 1);
  v2 = updated;
  if ( updated < 0 )
  {
    v18 = 413LL;
    goto LABEL_22;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((_QWORD *)this + 43, (__int64)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_25:
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 418LL;
    goto LABEL_27;
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)v2;
}

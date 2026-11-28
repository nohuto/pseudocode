/*
 * XREFs of ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E5BD4
 * Callers:
 *     ?GetPossibleValues@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801E4E80 (-GetPossibleValues@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800BBE0C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801DAAC4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801DAAC4.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801E0DFC (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801E5EB0 (-_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 *     ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801E6080 (-_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E6604 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetr.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_GetCurrentSelection(
        SystemSettings::DataModel::CFlightsMusRingSlider *this)
{
  int v2; // edi
  int RingFromReg; // eax
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ebx
  int DefaultRing; // eax
  __int64 v15; // rdx
  struct IFlightingRing *v16; // rbx
  int updated; // eax
  __int64 v18; // rdx
  unsigned __int16 *v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+30h] [rbp-20h]
  const WCHAR *v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IFlightingRing *v27; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( *((_BYTE *)this + 320) )
  {
    v6 = *((_QWORD *)this + 45);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v6 + 24LL))(v6, &v20);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)v7);
      v2 = v8;
      goto LABEL_28;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    RingFromReg = SystemSettings::DataModel::CFlightsMusRingSlider::_GetRingFromReg(this, &v20);
    *((_BYTE *)this + 320) = 1;
    v2 = RingFromReg;
    if ( RingFromReg < 0 )
    {
      v4 = (unsigned int)RingFromReg;
      v5 = 377LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)v4);
      goto LABEL_28;
    }
  }
  v9 = 0LL;
  if ( *((_QWORD *)this + 42) )
  {
    while ( 1 )
    {
      v10 = *((_QWORD *)this + 41);
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v11 = *(_QWORD *)(v10 + 8 * v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v12 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v11 + 24LL))(v11, &v23);
      v13 = v12;
      if ( v12 < 0 )
      {
        v15 = 391LL;
        goto LABEL_17;
      }
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v23,
             (const WCHAR **)&v20) == 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      if ( ++v9 >= *((_QWORD *)this + 42) )
        goto LABEL_10;
    }
    v12 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
            (_QWORD *)this + 41,
            v9,
            (__int64 *)this + 45);
    v13 = v12;
    if ( v12 < 0 )
    {
      v15 = 396LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)v12);
      v2 = v13;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      goto LABEL_28;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    if ( v13 != -2147319765 )
      goto LABEL_25;
  }
LABEL_10:
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  DefaultRing = SystemSettings::DataModel::CFlightsMusRingSlider::_GetDefaultRing(this, &v27);
  v2 = DefaultRing;
  if ( DefaultRing < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)DefaultRing);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    goto LABEL_28;
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v16 = v27;
  v24 = -1LL;
  v25 = -1LL;
  updated = (*(__int64 (__fastcall **)(struct IFlightingRing *, const WCHAR **))(*(_QWORD *)v27 + 24LL))(v27, &v23);
  v2 = updated;
  if ( updated < 0 )
  {
    v18 = 408LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)updated);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    goto LABEL_23;
  }
  updated = SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(this, v23, 1LL);
  v2 = updated;
  if ( updated < 0 )
  {
    v18 = 412LL;
    goto LABEL_22;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)this + 45, (__int64)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_25:
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 417LL;
    goto LABEL_27;
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v2;
}

/*
 * XREFs of ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801E6080
 * Callers:
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E5BD4 (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006A0CC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800AA2C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801E5EB0 (-_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E6604 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetr.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_GetRingFromReg(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdx
  int v5; // ebx
  int DefaultRing; // eax
  int updated; // eax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  struct IFlightingRing *v18; // [rsp+60h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 10);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&v14,
         *(HKEY *)(v3 + 16),
         *(const WCHAR **)(v3 + 24),
         *(_QWORD *)(v3 + 32));
  if ( v5 < 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    DefaultRing = SystemSettings::DataModel::CFlightsMusRingSlider::_GetDefaultRing(this, &v18);
    v5 = DefaultRing;
    if ( DefaultRing < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)DefaultRing);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_13;
    }
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    updated = (*(__int64 (__fastcall **)(struct IFlightingRing *, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v11);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 436LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)updated);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      goto LABEL_9;
    }
    updated = SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(this, v11, 1LL);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 440LL;
      goto LABEL_8;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v14,
           (__int64)&v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  v9 = v14;
  v14 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  *a2 = v9;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)v5);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v5;
}

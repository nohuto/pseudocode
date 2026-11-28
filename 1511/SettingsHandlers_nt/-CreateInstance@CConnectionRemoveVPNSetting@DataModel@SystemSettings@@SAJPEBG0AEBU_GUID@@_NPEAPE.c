/*
 * XREFs of ?CreateInstance@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066434
 * Callers:
 *     ?CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066714 (-CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCConnectionRemoveVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionRemoveVPNSetting@DataModel@SystemSettings@@@12@XZ @ 0x180065848 (--$Make@VCConnectionRemoveVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionRemoveVPNSetting::CreateInstance(
        size_t *a1,
        size_t *a2,
        const struct _GUID *a3,
        char a4,
        struct SystemSettings::DataModel::CConnectionRemoveVPNSetting **a5)
{
  int *Value; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  struct SystemSettings::DataModel::CConnectionRemoveVPNSetting **v12; // r15
  struct SystemSettings::DataModel::CConnectionRemoveVPNSetting **v13; // rdi
  int v14; // esi
  unsigned int v15; // edx
  __int64 v16; // r14
  DWORD v18; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h]
  int *v21; // [rsp+48h] [rbp-30h]

  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802F9600[v11]);
  }
  v12 = a5;
  *a5 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionRemoveVPNSetting>((__int64 *)&a5);
  v13 = a5;
  if ( a5 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(a5 + 24),
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)(v13 + 27),
              a2,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v14 >= 0 )
      {
        *((struct _GUID *)v13 + 15) = *a3;
        *((_BYTE *)v13 + 256) = a4;
        *((_BYTE *)v13 + 257) = 1;
        a5 = 0LL;
        *v12 = (struct SystemSettings::DataModel::CConnectionRemoveVPNSetting *)v13;
      }
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      (unsigned int)&asc_1802F9600[v16],
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v14;
}

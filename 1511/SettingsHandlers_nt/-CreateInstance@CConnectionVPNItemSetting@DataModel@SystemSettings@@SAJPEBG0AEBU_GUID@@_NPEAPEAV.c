/*
 * XREFs of ?CreateInstance@CConnectionVPNItemSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066714
 * Callers:
 *     ?_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N@Z @ 0x18006828C (-_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sSS @ 0x180027FC0 (WPP_SF_sSS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800659B8 (--$Make@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ?CreateInstance@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066434 (-CreateInstance@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPE.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionVPNItemSetting::CreateInstance(
        wchar_t *a1,
        wchar_t *a2,
        const struct _GUID *a3,
        char a4,
        struct SystemSettings::DataModel::CConnectionVPNItemSetting **a5)
{
  int *Value; // rdi
  unsigned int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int Instance; // ebx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  struct SystemSettings::DataModel::CConnectionRemoveVPNSetting **v15; // rbx
  struct SystemSettings::DataModel::CConnectionVPNItemSetting *v16; // rax
  unsigned int v17; // edx
  __int64 v18; // rsi
  DWORD v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  int *v24; // [rsp+50h] [rbp-10h]

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802F9600[v10]);
  }
  *a5 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionVPNItemSetting>(&v21);
  v11 = v21;
  if ( v21 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v13 = 5 * (*Value + 1);
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      WPP_SF_sSS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[v14],
        a1,
        a2);
      v11 = v21;
    }
    Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v11 + 224,
                 (size_t *)a1,
                 0xFFFFFFFFFFFFFFFFuLL);
    if ( Instance >= 0 )
    {
      Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v21 + 248,
                   (size_t *)a2,
                   0xFFFFFFFFFFFFFFFFuLL);
      if ( Instance >= 0 )
      {
        v15 = (struct SystemSettings::DataModel::CConnectionRemoveVPNSetting **)(v21 + 296);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v21 + 296));
        Instance = SystemSettings::DataModel::CConnectionRemoveVPNSetting::CreateInstance(
                     (size_t *)a1,
                     (size_t *)a2,
                     a3,
                     a4,
                     v15);
        if ( Instance >= 0 )
        {
          *(struct _GUID *)(v21 + 272) = *a3;
          *(_BYTE *)(v21 + 288) = a4;
          v16 = (struct SystemSettings::DataModel::CConnectionVPNItemSetting *)v21;
          v21 = 0LL;
          *a5 = v16;
        }
      }
    }
  }
  else
  {
    Instance = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      (unsigned int)&asc_1802F9600[v18],
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)Instance;
}

/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180103B94
 * Callers:
 *     ?GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106470 (-GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801066D0 (-GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sSS @ 0x18005D408 (WPP_SF_sSS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FE558 (--$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
        char *a1,
        char *a2,
        struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v9; // rcx
  int v10; // edi
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rsi
  __int64 v16; // [rsp+20h] [rbp-30h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  int *v19; // [rsp+40h] [rbp-10h]
  DWORD v20; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v21; // [rsp+98h] [rbp+48h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v8]);
  }
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting>((__int64 *)&v21);
  v9 = v21;
  if ( !v21 )
  {
    v10 = -2147024882;
    goto LABEL_26;
  }
  v10 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x43u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v12],
      (const HSTRING__ *)a1,
      (const HSTRING__ *)a2);
    v9 = v21;
  }
  if ( a1 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9 + 264,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
      goto LABEL_26;
    v9 = v21;
  }
  if ( a2 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9 + 288,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v21;
  }
  if ( v10 >= 0 )
  {
    v21 = 0LL;
    *a3 = v9;
  }
LABEL_26:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v14],
      v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v10;
}

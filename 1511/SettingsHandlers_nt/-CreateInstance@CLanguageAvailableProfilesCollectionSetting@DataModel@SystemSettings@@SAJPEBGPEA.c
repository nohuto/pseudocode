/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FC398
 * Callers:
 *     ?GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FED20 (-GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FEF50 (-GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F7190 (--$Make@VCLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
        wchar_t *a1,
        struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v7; // rax
  int v8; // edi
  unsigned int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+20h] [rbp-20h]
  DWORD v15; // [rsp+88h] [rbp+48h] BYREF
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v16; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Eu,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v6]);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting>((__int64 *)&v16);
  v7 = v16;
  if ( !v16 )
  {
    v8 = -2147024882;
    goto LABEL_23;
  }
  v8 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v9 = 5 * (*Value + 1);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v10],
      a1);
    v7 = v16;
  }
  if ( !a1 )
    goto LABEL_21;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v7 + 248,
         (size_t *)a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    v7 = v16;
LABEL_21:
    v16 = 0LL;
    *a2 = v7;
  }
LABEL_23:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x40u,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v12],
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}

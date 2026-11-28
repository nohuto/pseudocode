/*
 * XREFs of ?_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEAUHSTRING__@@@Z @ 0x1801CE660
 * Callers:
 *     ?GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CDD20 (-GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800F533C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::_GetFormattedProcessorText(
        SystemSettings::DataModel::CPCSystemProcessorStatus *this,
        HSTRING *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        HSTRING *a5)
{
  int *Value; // rbx
  unsigned int v10; // ecx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // edi
  unsigned __int16 **v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rsi
  int v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  LPCVOID lpSource; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int TlsValue; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  int *v24; // [rsp+60h] [rbp-A0h]
  wchar_t Buffer[264]; // [rsp+70h] [rbp-90h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
        &asc_1803B3470[479LL - v10],
        this);
  }
  if ( a4 == 1 )
  {
    lpSource = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v20 = -1LL;
    v21 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PCSystem_SingleProcFormat",
                           (STRSAFE_LPWSTR *)&lpSource,
                           v11);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a5, a2, a3);
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    goto LABEL_18;
  }
  ResourceStringById = StringCchPrintfW(Buffer, 260LL, L"%d", a4);
  if ( ResourceStringById >= 0 )
  {
    lpSource = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v20 = -1LL;
    v21 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PCSystem_MultiProcFormat",
                           (STRSAFE_LPWSTR *)&lpSource,
                           v13);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a5, a2, a3, Buffer);
    goto LABEL_17;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      &WPP_a7035f423a7a30d8430b31736dbd5b9a_Traceguids,
      &asc_1803B3470[v15],
      this,
      v17,
      v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)ResourceStringById;
}

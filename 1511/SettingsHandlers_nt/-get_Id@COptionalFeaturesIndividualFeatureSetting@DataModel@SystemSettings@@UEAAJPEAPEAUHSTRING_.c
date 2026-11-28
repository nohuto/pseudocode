/*
 * XREFs of ?get_Id@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C5000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x18002FFD0 (WPP_SF_sqdS.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::get_Id(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int String; // esi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  char v12[8]; // [rsp+20h] [rbp-278h]
  DWORD v13; // [rsp+40h] [rbp-258h] BYREF
  int TlsValue; // [rsp+48h] [rbp-250h] BYREF
  WCHAR sourceString[264]; // [rsp+50h] [rbp-248h] BYREF

  v13 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v13 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[479LL - v5],
        (char *)this - 32);
  }
  *(_DWORD *)v12 = ++*((_DWORD *)this + 104);
  String = StringCchPrintfW(
             (unsigned __int16 *)sourceString,
             260LL,
             L"%ws_%u",
             L"OptionalFeatureInstalledCollection",
             *(_QWORD *)v12);
  if ( String >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( sourceString[v7] );
    String = WindowsCreateString(sourceString, v7, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_43771345e88987f566ae860d9588563f_Traceguids,
      &asc_180326F40[v9],
      (_BYTE)this - 32,
      String,
      StringRawBuffer);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)String;
}

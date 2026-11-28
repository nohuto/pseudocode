/*
 * XREFs of ?GetActionDescription@CActionSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002AA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActionSetting::GetActionDescription(
        SystemSettings::DataModel::CActionSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int ResourceStringValue; // ebx
  PCWSTR StringRawBuffer; // rax
  struct IInspectable **v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+28h] [rbp-270h]
  __int64 v13; // [rsp+30h] [rbp-268h] BYREF
  int TlsValue; // [rsp+38h] [rbp-260h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-248h] BYREF

  LODWORD(v13) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
        &asc_1802F5290[479LL - v5],
        this);
  }
  *a2 = 0LL;
  ResourceStringValue = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActionSetting *, HSTRING *))(*(_QWORD *)this + 48LL))(
                          this,
                          string);
  if ( ResourceStringValue >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    ResourceStringValue = StringCchPrintfW(v16, 260LL, L"%ws_ActionDescription", StringRawBuffer);
    if ( ResourceStringValue >= 0 )
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, a2, v8);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = ResourceStringValue;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_e479fb77cdfac89461f40c867d406413_Traceguids,
      &asc_1802F5290[v10],
      this,
      v12,
      v13);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return (unsigned int)ResourceStringValue;
}

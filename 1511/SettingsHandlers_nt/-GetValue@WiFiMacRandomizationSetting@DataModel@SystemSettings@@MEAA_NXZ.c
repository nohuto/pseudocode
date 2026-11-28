/*
 * XREFs of ?GetValue@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180092A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180098B58 (-_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::GetValue(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  char *v4; // rbp
  bool v5; // si
  unsigned int v6; // ecx
  __int64 v7; // rdi
  BOOL v9; // [rsp+28h] [rbp-40h]
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14Du,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14Du,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v3],
        (char *)this - 32);
  }
  v4 = (char *)this - 32;
  SystemSettings::DataModel::WiFiMacRandomizationSetting::_Initialize((SystemSettings::DataModel::WiFiMacRandomizationSetting *)((char *)this - 32));
  v5 = *((_DWORD *)this + 194) == 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14Eu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v7],
      v4,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v5;
}

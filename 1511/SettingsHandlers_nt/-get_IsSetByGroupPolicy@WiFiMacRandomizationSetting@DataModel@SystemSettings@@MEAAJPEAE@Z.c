/*
 * XREFs of ?get_IsSetByGroupPolicy@WiFiMacRandomizationSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18009D780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180098B58 (-_Initialize@WiFiMacRandomizationSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this,
        bool *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rdi
  int v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v13; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x147u,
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
        0x147u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v5],
        (char *)this - 32);
  }
  v6 = SystemSettings::DataModel::WiFiMacRandomizationSetting::_Initialize((SystemSettings::DataModel::WiFiMacRandomizationSetting *)((char *)this - 32));
  *a2 = *((_DWORD *)this + 194) == 2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479 - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x148u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v8],
      (char *)this - 32,
      v10,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v6;
}

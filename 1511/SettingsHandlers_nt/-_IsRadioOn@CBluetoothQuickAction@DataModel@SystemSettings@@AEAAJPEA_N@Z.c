/*
 * XREFs of ?_IsRadioOn@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1801A8EAC
 * Callers:
 *     ?GetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A7B70 (-GetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@23@PEAX@Z1@Z @ 0x1801A8C40 (-_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@2.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBluetoothQuickAction::_IsRadioOn(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        bool *a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v11; // [rsp+28h] [rbp-40h]
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        &asc_180323250[479LL - v6],
        this);
  }
  *a2 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CBluetoothQuickAction *, const char *))(*(_QWORD *)this + 256LL))(
         this,
         v5) < 0
    || (v7 = SystemSettings::DataModel::CBluetoothQuickAction::_EnumerateRadios(
               this,
               (__int64 (__fastcall *)(volatile signed __int32 *, void *))lambda_585cc962a75d60d3b0e43fa51c94ff50_::_helper_func_cdecl_,
               a2),
        v7 < 0) )
  {
    *a2 = 1;
    v7 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
      &asc_180323250[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v7;
}

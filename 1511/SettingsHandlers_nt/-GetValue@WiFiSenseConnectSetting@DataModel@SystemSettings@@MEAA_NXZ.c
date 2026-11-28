/*
 * XREFs of ?GetValue@WiFiSenseConnectSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180092E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800909E8 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::WiFiSenseConnectSetting::GetValue(
        SystemSettings::DataModel::WiFiSenseConnectSetting *this)
{
  int *Value; // rdi
  unsigned __int8 v3; // si
  unsigned int v4; // ecx
  __int64 v5; // r15
  int v6; // eax
  char v7; // r8
  PVOID *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // r14
  int v14; // [rsp+28h] [rbp-50h]
  int v15; // [rsp+88h] [rbp+10h] BYREF
  DWORD v16; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE4u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE4u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v4],
        this);
  }
  v5 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
  if ( !v5 )
    goto LABEL_20;
  v15 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 456LL))(v5, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v9 = (unsigned int)(5 * (*Value + 1));
      if ( (unsigned int)v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479 - v9;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        229,
        (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        (unsigned int)&asc_1802FF710[v10],
        v7);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
    goto LABEL_21;
  }
  if ( (v15 & 1) == 0 )
  {
LABEL_20:
    v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_21:
    v3 = 0;
    goto LABEL_22;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_22:
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v3;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0xE6u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v12],
      this,
      v14,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v3;
}

/*
 * XREFs of ?SetValue@WiFiPaidConnectSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180096F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800909E8 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::WiFiPaidConnectSetting::SetValue(
        SystemSettings::DataModel::WiFiPaidConnectSetting *this,
        char a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // r12
  int v7; // r14d
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rsi
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  int *v14; // [rsp+40h] [rbp-10h]
  unsigned int v15; // [rsp+A0h] [rbp+50h] BYREF
  DWORD v16; // [rsp+A8h] [rbp+58h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13Cu,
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
        0x13Cu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v5],
        this);
  }
  v15 = 0;
  v6 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
  v7 = -2147019873;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 472LL))(v6, &v15);
    if ( v7 >= 0 )
    {
      if ( a2 )
        v8 = v15 | 1;
      else
        v8 = v15 & 0xFFFFFFFE;
      v15 = v8;
      *((_DWORD *)this + 60) = v8;
      (*(void (__fastcall **)(SystemSettings::DataModel::WiFiPaidConnectSetting *, SystemSettings::DataModel::WiFiPaidConnectSetting *))(*(_QWORD *)this + 192LL))(
        this,
        this);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13Du,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v10],
      this,
      v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v7;
}

/*
 * XREFs of ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x18006B088
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B4A0 (-get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B520 (-get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  bool v4; // bl
  unsigned int v5; // ecx
  __int64 v6; // rsi
  BOOL v8; // [rsp+28h] [rbp-40h]
  DWORD v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v11; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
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
        &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
        &asc_1802F9DB0[479LL - v3],
        this);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  v4 = HIBYTE(word_1803A1784) != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_d620c958074d6266f7c40b8b7b1b5ada_Traceguids,
      &asc_1802F9DB0[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return v4;
}

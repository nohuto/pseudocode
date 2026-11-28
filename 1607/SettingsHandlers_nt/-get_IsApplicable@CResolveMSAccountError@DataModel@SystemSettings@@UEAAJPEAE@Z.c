/*
 * XREFs of ?get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021BF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18020C0B0 (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ @ 0x180218AF4 (-_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CResolveMSAccountError::get_IsApplicable(
        SystemSettings::DataModel::CResolveMSAccountError *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // si
  unsigned int v6; // ecx
  int IsFlightEnabled; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  int TlsValue; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]
  int *v16; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  bool v18; // [rsp+A0h] [rbp+18h] BYREF
  DWORD v19; // [rsp+A8h] [rbp+20h] BYREF

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v6],
        this);
  }
  IsFlightEnabled = SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
                      this,
                      &v18);
  v8 = IsFlightEnabled;
  if ( IsFlightEnabled >= 0 )
  {
    SystemSettings::DataModel::CResolveMSAccountError::_GetState(this);
    if ( !(_QWORD)xmmword_1804514B0 || !*((_BYTE *)this + 272) )
      v5 = 0;
    *a2 = v5;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *Value;
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      v13 = v5;
      v12 = 0;
      WPP_SF_sqdl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[v10],
        this,
        v12,
        v13);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsFlightEnabled);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v8;
}

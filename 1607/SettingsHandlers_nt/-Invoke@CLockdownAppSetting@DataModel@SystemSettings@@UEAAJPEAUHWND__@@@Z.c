/*
 * XREFs of ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D7DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801D6F9C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     ?UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D833C (-UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Invoke(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  float v7; // xmm0_4
  float v8; // xmm1_4
  const unsigned __int16 *v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rdi
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  DWORD v16; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_5815be845631381240481229f11b56aa_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_5815be845631381240481229f11b56aa_Traceguids,
        &asc_1803B4530[479LL - v6],
        this);
  }
  v7 = *((float *)this + 47) + 10.0;
  v8 = *((float *)this + 45) - 5.0;
  v15 = *((_QWORD *)this + 30);
  v9 = (const unsigned __int16 *)(unsigned int)(int)*((float *)this + 44);
  v13 = (int)*((float *)this + 46);
  *((float *)this + 45) = v8;
  *((float *)this + 47) = v7;
  SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (HWND)&stru_1803B48B0, v9, (int)v8, v13, (int)v7, v15);
  SystemSettings::DataModel::CLockdownAppSetting::UpdateUI(this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v14) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_5815be845631381240481229f11b56aa_Traceguids,
      &asc_1803B4530[v11],
      this,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return 0LL;
}

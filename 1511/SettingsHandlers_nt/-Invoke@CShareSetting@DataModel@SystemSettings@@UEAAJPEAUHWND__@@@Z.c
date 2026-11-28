/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E3AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     TemplateEventDescriptor @ 0x180078EA0 (TemplateEventDescriptor.c)
 *     ClearQuickLinksForShare @ 0x180216E28 (ClearQuickLinksForShare.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2)
{
  __int64 v3; // rcx
  int *Value; // rbx
  char v5; // si
  const char *v6; // rdx
  unsigned int v7; // ecx
  int v8; // r14d
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  int *v15; // [rsp+48h] [rbp-28h]
  __int16 dwItem1; // [rsp+50h] [rbp-20h] BYREF
  __int64 dwItem1_2; // [rsp+52h] [rbp-1Eh]
  __int16 v18; // [rsp+5Ah] [rbp-16h]

  v14 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  v5 = 1;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_058e88ccc2c7cd910a77766a9c6e928d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_058e88ccc2c7cd910a77766a9c6e928d_Traceguids,
        &asc_180305E20[479LL - v7],
        this);
  }
  *((_BYTE *)this + 224) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Share_Settings_Clear_History_Start);
  v18 = 0;
  dwItem1 = 10;
  dwItem1_2 = 0x400000011LL;
  v8 = ClearQuickLinksForShare(v3, v6);
  if ( v8 < 0 )
    v5 = 0;
  else
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  *((_BYTE *)this + 224) = v5;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FCAD0);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Share_Settings_Clear_History_Stop);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_058e88ccc2c7cd910a77766a9c6e928d_Traceguids,
      &asc_180305E20[v10],
      this,
      v8,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v8;
}

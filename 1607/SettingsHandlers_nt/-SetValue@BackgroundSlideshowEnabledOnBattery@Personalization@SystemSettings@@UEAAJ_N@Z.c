/*
 * XREFs of ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180174C0C (--$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v5; // r8
  GUID *v6; // rdx
  struct _GUID *v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  GUID *ActivePolicyGuid; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  int *v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-10h] BYREF
  DWORD v17; // [rsp+B0h] [rbp+40h] BYREF
  char v18; // [rsp+B8h] [rbp+48h] BYREF
  DWORD AcValueIndex; // [rsp+C0h] [rbp+50h] BYREF
  DWORD DcValueIndex; // [rsp+C8h] [rbp+58h] BYREF

  v18 = a2;
  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        &asc_1803A7480[479LL - v4],
        this);
  }
  ActivePolicyGuid = 0LL;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    if ( PowerReadDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &DcValueIndex)
      || PowerReadACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &AcValueIndex) )
    {
      goto LABEL_21;
    }
    if ( AcValueIndex && DcValueIndex )
    {
      v6 = ActivePolicyGuid;
      if ( v18 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        PowerWriteACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        goto LABEL_20;
      }
    }
    else
    {
      v6 = ActivePolicyGuid;
      if ( v18 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
LABEL_20:
        PowerSetActiveScheme(0LL, ActivePolicyGuid);
LABEL_21:
        LocalFree(ActivePolicyGuid);
        goto LABEL_22;
      }
    }
    PowerWriteDCValueIndex(0LL, v6, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 1u);
    goto LABEL_20;
  }
LABEL_22:
  v7 = (struct _GUID *)((char *)this + 16);
  if ( !this )
    v7 = 0LL;
  v15 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v16, v7, v5);
  ThemeSettingsTelemetry::SlideshowEnableOnBatteryChanged<_GUID,bool &>(&v15, (__int64)&v18);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v9],
      this,
      0);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return 0LL;
}

/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C0020D30
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0006330 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004524 (WPP_RECORDER_SF_q.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C00057B0 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0005964 (HidFdoStartRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     HidpGetDeviceFlags @ 0x1C0006E48 (HidpGetDeviceFlags.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(__int64 Context)
{
  NTSTATUS v2; // eax
  int v3; // edi
  int v4; // edx
  NTSTATUS v5; // eax
  int v6; // edx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // edx
  NTSTATUS v10; // eax
  int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  int v14; // r9d
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // r9d
  unsigned int v18; // edx
  unsigned int v19; // ecx
  int v20; // r9d
  unsigned int v21; // ecx
  unsigned int v22; // edx
  int v23; // edx
  int v24; // eax
  int v25; // eax
  NTSTATUS v26; // eax
  int v27; // edx
  int v28; // r9d
  GUID *v29; // rdx
  NTSTATUS v30; // eax
  int v31; // edx
  unsigned int v33; // [rsp+30h] [rbp-50h]
  unsigned int v34; // [rsp+30h] [rbp-50h]
  unsigned int v35; // [rsp+30h] [rbp-50h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int64 v39; // [rsp+60h] [rbp-20h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+68h] [rbp-18h] BYREF
  int v41; // [rsp+70h] [rbp-10h]
  int v42; // [rsp+74h] [rbp-Ch]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids);
  *(_DWORD *)(Context + 1656) = *(_DWORD *)(Context + 1656) & 0xFFFFFFC0 | 8;
  v2 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (int)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v4) = 5;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(Context + 592),
        v4,
        9,
        16,
        (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
        v2);
    }
    goto LABEL_55;
  }
  RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
  v5 = ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength);
  if ( v5 >= 0 && (_BYTE)v42 )
  {
    *(_DWORD *)(Context + 1656) |= 0x10u;
    *(_DWORD *)(Context + 1636) = 10000000;
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 592),
      v6,
      9,
      17,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context);
  }
  else
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v6,
      9,
      18,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context,
      v5);
  }
  if ( (*(_DWORD *)(Context + 1656) & 0x10) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
    v7 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v7 >= 0 && (_BYTE)v42 )
    {
      *(_DWORD *)(Context + 1656) |= 0x20u;
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v8,
        9,
        19,
        (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
        *(_QWORD *)Context);
    }
    else
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v8,
        9,
        20,
        (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
        *(_QWORD *)Context,
        v7);
    }
  }
  RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && !(_BYTE)v42 )
  {
    *(_DWORD *)(Context + 1656) &= ~8u;
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 592),
      v9,
      9,
      21,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context);
  }
  RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
  v10 = ZwQueryValueKey(
          DeviceRegKey,
          &DestinationString,
          KeyValuePartialInformation,
          KeyValueInformation,
          0x10u,
          &ResultLength);
  if ( v10 >= 0 && (_BYTE)v42 )
  {
    *(_DWORD *)(Context + 1656) |= 4u;
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 592),
      v11,
      9,
      22,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context);
  }
  else
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v11,
      9,
      23,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context,
      v10);
  }
  RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v41 == 4 )
  {
    v13 = 10000 * v42;
    *(_DWORD *)(Context + 1632) = 10000 * v42;
    v14 = 24;
    v12 = v13 / 0x2710;
    v33 = v13 / 0x2710;
  }
  else
  {
    *(_DWORD *)(Context + 1632) = 50000000;
    v14 = 25;
    LOBYTE(v33) = -120;
  }
  LOBYTE(v12) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(Context + 592),
    v12,
    9,
    v14,
    (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
    *(_QWORD *)Context,
    v33);
  RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v41 == 4 )
  {
    v16 = 10000 * v42;
    *(_DWORD *)(Context + 1644) = 10000 * v42;
    v17 = 26;
    v15 = v16 / 0x2710;
    v34 = v16 / 0x2710;
  }
  else
  {
    *(_DWORD *)(Context + 1644) = 50000000;
    v17 = 27;
    LOBYTE(v34) = -120;
  }
  LOBYTE(v15) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(Context + 592),
    v15,
    9,
    v17,
    (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
    *(_QWORD *)Context,
    v34);
  RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v41 == 4 )
  {
    v19 = 10000 * v42;
    *(_DWORD *)(Context + 1640) = 10000 * v42;
    v20 = 28;
    v18 = v19 / 0x2710;
    v35 = v19 / 0x2710;
  }
  else
  {
    *(_DWORD *)(Context + 1640) = 10000000;
    v20 = 29;
    LOBYTE(v35) = -24;
  }
  LOBYTE(v18) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(Context + 592),
    v18,
    9,
    v20,
    (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
    *(_QWORD *)Context,
    v35);
  RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v41 == 4 )
  {
    *(_DWORD *)(Context + 1656) |= 1u;
    v21 = 10000 * v42;
    *(_DWORD *)(Context + 1648) = 10000 * v42;
    v22 = v21 / 0x2710;
    LOBYTE(v22) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v22,
      9,
      30,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context,
      v21 / 0x2710);
  }
  else
  {
    *(_DWORD *)(Context + 1648) = 10000000;
  }
  ZwClose(DeviceRegKey);
  HidpGetDeviceFlags((__int64 *)Context, &v39);
  if ( (v39 & 1) != 0 )
  {
    *(_DWORD *)(Context + 1656) |= 1u;
    LOBYTE(v23) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 592),
      v23,
      9,
      31,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context);
  }
  if ( (v39 & 2) != 0 )
  {
    *(_DWORD *)(Context + 1656) |= 2u;
    LOBYTE(v23) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 592),
      v23,
      9,
      32,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
      *(_QWORD *)Context);
  }
  v24 = HidpFdoRegisterWithPoFx((__int64 *)Context);
  *(_DWORD *)(Context + 1660) |= 1u;
  v3 = v24;
  if ( v24 >= 0 )
  {
    HidFdoStartRunTimePolicyEngine(Context);
    v25 = *(_DWORD *)(Context + 1656);
    if ( (v25 & 1) != 0 )
    {
      v26 = PoRegisterPowerSettingCallback(
              0LL,
              &GUID_CONSOLE_DISPLAY_STATE,
              (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
              (PVOID)Context,
              (PVOID *)(Context + 544));
      v3 = v26;
      if ( v26 < 0 )
      {
        v28 = 33;
LABEL_51:
        LOBYTE(v27) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v27,
          9,
          v28,
          (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
          *(_QWORD *)Context,
          v26);
LABEL_52:
        if ( v3 < 0 )
          goto LABEL_55;
      }
    }
    else
    {
      if ( (v25 & 0x10) == 0 )
        goto LABEL_52;
      v29 = &GUID_MONITOR_POWER_ON;
      if ( (v25 & 0x20) == 0 )
        v29 = &GUID_LOW_POWER_EPOCH;
      v26 = PoRegisterPowerSettingCallback(
              0LL,
              v29,
              (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
              (PVOID)Context,
              (PVOID *)(Context + 544));
      v3 = v26;
      if ( v26 < 0 )
      {
        v28 = 34;
        goto LABEL_51;
      }
    }
    v30 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
    v3 = v30;
    if ( v30 < 0 )
    {
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v31,
        9,
        35,
        (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
        *(_QWORD *)Context,
        v30);
    }
  }
LABEL_55:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      36,
      (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids);
  return (unsigned int)v3;
}

/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C0025870
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00067A4 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0004790 (WPP_RECORDER_SF_qs.c)
 *     HidpGetDeviceFlags @ 0x1C000485C (HidpGetDeviceFlags.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C00049C8 (HidFdoStartRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qSd @ 0x1C000505C (WPP_RECORDER_SF_qSd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0007FF8 (HidpFdoRegisterWithPoFx.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qSD @ 0x1C00182F8 (WPP_RECORDER_SF_qSD_ea_1C00182F8.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(__int64 Context)
{
  NTSTATUS v2; // eax
  int v3; // ebx
  NTSTATUS v4; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  const char *v10; // rax
  NTSTATUS v11; // eax
  int v12; // edx
  int v13; // r8d
  unsigned __int8 v14; // cl
  NTSTATUS v15; // eax
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // edx
  int v19; // r9d
  unsigned int v20; // edx
  int v21; // r9d
  unsigned int v22; // edx
  int v23; // r9d
  int v24; // edx
  char v25; // bl
  int v26; // eax
  int v27; // ecx
  NTSTATUS v28; // eax
  int v29; // edx
  __int64 v31; // rdx
  NTSTATUS v32; // eax
  int v33; // edx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // edx
  NTSTATUS v39; // eax
  int v40; // edx
  int v41; // r9d
  GUID *v42; // rdx
  int Length; // [rsp+20h] [rbp-60h]
  int Lengtha; // [rsp+20h] [rbp-60h]
  int Lengthb; // [rsp+20h] [rbp-60h]
  int Lengthc; // [rsp+20h] [rbp-60h]
  unsigned int v47; // [rsp+30h] [rbp-50h]
  unsigned int v48; // [rsp+30h] [rbp-50h]
  unsigned int v49; // [rsp+30h] [rbp-50h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int64 v53; // [rsp+60h] [rbp-20h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+68h] [rbp-18h] BYREF
  int v55; // [rsp+70h] [rbp-10h]
  int v56; // [rsp+74h] [rbp-Ch]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids);
  *(_DWORD *)(Context + 1672) = *(_DWORD *)(Context + 1672) & 0xFFFFFF80 | 0x38;
  v2 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v31 = *(_QWORD *)Context;
      LOBYTE(v31) = 5;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v31,
        9,
        16,
        (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
        *(_QWORD *)Context,
        v2);
    }
  }
  else
  {
    *(_DWORD *)(Context + 1652) = 10000000;
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v4 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v4 >= 0 )
    {
      WPP_RECORDER_SF_qSD(
        *(_QWORD *)(Context + 592),
        v5,
        v6,
        17,
        Length,
        *(_QWORD *)Context,
        (__int64)L"EnhancedPowerManagementEnabled",
        v56);
      *(_DWORD *)(Context + 1672) = ((_BYTE)v56 != 0 ? 0x10 : 0) | *(_DWORD *)(Context + 1672) & 0xFFFFFFCF;
    }
    else
    {
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_qSd(
        *(_QWORD *)(Context + 592),
        v5,
        v6,
        18,
        Length,
        *(_QWORD *)Context,
        (__int64)L"EnhancedPowerManagementEnabled",
        v4);
    }
    if ( (*(_DWORD *)(Context + 1672) & 0x30) == 0x10 )
      v10 = "enabled";
    else
      v10 = "disabled";
    WPP_RECORDER_SF_qs(*(_QWORD *)(Context + 592), v7, v8, v9, Lengtha, *(_QWORD *)Context, (__int64)v10);
    if ( (*(_DWORD *)(Context + 1672) & 0x30) == 0x10 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v32 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v32 >= 0 && (_BYTE)v56 )
      {
        *(_DWORD *)(Context + 1672) |= 0x40u;
        LOBYTE(v33) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(Context + 592),
          v33,
          9,
          20,
          (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
          *(_QWORD *)Context);
      }
      else
      {
        LOBYTE(v33) = 4;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v33,
          9,
          21,
          (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
          *(_QWORD *)Context,
          v32);
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v11 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v11 >= 0 )
    {
      WPP_RECORDER_SF_qSD(
        *(_QWORD *)(Context + 592),
        v12,
        v13,
        22,
        Lengthb,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendOn",
        v56);
      if ( !(_BYTE)v56 )
        *(_DWORD *)(Context + 1672) &= ~8u;
    }
    else
    {
      if ( v11 == -1073741772 )
        v14 = 4;
      else
        v14 = 3;
      WPP_RECORDER_SF_qSd(
        *(_QWORD *)(Context + 592),
        v14,
        v13,
        23,
        Lengthb,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendOn",
        v11);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v15 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v15 >= 0 )
    {
      WPP_RECORDER_SF_qSD(
        *(_QWORD *)(Context + 592),
        v16,
        v17,
        24,
        Lengthc,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendEnabled",
        v56);
      if ( (_BYTE)v56 )
        *(_DWORD *)(Context + 1672) |= 4u;
    }
    else
    {
      LOBYTE(v16) = 3;
      WPP_RECORDER_SF_qSd(
        *(_QWORD *)(Context + 592),
        v16,
        v17,
        25,
        Lengthc,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendEnabled",
        v15);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v55 == 4 )
    {
      v34 = 10000 * v56;
      *(_DWORD *)(Context + 1648) = 10000 * v56;
      v19 = 26;
      v18 = v34 / 0x2710;
      v47 = v34 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1648) = 50000000;
      v19 = 27;
      LOBYTE(v47) = -120;
    }
    LOBYTE(v18) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v18,
      9,
      v19,
      (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
      *(_QWORD *)Context,
      v47);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v55 == 4 )
    {
      v35 = 10000 * v56;
      *(_DWORD *)(Context + 1660) = 10000 * v56;
      v21 = 28;
      v20 = v35 / 0x2710;
      v48 = v35 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1660) = 50000000;
      v21 = 29;
      LOBYTE(v48) = -120;
    }
    LOBYTE(v20) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v20,
      9,
      v21,
      (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
      *(_QWORD *)Context,
      v48);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v55 == 4 )
    {
      v36 = 10000 * v56;
      *(_DWORD *)(Context + 1656) = 10000 * v56;
      v23 = 30;
      v22 = v36 / 0x2710;
      v49 = v36 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1656) = 10000000;
      v23 = 31;
      LOBYTE(v49) = -24;
    }
    LOBYTE(v22) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v22,
      9,
      v23,
      (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
      *(_QWORD *)Context,
      v49);
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v55 == 4 )
    {
      *(_DWORD *)(Context + 1672) |= 1u;
      v37 = 10000 * v56;
      *(_DWORD *)(Context + 1664) = 10000 * v56;
      v38 = v37 / 0x2710;
      LOBYTE(v38) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v38,
        9,
        32,
        (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
        *(_QWORD *)Context,
        v37 / 0x2710);
    }
    else
    {
      *(_DWORD *)(Context + 1664) = 10000000;
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags(Context, &v53);
    v25 = v53;
    if ( (v53 & 1) != 0 )
    {
      *(_DWORD *)(Context + 1672) |= 1u;
      LOBYTE(v24) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v24,
        9,
        33,
        (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v25 & 2) != 0 )
    {
      *(_DWORD *)(Context + 1672) |= 2u;
      LOBYTE(v24) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v24,
        9,
        34,
        (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v25 & 4) != 0 )
    {
      *(_DWORD *)(Context + 1672) &= ~4u;
      LOBYTE(v24) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v24,
        9,
        35,
        (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
        *(_QWORD *)Context);
    }
    v26 = HidpFdoRegisterWithPoFx((__int64 *)Context);
    *(_DWORD *)(Context + 1676) |= 1u;
    v3 = v26;
    if ( v26 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine(Context);
      v27 = *(_DWORD *)(Context + 1672);
      if ( (v27 & 1) != 0 )
      {
        v39 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                (PVOID)Context,
                (PVOID *)(Context + 544));
        v3 = v39;
        if ( v39 < 0 )
        {
          v41 = 36;
LABEL_67:
          LOBYTE(v40) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(Context + 592),
            v40,
            9,
            v41,
            (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
            *(_QWORD *)Context,
            v39);
          goto LABEL_34;
        }
      }
      else
      {
        if ( (*(_DWORD *)(Context + 1672) & 0x30) != 0x10 && ((v27 & 0x30) == 0 || !*(_BYTE *)(Context + 1824)) )
        {
LABEL_34:
          if ( v3 < 0 )
            goto LABEL_37;
          goto LABEL_35;
        }
        v42 = &GUID_MONITOR_POWER_ON;
        if ( (v27 & 0x40) == 0 )
          v42 = &GUID_LOW_POWER_EPOCH;
        v39 = PoRegisterPowerSettingCallback(
                0LL,
                v42,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                (PVOID)Context,
                (PVOID *)(Context + 544));
        v3 = v39;
        if ( v39 < 0 )
        {
          v41 = 37;
          goto LABEL_67;
        }
      }
LABEL_35:
      v28 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
      v3 = v28;
      if ( v28 < 0 )
      {
        LOBYTE(v29) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v29,
          9,
          38,
          (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
          *(_QWORD *)Context,
          v28);
      }
    }
  }
LABEL_37:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      39,
      (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids);
  return (unsigned int)v3;
}

/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C0027890
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0006A44 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0004870 (WPP_RECORDER_SF_qs.c)
 *     HidpGetDeviceFlags @ 0x1C000493C (HidpGetDeviceFlags.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0004A60 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0004BA0 (HidFdoStartRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qSd @ 0x1C00052F8 (WPP_RECORDER_SF_qSd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0012E78 (HidpRegisterSleepstudyBlockerReasons.c)
 *     WPP_RECORDER_SF_qSD @ 0x1C0018AE8 (WPP_RECORDER_SF_qSD_ea_1C0018AE8.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(char *Context)
{
  NTSTATUS v2; // eax
  int v3; // ebx
  NTSTATUS v4; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // r8d
  int v8; // r9d
  const char *v9; // rax
  NTSTATUS v10; // eax
  int v11; // edx
  int v12; // r8d
  NTSTATUS v13; // eax
  int v14; // edx
  int v15; // r8d
  unsigned int v16; // edx
  int v17; // r9d
  unsigned int v18; // edx
  int v19; // r9d
  unsigned int v20; // edx
  int v21; // r9d
  int v22; // edx
  char v23; // bl
  int v24; // eax
  unsigned int v25; // ecx
  int v26; // eax
  NTSTATUS v27; // eax
  int v28; // edx
  __int64 v30; // rdx
  NTSTATUS v31; // eax
  int v32; // edx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // edx
  int v38; // eax
  int v39; // edx
  NTSTATUS v40; // eax
  int v41; // edx
  int v42; // r9d
  GUID *v43; // rdx
  NTSTATUS v44; // eax
  int v45; // edx
  int Length; // [rsp+28h] [rbp-39h]
  int Lengtha; // [rsp+28h] [rbp-39h]
  int Lengthb; // [rsp+28h] [rbp-39h]
  int Lengthc; // [rsp+28h] [rbp-39h]
  unsigned int v50; // [rsp+38h] [rbp-29h]
  unsigned int v51; // [rsp+38h] [rbp-29h]
  unsigned int v52; // [rsp+38h] [rbp-29h]
  ULONG ResultLength; // [rsp+48h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  __int64 v56; // [rsp+68h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+70h] [rbp+Fh] BYREF
  int v58; // [rsp+78h] [rbp+17h]
  int v59; // [rsp+7Ch] [rbp+1Bh]
  __int64 v60; // [rsp+80h] [rbp+1Fh] BYREF

  v60 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids);
  *((_DWORD *)Context + 420) = *((_DWORD *)Context + 420) & 0xFFFFFF80 | 0x38;
  v2 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v30 = *(_QWORD *)Context;
      LOBYTE(v30) = 5;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v30,
        9,
        16,
        (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
        *(_QWORD *)Context,
        v2);
    }
  }
  else
  {
    *((_DWORD *)Context + 415) = 10000000;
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
        *((_QWORD *)Context + 75),
        v5,
        v6,
        17,
        Length,
        *(_QWORD *)Context,
        (__int64)L"EnhancedPowerManagementEnabled",
        v59);
      *((_DWORD *)Context + 420) = ((_BYTE)v59 != 0 ? 0x10 : 0) | *((_DWORD *)Context + 420) & 0xFFFFFFCF;
    }
    else
    {
      LOBYTE(v5) = 3;
      WPP_RECORDER_SF_qSd(
        *((_QWORD *)Context + 75),
        v5,
        v6,
        18,
        Length,
        *(_QWORD *)Context,
        (__int64)L"EnhancedPowerManagementEnabled",
        v4);
    }
    v9 = "enabled";
    if ( (*((_DWORD *)Context + 420) & 0x30) != 0x10 )
      v9 = "disabled";
    WPP_RECORDER_SF_qs(
      *((_QWORD *)Context + 75),
      (unsigned int)"disabled",
      v7,
      v8,
      Lengtha,
      *(_QWORD *)Context,
      (__int64)v9);
    if ( (*((_DWORD *)Context + 420) & 0x30) == 0x10 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v31 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v31 >= 0 && (_BYTE)v59 )
      {
        *((_DWORD *)Context + 420) |= 0x40u;
        LOBYTE(v32) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 75),
          v32,
          9,
          20,
          (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
          *(_QWORD *)Context);
      }
      else
      {
        LOBYTE(v32) = 4;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 75),
          v32,
          9,
          21,
          (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
          *(_QWORD *)Context,
          v31);
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v10 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v10 >= 0 )
    {
      WPP_RECORDER_SF_qSD(
        *((_QWORD *)Context + 75),
        v11,
        v12,
        22,
        Lengthb,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendOn",
        v59);
      if ( !(_BYTE)v59 )
        *((_DWORD *)Context + 420) &= ~8u;
    }
    else
    {
      LOBYTE(v11) = (v10 == -1073741772) + 3;
      WPP_RECORDER_SF_qSd(
        *((_QWORD *)Context + 75),
        v11,
        v12,
        23,
        Lengthb,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendOn",
        v10);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v13 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v13 >= 0 )
    {
      WPP_RECORDER_SF_qSD(
        *((_QWORD *)Context + 75),
        v14,
        v15,
        24,
        Lengthc,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendEnabled",
        v59);
      if ( (_BYTE)v59 )
        *((_DWORD *)Context + 420) |= 4u;
    }
    else
    {
      LOBYTE(v14) = 3;
      WPP_RECORDER_SF_qSd(
        *((_QWORD *)Context + 75),
        v14,
        v15,
        25,
        Lengthc,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendEnabled",
        v13);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v58 == 4 )
    {
      v33 = 10000 * v59;
      *((_DWORD *)Context + 414) = 10000 * v59;
      v17 = 26;
      v16 = v33 / 0x2710;
      v50 = v33 / 0x2710;
    }
    else
    {
      *((_DWORD *)Context + 414) = 50000000;
      v17 = 27;
      LOBYTE(v50) = -120;
    }
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v16,
      9,
      v17,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
      *(_QWORD *)Context,
      v50);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v58 == 4 )
    {
      v34 = 10000 * v59;
      *((_DWORD *)Context + 417) = 10000 * v59;
      v19 = 28;
      v18 = v34 / 0x2710;
      v51 = v34 / 0x2710;
    }
    else
    {
      *((_DWORD *)Context + 417) = 50000000;
      v19 = 29;
      LOBYTE(v51) = -120;
    }
    LOBYTE(v18) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v18,
      9,
      v19,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
      *(_QWORD *)Context,
      v51);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v58 == 4 )
    {
      v35 = 10000 * v59;
      *((_DWORD *)Context + 416) = 10000 * v59;
      v21 = 30;
      v20 = v35 / 0x2710;
      v52 = v35 / 0x2710;
    }
    else
    {
      *((_DWORD *)Context + 416) = 10000000;
      v21 = 31;
      LOBYTE(v52) = -24;
    }
    LOBYTE(v20) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v20,
      9,
      v21,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
      *(_QWORD *)Context,
      v52);
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v58 == 4 )
    {
      *((_DWORD *)Context + 420) |= 1u;
      v36 = 10000 * v59;
      *((_DWORD *)Context + 418) = 10000 * v59;
      v37 = v36 / 0x2710;
      LOBYTE(v37) = 4;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v37,
        9,
        32,
        (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
        *(_QWORD *)Context,
        v36 / 0x2710);
    }
    else
    {
      *((_DWORD *)Context + 418) = 10000000;
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags((__int64)Context, &v56);
    v23 = v56;
    if ( (v56 & 1) != 0 )
    {
      *((_DWORD *)Context + 420) |= 1u;
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v22,
        9,
        33,
        (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v23 & 2) != 0 )
    {
      *((_DWORD *)Context + 420) |= 2u;
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v22,
        9,
        34,
        (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v23 & 4) != 0 )
    {
      *((_DWORD *)Context + 420) &= ~4u;
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v22,
        9,
        35,
        (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (Context[1680] & 0x30) != 0x30 || Context[1832] )
    {
      v38 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*(_QWORD *)Context + 64LL), (__int64 *)Context);
      if ( v38 < 0 )
      {
        LOBYTE(v39) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 75),
          v39,
          11,
          36,
          (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
          *(_QWORD *)Context,
          v38);
      }
    }
    v24 = HidpFdoRegisterWithPoFx((__int64 *)Context);
    *((_DWORD *)Context + 421) |= 1u;
    v3 = v24;
    if ( v24 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine((__int64)Context);
      v25 = *((_DWORD *)Context + 420);
      if ( (v25 & 1) != 0 )
      {
        v40 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                Context,
                (PVOID *)Context + 68);
        v3 = v40;
        if ( v40 >= 0 )
          goto LABEL_35;
        v42 = 37;
      }
      else
      {
        v26 = (v25 >> 4) & 3;
        if ( v26 != 1 && (!v26 || !Context[1832]) )
          goto LABEL_34;
        v43 = &GUID_MONITOR_POWER_ON;
        if ( (v25 & 0x40) == 0 )
          v43 = &GUID_LOW_POWER_EPOCH;
        v44 = PoRegisterPowerSettingCallback(
                0LL,
                v43,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                Context,
                (PVOID *)Context + 68);
        if ( v44 < 0 )
        {
          LOBYTE(v45) = 2;
          WPP_RECORDER_SF_qd(
            *((_QWORD *)Context + 75),
            v45,
            9,
            38,
            (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
            *(_QWORD *)Context,
            v44);
        }
        v40 = ExSubscribeWnfStateChange(Context + 560, &v60, 1LL, 0LL, HidpInputSuppressWnfCallbackRoutine, Context);
        if ( v40 >= 0 )
        {
LABEL_34:
          if ( v3 < 0 )
          {
LABEL_37:
            if ( *((_QWORD *)Context + 238) && (*((_DWORD *)Context + 420) & 0x30) == 0 )
              SleepstudyHelper_ComponentActive();
            goto LABEL_38;
          }
LABEL_35:
          v27 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
          v3 = v27;
          if ( v27 < 0 )
          {
            LOBYTE(v28) = 2;
            WPP_RECORDER_SF_qd(
              *((_QWORD *)Context + 75),
              v28,
              9,
              40,
              (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
              *(_QWORD *)Context,
              v27);
          }
          goto LABEL_37;
        }
        v42 = 39;
      }
      LOBYTE(v41) = 2;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v41,
        9,
        v42,
        (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
        *(_QWORD *)Context,
        v40);
      goto LABEL_34;
    }
  }
LABEL_38:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      41,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids);
  return (unsigned int)v3;
}

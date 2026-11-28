/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C0020D20
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00067B0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005768 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0005928 (HidFdoStartRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     _TlgKeywordOn @ 0x1C0007488 (_TlgKeywordOn.c)
 *     HidpGetDeviceFlags @ 0x1C00074A4 (HidpGetDeviceFlags.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D868 (_TlgWrite.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(__int64 Context)
{
  char v2; // r15
  NTSTATUS v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  int v6; // edx
  int v7; // edx
  NTSTATUS v8; // eax
  int v9; // edx
  unsigned int v10; // edx
  int v11; // r9d
  unsigned int v12; // edx
  int v13; // r9d
  unsigned int v14; // edx
  int v15; // r9d
  NTSTATUS v16; // r14d
  ULONGLONG v17; // rdx
  const struct _TlgProvider_t *v18; // rcx
  char v19; // bl
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  int v24; // eax
  NTSTATUS v25; // eax
  int v26; // edx
  int v28; // edx
  NTSTATUS v29; // eax
  int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // edx
  NTSTATUS v36; // eax
  int v37; // edx
  int v38; // r9d
  GUID *v39; // rdx
  unsigned int v40; // [rsp+38h] [rbp-89h]
  unsigned int v41; // [rsp+38h] [rbp-89h]
  unsigned int v42; // [rsp+38h] [rbp-89h]
  char v43; // [rsp+48h] [rbp-79h] BYREF
  ULONG ResultLength; // [rsp+4Ch] [rbp-75h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-71h] BYREF
  __int16 v46; // [rsp+58h] [rbp-69h] BYREF
  __int16 v47; // [rsp+5Ch] [rbp-65h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-61h] BYREF
  __int64 v49; // [rsp+70h] [rbp-51h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+78h] [rbp-49h] BYREF
  int v51; // [rsp+80h] [rbp-41h]
  int v52; // [rsp+84h] [rbp-3Dh]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+88h] [rbp-39h] BYREF
  __int16 *v54; // [rsp+A8h] [rbp-19h]
  __int64 v55; // [rsp+B0h] [rbp-11h]
  __int16 *v56; // [rsp+B8h] [rbp-9h]
  __int64 v57; // [rsp+C0h] [rbp-1h]
  char *v58; // [rsp+C8h] [rbp+7h]
  __int64 v59; // [rsp+D0h] [rbp+Fh]
  __int64 *v60; // [rsp+D8h] [rbp+17h]
  __int64 v61; // [rsp+E0h] [rbp+1Fh]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids);
  *(_DWORD *)(Context + 1656) = *(_DWORD *)(Context + 1656) & 0xFFFFFFC0 | 8;
  v2 = 0;
  v3 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v4 = v3;
  if ( v3 < 0 )
  {
    v28 = (int)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v28) = 5;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(Context + 592),
        v28,
        9,
        16,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        v3);
    }
  }
  else
  {
    *(_DWORD *)(Context + 1636) = 10000000;
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v5 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v5 >= 0 && (_BYTE)v52 )
    {
      *(_DWORD *)(Context + 1656) |= 0x10u;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v6,
        9,
        17,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    else
    {
      v2 = 1;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v6,
        9,
        18,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context,
        v5);
    }
    if ( (*(_DWORD *)(Context + 1656) & 0x10) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v29 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v29 >= 0 && (_BYTE)v52 )
      {
        *(_DWORD *)(Context + 1656) |= 0x20u;
        LOBYTE(v30) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(Context + 592),
          v30,
          9,
          19,
          (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
          *(_QWORD *)Context);
      }
      else
      {
        LOBYTE(v30) = 4;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v30,
          9,
          20,
          (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
          *(_QWORD *)Context,
          v29);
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
      && !(_BYTE)v52 )
    {
      *(_DWORD *)(Context + 1656) &= ~8u;
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v7,
        9,
        21,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v8 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v8 >= 0 && (_BYTE)v52 )
    {
      *(_DWORD *)(Context + 1656) |= 4u;
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v9,
        9,
        22,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    else
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v9,
        9,
        23,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context,
        v8);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v51 == 4 )
    {
      v31 = 10000 * v52;
      *(_DWORD *)(Context + 1632) = 10000 * v52;
      v11 = 24;
      v10 = v31 / 0x2710;
      v40 = v31 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1632) = 50000000;
      v11 = 25;
      LOBYTE(v40) = -120;
    }
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v10,
      9,
      v11,
      (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
      *(_QWORD *)Context,
      v40);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v51 == 4 )
    {
      v32 = 10000 * v52;
      *(_DWORD *)(Context + 1644) = 10000 * v52;
      v13 = 26;
      v12 = v32 / 0x2710;
      v41 = v32 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1644) = 50000000;
      v13 = 27;
      LOBYTE(v41) = -120;
    }
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v12,
      9,
      v13,
      (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
      *(_QWORD *)Context,
      v41);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v51 == 4 )
    {
      v33 = 10000 * v52;
      *(_DWORD *)(Context + 1640) = 10000 * v52;
      v15 = 28;
      v14 = v33 / 0x2710;
      v42 = v33 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1640) = 10000000;
      v15 = 29;
      LOBYTE(v42) = -24;
    }
    LOBYTE(v14) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v14,
      9,
      v15,
      (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
      *(_QWORD *)Context,
      v42);
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    v16 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v16 >= 0 && v51 == 4 )
    {
      *(_DWORD *)(Context + 1656) |= 1u;
      v34 = 10000 * v52;
      *(_DWORD *)(Context + 1648) = 10000 * v52;
      v35 = v34 / 0x2710;
      LOBYTE(v35) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v35,
        9,
        30,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context,
        v34 / 0x2710);
    }
    else
    {
      *(_DWORD *)(Context + 1648) = 10000000;
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags(Context, &v49);
    v19 = v49;
    if ( (v49 & 1) != 0 )
    {
      *(_DWORD *)(Context + 1656) |= 1u;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v17,
        9,
        31,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v19 & 2) != 0 )
    {
      *(_DWORD *)(Context + 1656) |= 2u;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v17,
        9,
        32,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v19 & 4) != 0 )
    {
      *(_DWORD *)(Context + 1656) &= ~4u;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v17,
        9,
        33,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v19 & 8) != 0 )
    {
      *(_DWORD *)(Context + 1656) |= 0x10u;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v17,
        9,
        34,
        (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
        *(_QWORD *)Context);
    }
    if ( v2 )
    {
      if ( (unsigned int)dword_1C001A010 > 5 )
      {
        LOBYTE(v18) = *(_BYTE *)(Context + 1800);
        if ( TlgKeywordOn(v18, v17) )
        {
          v46 = *(_WORD *)(Context + 32);
          v47 = *(_WORD *)(Context + 34);
          v54 = &v46;
          v56 = &v47;
          v58 = &v43;
          v60 = &v49;
          v43 = (char)v20;
          LODWORD(v49) = v16;
          v55 = 2LL;
          v57 = 2LL;
          v59 = 1LL;
          v61 = 4LL;
          TlgWrite(v20, &unk_1C0016C7A, v21, v22, 6u, &pData);
        }
      }
    }
    v23 = HidpFdoRegisterWithPoFx((__int64 *)Context);
    *(_DWORD *)(Context + 1660) |= 1u;
    v4 = v23;
    if ( v23 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine(Context);
      v24 = *(_DWORD *)(Context + 1656);
      if ( (v24 & 1) != 0 )
      {
        v36 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                (PVOID)Context,
                (PVOID *)(Context + 544));
        v4 = v36;
        if ( v36 < 0 )
        {
          v38 = 35;
LABEL_61:
          LOBYTE(v37) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(Context + 592),
            v37,
            9,
            v38,
            (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
            *(_QWORD *)Context,
            v36);
LABEL_33:
          if ( v4 < 0 )
            goto LABEL_36;
        }
      }
      else
      {
        if ( (v24 & 0x10) == 0 )
          goto LABEL_33;
        v39 = &GUID_MONITOR_POWER_ON;
        if ( (v24 & 0x20) == 0 )
          v39 = &GUID_LOW_POWER_EPOCH;
        v36 = PoRegisterPowerSettingCallback(
                0LL,
                v39,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                (PVOID)Context,
                (PVOID *)(Context + 544));
        v4 = v36;
        if ( v36 < 0 )
        {
          v38 = 36;
          goto LABEL_61;
        }
      }
      v25 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
      v4 = v25;
      if ( v25 < 0 )
      {
        LOBYTE(v26) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v26,
          9,
          37,
          (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
          *(_QWORD *)Context,
          v25);
      }
    }
  }
LABEL_36:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      38,
      (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids);
  return (unsigned int)v4;
}

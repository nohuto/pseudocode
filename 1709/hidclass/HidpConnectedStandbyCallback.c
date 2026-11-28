/*
 * XREFs of HidpConnectedStandbyCallback @ 0x1C0016F60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0016A94 (WPP_RECORDER_SF_qL.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C00182D0 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C001834C (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C00183C8 (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpConnectedStandbyCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  unsigned int v5; // r15d
  void *v9; // rdx
  unsigned int Data1; // ecx
  char v11; // bp
  char v12; // si
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // rdx

  v5 = 0;
  v9 = &WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      69,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
    v9 = &WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids;
  }
  if ( !Value || ValueLength != 4 )
  {
    v5 = -1073741811;
    goto LABEL_34;
  }
  Data1 = SettingGuid->Data1;
  if ( SettingGuid->Data1 == -517785197
    && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
    && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
    && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4] )
  {
    v11 = 1;
    v12 = 0;
  }
  else
  {
    v11 = 0;
    if ( Data1 != 41095189
      || *(_DWORD *)&SettingGuid->Data2 != *(_DWORD *)&GUID_MONITOR_POWER_ON.Data2
      || *(_DWORD *)SettingGuid->Data4 != *(_DWORD *)GUID_MONITOR_POWER_ON.Data4
      || *(_DWORD *)&SettingGuid->Data4[4] != *(_DWORD *)&GUID_MONITOR_POWER_ON.Data4[4] )
    {
      if ( Data1 == 1877382486
        && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data2
        && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4
        && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data4[4] )
      {
        v14 = *Value;
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qd(
          Context[75],
          (_DWORD)v9,
          9,
          72,
          (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
          *Context,
          *Value);
        LOBYTE(v15) = v14 != 1;
        HidpFdoNotifyMonitorDim(Context, v15);
      }
      goto LABEL_34;
    }
    v12 = 1;
  }
  v13 = *Value;
  if ( *((_DWORD *)Context + 138) == *Value )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qL(
      Context[75],
      (_DWORD)v9,
      9,
      70,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      *Context,
      *Value);
    goto LABEL_34;
  }
  *((_DWORD *)Context + 138) = v13;
  LOBYTE(v9) = 4;
  WPP_RECORDER_SF_qL(
    Context[75],
    (_DWORD)v9,
    9,
    71,
    (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
    *Context,
    v13);
  if ( v11 )
  {
    if ( v13 == 1 )
    {
      LOBYTE(v9) = 1;
    }
    else
    {
      if ( v13 )
        goto LABEL_34;
      v9 = 0LL;
    }
    HidpFdoNotifyLowPowerEpoch(Context, v9);
  }
  else if ( v12 )
  {
    if ( v13 )
      v9 = 0LL;
    else
      LOBYTE(v9) = 1;
    HidpFdoNotifyMonitorOff(Context, v9);
  }
LABEL_34:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      73,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  }
  return v5;
}

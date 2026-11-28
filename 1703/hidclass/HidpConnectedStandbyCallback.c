/*
 * XREFs of HidpConnectedStandbyCallback @ 0x1C00168D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0013DB0 (WPP_RECORDER_SF_qL.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C0017AE4 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0017B60 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0017BDC (HidpFdoNotifyMonitorOff.c)
 */

__int64 __fastcall HidpConnectedStandbyCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, _QWORD *Context)
{
  unsigned int v5; // r15d
  void *v9; // rdx
  unsigned int Data1; // ecx
  char v11; // bp
  char v12; // si
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // ebx

  v5 = 0;
  v9 = &WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      68,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
    v9 = &WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids;
  }
  if ( Value && ValueLength == 4 )
  {
    Data1 = SettingGuid->Data1;
    if ( SettingGuid->Data1 != -517785197
      || *(_DWORD *)&SettingGuid->Data2 != *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data2
      || *(_DWORD *)SettingGuid->Data4 != *(_DWORD *)GUID_LOW_POWER_EPOCH.Data4
      || (v11 = 1, *(_DWORD *)&SettingGuid->Data4[4] != *(_DWORD *)&GUID_LOW_POWER_EPOCH.Data4[4]) )
    {
      v11 = 0;
    }
    if ( Data1 != 41095189
      || *(_DWORD *)&SettingGuid->Data2 != *(_DWORD *)&GUID_MONITOR_POWER_ON.Data2
      || *(_DWORD *)SettingGuid->Data4 != *(_DWORD *)GUID_MONITOR_POWER_ON.Data4
      || (v12 = 1, *(_DWORD *)&SettingGuid->Data4[4] != *(_DWORD *)&GUID_MONITOR_POWER_ON.Data4[4]) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      v15 = *Value;
      if ( *((_DWORD *)Context + 138) == *Value )
      {
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_qL(
          Context[74],
          (_DWORD)v9,
          9,
          69,
          (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
          *Context,
          *Value);
        goto LABEL_36;
      }
      *((_DWORD *)Context + 138) = v15;
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qL(
        Context[74],
        (_DWORD)v9,
        9,
        70,
        (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
        *Context,
        v15);
      if ( v11 )
      {
        if ( v15 == 1 )
        {
          LOBYTE(v9) = 1;
        }
        else
        {
          if ( v15 )
            goto LABEL_36;
          v9 = 0LL;
        }
        HidpFdoNotifyLowPowerEpoch(Context, v9);
      }
      else if ( v12 )
      {
        if ( v15 )
          v9 = 0LL;
        else
          LOBYTE(v9) = 1;
        HidpFdoNotifyMonitorOff(Context, v9);
      }
    }
    else if ( Data1 == 1877382486
           && *(_DWORD *)&SettingGuid->Data2 == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data2
           && *(_DWORD *)SettingGuid->Data4 == *(_DWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4
           && *(_DWORD *)&SettingGuid->Data4[4] == *(_DWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data4[4] )
    {
      v13 = *Value;
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qd(
        Context[74],
        (_DWORD)v9,
        9,
        71,
        (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
        *Context,
        *Value);
      LOBYTE(v14) = v13 != 1;
      HidpFdoNotifyMonitorDim(Context, v14);
    }
  }
  else
  {
    v5 = -1073741811;
  }
LABEL_36:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v9,
      9,
      72,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
  return v5;
}

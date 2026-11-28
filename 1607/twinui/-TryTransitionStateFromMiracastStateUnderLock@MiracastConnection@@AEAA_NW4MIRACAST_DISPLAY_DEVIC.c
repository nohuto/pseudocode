/*
 * XREFs of ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E238C
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E25AC (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1804E03DC (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E08D8 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1804E1F98 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 */

char __fastcall MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(__int64 a1, int a2, unsigned int a3)
{
  char v3; // di
  PVOID *v7; // rcx
  int v8; // eax
  int v9; // edx
  int ConnectionErrorFromDeviceStatus; // eax

  v3 = 0;
  if ( a3 > 2 )
  {
    if ( ((*(_DWORD *)(a1 + 136) - 4) & 0xFFFFFFFD) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      }
      ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
      MiracastConnection::TransitionToErrorStateUnderLock(a1, ConnectionErrorFromDeviceStatus);
      return 1;
    }
  }
  else
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x16u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    v8 = *(_DWORD *)(a1 + 136);
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        if ( a3 <= 1 && a2 == 2 )
        {
          if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            WPP_SF_((TRACEHANDLE)v7[12], 0x18u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
          v9 = 3;
          goto LABEL_18;
        }
      }
      else if ( v8 > 1 )
      {
        if ( v8 <= 3 )
        {
          if ( a3 == 2 && a2 == 3 )
          {
            if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
              WPP_SF_((TRACEHANDLE)v7[12], 0x19u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
            v9 = 5;
            goto LABEL_18;
          }
        }
        else if ( v8 == 5 && a3 <= 2 && !a2 )
        {
          if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            WPP_SF_((TRACEHANDLE)v7[12], 0x1Au, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
          v9 = 4;
LABEL_18:
          MiracastConnection::ChangeStateUnderLock(a1, v9);
          return 1;
        }
      }
    }
    else if ( a3 == 2 && a2 == 1 )
    {
      if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_((TRACEHANDLE)v7[12], 0x17u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      v9 = 1;
      goto LABEL_18;
    }
  }
  return v3;
}

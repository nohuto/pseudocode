/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400023EC
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B60 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002498 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiGetLockScreenIdleTimeout @ 0x1400285CC (WluiGetLockScreenIdleTimeout.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  unsigned int LockScreenIdleTimeout; // ebx
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( !a3 || (unsigned int)CSession::IsBoundToConsole(this) )
  {
    if ( (unsigned int)IsSASRequired(a2) )
    {
      LockScreenIdleTimeout = 120000;
    }
    else if ( (unsigned int)IsLockScreenDisabled(a2, a3 == 0) )
    {
      LockScreenIdleTimeout = -1;
    }
    else
    {
      LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
    }
  }
  else if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT, &v7) )
  {
    if ( *(_WORD *)v7 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v7 + 8);
    WinStationFreePropertyValue();
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}

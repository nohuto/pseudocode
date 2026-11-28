/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x1400080EC
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B10 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024B70 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiGetLockScreenIdleTimeout @ 0x1400087B8 (WluiGetLockScreenIdleTimeout.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008850 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  unsigned int LockScreenIdleTimeout; // ebx
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( a3 && MEMORY[0x7FFE02D8] != *((_DWORD *)this + 22) )
  {
    if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT, &v6) )
    {
      if ( *(_WORD *)v6 == 1 )
        LockScreenIdleTimeout = *(_DWORD *)(v6 + 8);
      WinStationFreePropertyValue();
    }
  }
  else if ( (unsigned int)IsSASRequired(a2) )
  {
    LockScreenIdleTimeout = 120000;
  }
  else if ( (unsigned int)IsLockScreenDisabled(a2) )
  {
    LockScreenIdleTimeout = -1;
  }
  else
  {
    LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      51LL,
      &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}

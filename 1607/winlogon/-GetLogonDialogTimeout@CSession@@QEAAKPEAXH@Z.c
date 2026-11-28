/*
 * XREFs of ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14001CC2C
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400019E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiGetLockScreenIdleTimeout @ 0x14001DF78 (WluiGetLockScreenIdleTimeout.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall CSession::GetLogonDialogTimeout(CSession *this, struct _WLSM_GLOBAL_CONTEXT *a2, int a3)
{
  unsigned int LockScreenIdleTimeout; // ebx
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  LockScreenIdleTimeout = 30000;
  if ( a3 && RtlGetActiveConsoleId() != *((_DWORD *)this + 22) )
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
      52LL,
      &WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
      LockScreenIdleTimeout);
  }
  return LockScreenIdleTimeout;
}

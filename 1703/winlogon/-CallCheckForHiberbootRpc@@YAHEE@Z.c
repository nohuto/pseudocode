/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140002A10 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400035A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005C70 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140006500 (WinMain.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009B60 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009F20 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000A4A0 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026C60 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     MyRtlAdjustPrivilege @ 0x1400290F4 (MyRtlAdjustPrivilege.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1)
{
  bool v2; // bl
  NTSTATUS v3; // edi
  DWORD v4; // eax
  NTSTATUS v5; // ebx
  BOOLEAN pHiberboot[7]; // [rsp+31h] [rbp-67h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-60h] BYREF
  __int64 v9; // [rsp+40h] [rbp-58h]
  ULONG ReturnLength; // [rsp+48h] [rbp-50h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+50h] [rbp-48h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+68h] [rbp-30h] BYREF

  v2 = 0;
  pHiberboot[0] = 0;
  TokenHandle = 0LL;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( v3 >= 0 )
  {
    v9 = 19LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)19LL;
    NewState.Privileges[0].Attributes = 2;
    v3 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v3 == 262 )
    {
      v3 = -1073741727;
    }
    else
    {
      if ( v3 < 0 )
        goto LABEL_15;
      if ( PreviousState.PrivilegeCount )
        v2 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        v2 = 1;
    }
  }
  if ( v3 >= 0 )
  {
    v4 = CheckForHiberboot(pHiberboot, a1);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, v4);
      }
    }
  }
LABEL_15:
  if ( !v2 )
  {
    TokenHandle = 0LL;
    v5 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
    if ( v5 >= 0
      && (v9 = 19LL,
          PreviousState.PrivilegeCount = 1,
          PreviousState.Privileges[0].Luid = (LUID)19LL,
          PreviousState.Privileges[0].Attributes = 0,
          v5 = NtAdjustPrivilegesToken(TokenHandle, 0, &PreviousState, 0x10u, &NewState, &ReturnLength),
          NtClose(TokenHandle),
          v5 == 262) )
    {
      v5 = -1073741727;
    }
    else if ( v5 >= 0 )
    {
      return pHiberboot[0];
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        72LL,
        &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids,
        (unsigned int)v5);
    }
  }
  return pHiberboot[0];
}

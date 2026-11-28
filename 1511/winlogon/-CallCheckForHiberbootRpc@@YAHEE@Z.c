/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FF90 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140010780 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001B350 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FE60 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400242F0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     MyRtlAdjustPrivilege @ 0x140027A14 (MyRtlAdjustPrivilege.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1, BOOLEAN a2)
{
  bool v4; // di
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  DWORD v7; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  BOOLEAN pHiberboot[15]; // [rsp+31h] [rbp-67h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h]
  ULONG ReturnLength; // [rsp+50h] [rbp-48h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+58h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+68h] [rbp-30h] BYREF

  pHiberboot[7] = a2;
  v4 = 0;
  pHiberboot[0] = 0;
  TokenHandle = 0LL;
  if ( a2 == 1 )
    v5 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle);
  else
    v5 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( v5 >= 0 )
  {
    v13 = 19LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)19LL;
    NewState.Privileges[0].Attributes = 2;
    v6 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v6 == 262 )
    {
      v6 = -1073741727;
    }
    else
    {
      if ( v6 < 0 )
        goto LABEL_18;
      if ( PreviousState.PrivilegeCount )
        v4 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        v4 = 1;
    }
    if ( v6 >= 0 )
    {
      v7 = CheckForHiberboot(pHiberboot, a1);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v7);
        }
      }
    }
  }
LABEL_18:
  if ( !v4 )
  {
    TokenHandle = 0LL;
    if ( a2 == 1 )
      v8 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle);
    else
      v8 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v13 = 19LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = (LUID)19LL;
      NewState.Privileges[0].Attributes = 0;
      v9 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
      NtClose(TokenHandle);
      if ( v9 == 262 )
      {
        v9 = -1073741727;
      }
      else if ( v9 >= 0 )
      {
        return pHiberboot[0];
      }
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids,
        (unsigned int)v9);
    }
  }
  return pHiberboot[0];
}

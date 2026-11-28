/*
 * XREFs of ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B2B8
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400161E0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400233C0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x140027D64 (-MprCancelNotification@@YAXXZ.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140039FD4 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003AD50 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400417A0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140045AF0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?JobManagerpUnlock@@YAKXZ @ 0x14000FCC8 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x14000FCEC (-JobManagerpLock@@YAKXZ.c)
 *     WPP_SF_DDqqD @ 0x14003B5EC (WPP_SF_DDqqD.c)
 *     WPP_SF_lDDqqD @ 0x14003B66C (WPP_SF_lDDqqD.c)
 */

__int64 __fastcall TerminateJob(struct _WINLOGON_JOB *a1, UINT a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  unsigned int v6; // eax
  DWORD LastError; // eax
  __int64 v8; // rdx
  __int64 v9; // r8

  JobManagerpLock();
  v4 = 0;
  if ( JobManagerIsStarted )
  {
    v5 = *((unsigned int *)a1 + 12);
    if ( (_DWORD)v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34LL,
          v5,
          *((unsigned int *)a1 + 4),
          *((_DWORD *)a1 + 5),
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 4),
          *((_DWORD *)a1 + 12));
      }
      v4 = 1;
    }
    else
    {
      v6 = TerminateJobObject(*((HANDLE *)a1 + 3), a2);
      *((_DWORD *)a1 + 12) = v6;
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_DDqqD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35LL,
            v6,
            *((unsigned int *)a1 + 4),
            *((_DWORD *)a1 + 5),
            *((_QWORD *)a1 + 3),
            *((_QWORD *)a1 + 4),
            v6);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_lDDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v8,
          v9,
          LastError,
          *((_DWORD *)a1 + 4),
          *((_DWORD *)a1 + 5),
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 4),
          0);
      }
      v4 = *((_DWORD *)a1 + 12);
    }
  }
  JobManagerpUnlock();
  return v4;
}

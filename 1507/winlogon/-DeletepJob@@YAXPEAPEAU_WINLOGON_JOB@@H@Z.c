/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003A9E8
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400161E0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400233C0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x140027D64 (-MprCancelNotification@@YAXXZ.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140039FD4 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003AD50 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400417A0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x140044A60 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140045AF0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x14000FCC8 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x14000FCEC (-JobManagerpLock@@YAKXZ.c)
 *     WPP_SF_DDqqD @ 0x14003B5EC (WPP_SF_DDqqD.c)
 */

void __fastcall DeletepJob(LPVOID *a1, int a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r8
  void *v6; // rcx
  void *v7; // rcx
  _QWORD *v8; // rcx
  LPVOID *v9; // rax
  void *v10; // rbx

  v2 = *a1;
  JobManagerpLock();
  if ( JobManagerIsStarted )
  {
    v6 = (void *)v2[3];
    if ( v6 )
      CloseHandle(v6);
    v7 = (void *)v2[4];
    if ( v7 )
      CloseHandle(v7);
    v8 = (_QWORD *)*v2;
    v9 = (LPVOID *)v2[1];
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || *v9 != v2 )
      __fastfail(3u);
    *v9 = v8;
    v8[1] = v9;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        v5,
        *((unsigned int *)v2 + 4),
        *((_DWORD *)v2 + 5),
        v2[3],
        v2[4],
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v10 = (void *)v2[5];
    JobManagerpUnlock();
    UnregisterWaitEx(v10, (HANDLE)((a2 != 0) - 1LL));
    UHHeapFree(a1);
  }
  else
  {
    JobManagerpUnlock();
  }
}

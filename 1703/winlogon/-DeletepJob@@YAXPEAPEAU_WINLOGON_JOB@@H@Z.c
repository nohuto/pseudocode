/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003FC40
 * Callers:
 *     ?MprCancelNotification@@YAXXZ @ 0x14000D540 (-MprCancelNotification@@YAXXZ.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003E910 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003FFD0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004BE48 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14004F0F8 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400501A0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     WPP_SF_DDqqD @ 0x140040908 (WPP_SF_DDqqD.c)
 */

void __fastcall DeletepJob(LPVOID *a1, int a2)
{
  _QWORD *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rcx
  _QWORD *v10; // rcx
  LPVOID *v11; // rax
  void *v12; // rbx
  NTSTATUS v13; // eax

  v2 = *a1;
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( JobManagerIsStarted )
  {
    v8 = (void *)v2[3];
    if ( v8 )
      CloseHandle(v8);
    v9 = (void *)v2[4];
    if ( v9 )
      CloseHandle(v9);
    v10 = (_QWORD *)*v2;
    v11 = (LPVOID *)v2[1];
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || *v11 != v2 )
      __fastfail(3u);
    *v11 = v10;
    v10[1] = v11;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        v6,
        *((unsigned int *)v2 + 4),
        *((_DWORD *)v2 + 5),
        v2[3],
        v2[4],
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v12 = (void *)v2[5];
    v13 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v13);
    UnregisterWaitEx(v12, (HANDLE)((a2 != 0) - 1LL));
    UHHeapFree(a1);
  }
  else
  {
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
  }
}

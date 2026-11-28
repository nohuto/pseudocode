/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003C15C
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400040D0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036DCC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140042A90 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x1400454E4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x140045DE0 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x140026D00 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x140026D24 (-JobManagerpLock@@YAKXZ.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DDqqD @ 0x14003C77C (WPP_SF_DDqqD.c)
 */

__int64 __fastcall StartProcessInJob(struct _PROCESS_INFORMATION *a1, ULONG a2, LPVOID *a3)
{
  _LIST_ENTRY *v6; // rdi
  int v7; // r13d
  __int64 v8; // r8
  int v9; // r15d
  DWORD LastError; // ebx
  _LUID *v11; // rax
  _LIST_ENTRY *JobObjectW; // rax
  DWORD v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *Flink; // rax
  LPVOID v19; // [rsp+40h] [rbp-D8h] BYREF
  int v20; // [rsp+48h] [rbp-D0h]
  int v21; // [rsp+4Ch] [rbp-CCh]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = (_LIST_ENTRY *)*a3;
  v19 = *a3;
  v7 = 0;
  JobManagerpLock();
  v9 = 1;
  v21 = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
    goto LABEL_43;
  v11 = (_LUID *)WLAlloc(0x40uLL);
  v6 = (_LIST_ENTRY *)v11;
  v19 = v11;
  if ( !v11 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  v20 = 1;
  AllocateLocallyUniqueId(v11 + 2);
  StringCchPrintfW((unsigned __int16 *)Name, 64LL, L"Winlogon Job %x-%x", HIDWORD(v6[1].Flink), LODWORD(v6[1].Flink));
  JobObjectW = (_LIST_ENTRY *)CreateJobObjectW(0LL, Name);
  v6[1].Blink = JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
  if ( !a2
    || (LODWORD(v6[3].Blink) = a2,
        LODWORD(v6[3].Blink) += GetTickCount(),
        RegisterWaitForSingleObject(
          (PHANDLE)&v6[2].Blink,
          a1->hProcess,
          (WAITORTIMERCALLBACK)JobManagerCallback,
          v6,
          a2,
          8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(v6[1].Blink, a1->hProcess) )
    {
      if ( ResumeThread(a1->hThread) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      HIDWORD(v6[3].Flink) = 1;
      v6[2].Flink = (_LIST_ENTRY *)a1->hProcess;
      a1->hProcess = 0LL;
      *a3 = v6;
      LastError = 0;
    }
    else
    {
      v13 = GetLastError();
      LastError = v13;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v15 = 28;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v13 = GetLastError();
    LastError = v13;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 27;
LABEL_14:
      WPP_SF_D(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids, v13);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[2].Blink )
      {
        JobManagerpUnlock();
        v9 = 0;
        UnregisterWaitEx(v6[2].Blink, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      Blink = v6[1].Blink;
      if ( Blink )
        CloseHandle(Blink);
      UHHeapFree(&v19);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    v6->Flink = JobManagerList.Flink;
    v6->Blink = &JobManagerList;
    if ( Flink->Blink != &JobManagerList )
      __fastfail(3u);
    Flink->Blink = v6;
    JobManagerList.Flink = v6;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        v8,
        LODWORD(v6[1].Flink),
        HIDWORD(v6[1].Flink),
        v6[1].Blink,
        v6[2].Flink,
        v6[3].Flink);
    }
  }
  if ( v9 )
    JobManagerpUnlock();
  return LastError;
}

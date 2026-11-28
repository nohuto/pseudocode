/*
 * XREFs of ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001BE50
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A3F8 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003BD94 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400498B0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B550 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14004DE74 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14004E82C (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001FD50 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D878 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SSS @ 0x14006462C (WPP_SF_SSS.c)
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14006587C (-GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUser::CreateProcessW(
        CUser *this,
        const WCHAR *a2,
        WCHAR *a3,
        int a4,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation,
        int a7)
{
  const WCHAR *v8; // rdi
  WCHAR *v10; // rbx
  int v11; // esi
  int v12; // r15d
  DWORD v13; // edi
  CSession *v14; // rcx
  unsigned int UserEnvironment; // eax
  CSession *v16; // rcx
  const WCHAR *v17; // r12
  unsigned int InputDesktopName; // eax
  __int64 v19; // rdx
  int v20; // ecx
  HDESK v21; // r8
  int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rax
  WCHAR *v25; // rax
  DWORD LastError; // eax
  DWORD v27; // eax
  __int64 v29; // r9
  DWORD dwCreationFlags; // [rsp+30h] [rbp-98h]
  unsigned int v31; // [rsp+60h] [rbp-68h] BYREF
  int v32; // [rsp+64h] [rbp-64h]
  int v33; // [rsp+68h] [rbp-60h]
  DWORD v34; // [rsp+6Ch] [rbp-5Ch]
  wchar_t *String1; // [rsp+70h] [rbp-58h] BYREF
  PWSTR Environment; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v37; // [rsp+80h] [rbp-48h]

  v8 = a3;
  v31 = 0;
  v10 = 0LL;
  Environment = 0LL;
  v11 = 0;
  v32 = 0;
  v12 = 0;
  v33 = 0;
  String1 = 0LL;
  if ( !lpStartupInfo->lpDesktop )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 9) + 144LL) == 2 )
    {
      InputDesktopName = GetInputDesktopNameEx(0LL, &String1);
      v31 = InputDesktopName;
      if ( InputDesktopName )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            47LL,
            &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
            InputDesktopName);
        }
        goto LABEL_61;
      }
      if ( !_wcsicmp(String1, L"Disconnected") || !_wcsicmp(String1, L"Winlogon") )
      {
        UHHeapFree(&String1);
        v19 = *((_QWORD *)this + 9);
        v20 = *(_DWORD *)(v19 + 144);
        v21 = 0LL;
        if ( v20 )
        {
          v22 = v20 - 1;
          if ( v22 )
          {
            if ( v22 == 1 )
              v21 = *(HDESK *)(v19 + 120);
          }
          else
          {
            v21 = *(HDESK *)(v19 + 112);
          }
        }
        else
        {
          v21 = *(HDESK *)(v19 + 128);
        }
        v23 = GetInputDesktopNameEx(v21, &String1);
        v31 = v23;
        if ( v23 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v23);
          }
          goto LABEL_61;
        }
      }
      v12 = 1;
      v33 = 1;
      v24 = -1LL;
      do
        ++v24;
      while ( String1[v24] );
      v37 = v24 + 9;
      v25 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2 * (v24 + 9));
      lpStartupInfo->lpDesktop = v25;
      if ( !v25 )
      {
        v31 = 14;
LABEL_61:
        v17 = a2;
        goto LABEL_62;
      }
      v31 = StringCchPrintfW((unsigned __int16 *)v25, v37, L"Winsta0\\%s", String1);
    }
    else
    {
      lpStartupInfo->lpDesktop = (LPWSTR)L"Winsta0\\Default";
    }
  }
  v13 = 0;
  v34 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)this + 17)) )
    goto LABEL_3;
  LastError = GetLastError();
  v13 = LastError;
  v34 = LastError;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
LABEL_3:
    v14 = WPP_GLOBAL_Control;
  }
  v31 = v13;
  if ( v13 )
  {
    if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x20) != 0 )
    {
      if ( *((_BYTE *)v14 + 25) < 2u )
      {
        v17 = a2;
        goto LABEL_59;
      }
      WPP_SF_D(*((_QWORD *)v14 + 2), 49LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v13);
    }
LABEL_60:
    v8 = a3;
    goto LABEL_61;
  }
  v11 = 1;
  v32 = 1;
  UserEnvironment = CUser::CreateUserEnvironment(this, a7, (void **)&Environment);
  v31 = UserEnvironment;
  if ( UserEnvironment )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        50LL,
        &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
        UserEnvironment);
      v16 = WPP_GLOBAL_Control;
    }
    if ( *((_DWORD *)this + 38) )
    {
      v31 = 0;
      goto LABEL_7;
    }
    v10 = Environment;
    goto LABEL_60;
  }
  v16 = WPP_GLOBAL_Control;
LABEL_7:
  if ( v16 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 4u )
    WPP_SF_SSS(
      *((_QWORD *)v16 + 2),
      51,
      (unsigned int)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
      (_DWORD)a2,
      (__int64)a3,
      *((_QWORD *)this + 27));
  v10 = Environment;
  dwCreationFlags = a4 | 0x404;
  v17 = a2;
  if ( !CreateProcessAsUserW(
          *((HANDLE *)this + 17),
          a2,
          a3,
          0LL,
          0LL,
          0,
          dwCreationFlags,
          Environment,
          *((LPCWSTR *)this + 27),
          lpStartupInfo,
          lpProcessInformation) )
  {
    v27 = GetLastError();
    v31 = v27;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
    {
LABEL_57:
      v8 = a3;
      goto LABEL_62;
    }
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v27);
      goto LABEL_57;
    }
LABEL_59:
    v8 = a3;
    goto LABEL_62;
  }
  ResumeThread(lpProcessInformation->hThread);
  v8 = a3;
LABEL_62:
  if ( v11 == 1 && !RevertToSelf() )
  {
    v29 = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v29);
    }
  }
  if ( v10 )
    RtlDestroyEnvironment(v10);
  if ( v12 )
  {
    UHHeapFree(&String1);
    if ( lpStartupInfo->lpDesktop )
    {
      HeapFree(*((HANDLE *)this + 1), 0, lpStartupInfo->lpDesktop);
      lpStartupInfo->lpDesktop = 0LL;
    }
  }
  if ( v31 )
  {
    if ( !v8 )
      v8 = &pPassword;
    if ( !v17 )
      v17 = &pPassword;
    CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 8), 2u, 0x80000FA6, 4u, &v31, 2u, v17, v8);
  }
  return v31;
}

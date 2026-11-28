/*
 * XREFs of ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140048D54
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D3E0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D8B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DF50 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400138B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003FBFC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z @ 0x140048A3C (-CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400490E4 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 *     WPP_SF_Sdd @ 0x140049610 (WPP_SF_Sdd.c)
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x14004C4C4 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 */

__int64 __fastcall RunScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2, LPVOID *a3)
{
  unsigned int ScreenSaverDesktop; // ebx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  PSID v9; // rdx
  int v10; // edx
  int v11; // r8d
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-88h] BYREF
  HANDLE hToken; // [rsp+128h] [rbp+20h] BYREF

  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( (unsigned int)ValidateScreenSaver(a1, a2) )
  {
    if ( *((_DWORD *)a2 + 4) )
      v9 = *(PSID *)(*((_QWORD *)a1 + 3) + 152LL);
    else
      v9 = g_pSidLocalService;
    ScreenSaverDesktop = CSession::CreateScreenSaverDesktop(*((CSession **)a1 + 2), v9);
    if ( !ScreenSaverDesktop )
    {
      CSession::SwitchDesktop(*((_QWORD *)a1 + 2), 1, 0LL, 0, 0);
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Screen-saver";
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 2;
      StartupInfo.dwFlags = 0x80000000;
      if ( *((_DWORD *)a2 + 4) )
      {
        ScreenSaverDesktop = CUser::CreateProcessW(
                               *((CUser **)a1 + 3),
                               0LL,
                               *((WCHAR **)a2 + 1),
                               3140,
                               &StartupInfo,
                               &ProcessInformation,
                               1);
      }
      else
      {
        ScreenSaverDesktop = CreateLowPrivilegedTokenForScreenSaver(a1, &hToken);
        if ( ScreenSaverDesktop )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 19;
            goto LABEL_6;
          }
          goto LABEL_39;
        }
        if ( !CreateProcessAsUserW(
                hToken,
                0LL,
                *((LPWSTR *)a2 + 1),
                0LL,
                0LL,
                0,
                0xC44u,
                0LL,
                0LL,
                &StartupInfo,
                &ProcessInformation) )
          ScreenSaverDesktop = GetLastError();
        NtClose(hToken);
      }
      if ( ScreenSaverDesktop )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 20;
          goto LABEL_6;
        }
      }
      else
      {
        ScreenSaverDesktop = StartProcessInJob(&ProcessInformation, 0, a3);
        if ( ScreenSaverDesktop )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 21;
            goto LABEL_6;
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sdd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v10,
            v11,
            *((_QWORD *)a2 + 1),
            *((_DWORD *)a2 + 4),
            *(_DWORD *)a2);
        }
      }
      goto LABEL_39;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 18;
      goto LABEL_6;
    }
  }
  else
  {
    ScreenSaverDesktop = 87;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 17;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_444553d0ebf23ff5ac1bf331dbdfe63f_Traceguids, ScreenSaverDesktop);
    }
  }
LABEL_39:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return ScreenSaverDesktop;
}

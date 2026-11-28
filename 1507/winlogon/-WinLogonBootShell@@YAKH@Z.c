/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x1400149B0
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018600 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WinLogonMarkBootAsGood@@YAXXZ @ 0x14004B3C0 (-WinLogonMarkBootAsGood@@YAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  BOOL v2; // ebx
  NTSTATUS v3; // edi
  HANDLE EventW; // rax
  CMachine *v6; // rcx
  __int64 v7; // rdx
  DWORD ExitCode; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+70h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  int SystemInformation; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v13; // [rsp+F4h] [rbp-Ch]
  __int64 v14; // [rsp+FCh] [rbp-4h]
  __int64 v15; // [rsp+104h] [rbp+4h]
  int v16; // [rsp+10Ch] [rbp+Ch]
  WCHAR ApplicationName; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v18[526]; // [rsp+112h] [rbp+12h] BYREF

  ApplicationName = 0;
  memset_0(v18, 0, 0x206uLL);
  ExitCode = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  SystemInformation = 0;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  StartupInfo.cb = 104;
  StartupInfo.lpReserved = 0LL;
  memset(&StartupInfo.lpTitle, 0, 44);
  v2 = a1 != 0;
  memset(&StartupInfo.lpReserved2, 0, 32);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, ReturnLength);
  if ( v3 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v7 = 55LL;
LABEL_20:
      WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_40db5953d45948fd721f128525aaf3d2_Traceguids, (unsigned int)v3);
    }
  }
  else if ( (v15 & 0x100000000LL) != 0
         && (int)StringCchCopyW((unsigned __int16 *)&ApplicationName, 0x104uLL, L"bootim.exe") >= 0 )
  {
    if ( CreateProcessW(&ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      if ( !a1 )
      {
        CSession::SwitchDesktop((__int64)qword_1400786A0, 2, 0LL, 0, 0);
        v2 = 1;
      }
      WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
      GetExitCodeProcess(ProcessInformation.hProcess, &ExitCode);
      CloseHandle(ProcessInformation.hThread);
      CloseHandle(ProcessInformation.hProcess);
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v7 = 56LL;
        goto LABEL_20;
      }
    }
  }
  if ( ExitCode == 3010 || ExitCode == 641 )
  {
    WinLogonMarkBootAsGood();
    return ExitCode;
  }
  else
  {
    WinSqmSetDWORD(0LL, 10742LL, ExitCode);
    ExitCode = 0;
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v2 )
        CSession::SwitchDesktop((__int64)qword_1400786A0, 0, 0LL, 0, 0);
      return 0LL;
    }
    else
    {
      return 14LL;
    }
  }
}

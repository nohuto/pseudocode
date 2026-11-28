/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x14002A630
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?WinLogonMarkBootAsGood@@YAXXZ @ 0x14005ECA8 (-WinLogonMarkBootAsGood@@YAXXZ.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  BOOL v2; // ebx
  NTSTATUS v3; // eax
  NTSTATUS v4; // edi
  __int64 result; // rax
  HANDLE EventW; // rax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r9d
  DWORD ExitCode[2]; // [rsp+58h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  int SystemInformation; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v15; // [rsp+FCh] [rbp-Ch]
  __int64 v16; // [rsp+104h] [rbp-4h]
  __int64 v17; // [rsp+10Ch] [rbp+4h]
  int v18; // [rsp+114h] [rbp+Ch]
  WCHAR ApplicationName[264]; // [rsp+118h] [rbp+10h] BYREF

  memset_0(ApplicationName, 0, 0x208uLL);
  StartupInfo.cb = 104;
  ExitCode[0] = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  SystemInformation = 0;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  StartupInfo.lpReserved = 0LL;
  memset(&StartupInfo.lpTitle, 0, 44);
  v2 = a1 != 0;
  memset(&StartupInfo.lpReserved2, 0, 32);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, ReturnLength);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v8 = 55;
      v9 = v3;
LABEL_16:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, v9);
    }
  }
  else if ( (v17 & 0x100000000LL) != 0
         && (int)StringCchCopyW((unsigned __int16 *)ApplicationName, 0x104uLL, (size_t *)L"bootim.exe") >= 0 )
  {
    if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      if ( !a1 )
      {
        CSession::SwitchDesktop((__int64)qword_14008F950, 2, 0LL, 0, 0);
        v2 = 1;
      }
      WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
      GetExitCodeProcess(ProcessInformation.hProcess, ExitCode);
      CloseHandle(ProcessInformation.hThread);
      CloseHandle(ProcessInformation.hProcess);
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v8 = 56;
        v9 = v4;
        goto LABEL_16;
      }
    }
  }
  result = ExitCode[0];
  if ( ExitCode[0] != 3010 && ExitCode[0] != 641 )
  {
    WinSqmSetDWORD(0LL, 10742LL, ExitCode[0]);
    result = 0LL;
    ExitCode[0] = 0;
  }
  if ( !(_DWORD)result )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v2 )
        CSession::SwitchDesktop((__int64)qword_14008F950, 0, 0LL, 0, 0);
      return 0LL;
    }
    result = 14LL;
    ExitCode[0] = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    WinLogonMarkBootAsGood();
    return ExitCode[0];
  }
  return result;
}

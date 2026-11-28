/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x140028088
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140003A58 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WinLogonMarkBootAsGood@@YAXXZ @ 0x14004C8D0 (-WinLogonMarkBootAsGood@@YAXXZ.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  BOOL v2; // ebx
  NTSTATUS v3; // eax
  unsigned __int32 v4; // edi
  __int64 result; // rax
  HANDLE EventW; // rax
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  DWORD ExitCode[2]; // [rsp+58h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ReturnLength[4]; // [rsp+78h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+88h] [rbp-80h] BYREF
  int SystemInformation; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v15; // [rsp+FCh] [rbp-Ch]
  __int64 v16; // [rsp+104h] [rbp-4h]
  __int64 v17; // [rsp+10Ch] [rbp+4h]
  int v18; // [rsp+114h] [rbp+Ch]
  WCHAR ApplicationName; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v20[526]; // [rsp+11Ah] [rbp+12h] BYREF

  ApplicationName = 0;
  memset_0(v20, 0, 0x206uLL);
  ExitCode[0] = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  SystemInformation = 0;
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  StartupInfo.cb = 104;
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
      v8 = 55LL;
      v9 = (unsigned int)v3;
LABEL_22:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_744afc21d898d23329ae54bd5a35ded8_Traceguids, v9);
    }
  }
  else if ( (v17 & 0x100000000LL) != 0
         && (int)StringCchCopyW((unsigned __int16 *)&ApplicationName, 260LL, L"bootim.exe") >= 0 )
  {
    if ( CreateProcessW(&ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      if ( !a1 )
      {
        CSession::SwitchDesktop((__int64)qword_140079660, 2, 0LL, 0, 0);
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
        v8 = 56LL;
        v9 = v4;
        goto LABEL_22;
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
        CSession::SwitchDesktop((__int64)qword_140079660, 0, 0LL, 0, 0);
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

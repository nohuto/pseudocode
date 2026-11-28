/*
 * XREFs of WaitForExplorerRestartW @ 0x18026D180
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

BOOL __fastcall WaitForExplorerRestartW(__int64 a1, __int64 a2, char *a3)
{
  HANDLE v4; // rax
  void *v5; // rbx
  BOOL result; // eax
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-90h] BYREF
  WCHAR CommandLine; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v10[526]; // [rsp+EAh] [rbp-1Eh] BYREF

  CommandLine = 0;
  memset_0(v10, 0, 0x208uLL);
  v4 = OpenMutexW(0x100000u, 0, L"RestartExplorerMutex");
  v5 = v4;
  if ( v4 )
  {
    SHWaitForSendMessageThread(v4, 0xFFFFFFFFLL);
    CloseHandle(v5);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  StringCchCopyW((char *)&CommandLine, 261LL, a3);
  result = CreateProcessW(0LL, &CommandLine, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
  if ( result )
  {
    CloseHandle(ProcessInformation.hProcess);
    return CloseHandle(ProcessInformation.hThread);
  }
  return result;
}

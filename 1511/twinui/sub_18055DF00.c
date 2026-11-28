/*
 * XREFs of sub_18055DF00 @ 0x18055DF00
 * Callers:
 *     sub_18055E098 @ 0x18055E098 (sub_18055E098.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     GetCurrentProcess @ 0x18014B3CE (GetCurrentProcess.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     CreateEventW @ 0x18014BEB6 (CreateEventW.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18055DC2C @ 0x18055DC2C (sub_18055DC2C.c)
 *     sub_18055DD70 @ 0x18055DD70 (sub_18055DD70.c)
 */

__int64 __fastcall sub_18055DF00(HANDLE *a1, _QWORD *a2)
{
  void *v2; // rsi
  HANDLE CurrentProcess; // rax
  __int64 v6; // rcx
  int v7; // ebx
  HANDLE EventW; // rdi
  HANDLE hThread; // rcx
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  void *v12; // [rsp+68h] [rbp-98h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+100h] [rbp+0h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  *a2 = 0LL;
  v12 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x8Bu, &TokenHandle) || (v7 = sub_1800B1F90(), v7 >= 0) )
  {
    v7 = sub_18055DC2C(0x2000LL, TokenHandle, &v12);
    CloseHandle(TokenHandle);
    v2 = v12;
  }
  if ( v7 >= 0 )
  {
    v7 = sub_18055DD70(v6, (wchar_t *)CommandLine);
    if ( v7 >= 0 )
    {
      EventW = CreateEventW(0LL, 0, 0, L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
      if ( EventW || (v7 = sub_1800B1F90(), v7 >= 0) )
      {
        StartupInfo.cb = 104;
        memset(&StartupInfo.lpReserved, 0, 0x60uLL);
        StartupInfo.dwFlags = 128;
        if ( CreateProcessAsUserW(v2, 0LL, CommandLine, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
        {
          v7 = 0;
        }
        else
        {
          v7 = sub_1800B1F90();
          if ( v7 < 0 )
            goto LABEL_12;
        }
        hThread = ProcessInformation.hThread;
        *a1 = ProcessInformation.hProcess;
        *a2 = EventW;
        EventW = 0LL;
        CloseHandle(hThread);
LABEL_12:
        if ( EventW )
          CloseHandle(EventW);
      }
    }
  }
  return (unsigned int)v7;
}

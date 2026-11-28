/*
 * XREFs of ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x1804B2DB4
 * Callers:
 *     CommonRestart @ 0x18021BC50 (CommonRestart.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetPrivilegeAttribute(const unsigned __int16 *a1, DWORD a2, unsigned int *a3)
{
  DWORD LastError; // ebx
  HANDLE CurrentProcess; // rax
  DWORD ReturnLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-38h] BYREF
  _LUID Luid; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  LastError = 0;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    && (CurrentProcess = GetCurrentProcess(), OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle)) )
  {
    NewState.Privileges[0].Luid = Luid;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = a2;
    ReturnLength = 16;
    if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength) )
    {
      if ( a3 )
        *a3 = PreviousState.Privileges[0].Attributes;
    }
    else
    {
      LastError = GetLastError();
    }
    CloseHandle(TokenHandle);
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}

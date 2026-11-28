/*
 * XREFs of MyRtlAdjustPrivilege @ 0x140029240
 * Callers:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WinMain @ 0x1400212E0 (WinMain.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400290AC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x1400600A0 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WlSecureDesktoppReadCredential @ 0x140066388 (WlSecureDesktoppReadCredential.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall MyRtlAdjustPrivilege(unsigned int a1, bool a2, char a3, bool *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v8; // edi
  HANDLE TokenHandle[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  TokenHandle[0] = 0LL;
  if ( a3 == 1 )
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, TokenHandle);
  else
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, TokenHandle);
  if ( result >= 0 )
  {
    TokenHandle[1] = (HANDLE)a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = a2 ? 2 : 0;
    v8 = NtAdjustPrivilegesToken(TokenHandle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle[0]);
    if ( v8 == 262 )
      v8 = -1073741727;
    if ( v8 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        *a4 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a4 = a2;
    }
    return v8;
  }
  return result;
}

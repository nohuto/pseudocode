/*
 * XREFs of LUAIsUserUACAdmin @ 0x18004584C
 * Callers:
 *     ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045900 (-IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x180045718 (LUAIsElevatedToken.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180045788 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     OpenProcessToken_0 @ 0x180166784 (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x180166790 (GetTokenInformation_0.c)
 */

__int64 __fastcall LUAIsUserUACAdmin(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  NTSTATUS v3; // ebx
  BOOL v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
    if ( v3 >= 0 )
    {
      if ( ReturnLength )
      {
        *a1 = _LUAIsTokenAdmin(TokenHandle);
      }
      else
      {
        ReturnLength = 8;
        if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
          && TokenInformation )
        {
          v4 = _LUAIsTokenAdmin(TokenInformation);
          v5 = TokenInformation;
          *a1 = v4;
          CloseHandle(v5);
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return (unsigned int)v3;
}

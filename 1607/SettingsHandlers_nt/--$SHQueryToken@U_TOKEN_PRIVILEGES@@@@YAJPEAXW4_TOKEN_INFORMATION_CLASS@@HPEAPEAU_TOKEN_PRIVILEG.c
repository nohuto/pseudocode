/*
 * XREFs of ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x18028FEC8
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180290100 (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D8524 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180290184 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

int __fastcall SHQueryToken<_TOKEN_PRIVILEGES>(void *a1, int a2, DWORD a3, _QWORD *a4)
{
  int result; // eax
  void *v6; // rcx
  HANDLE v7; // r14
  int v8; // ebx
  void *v9; // rdi
  signed int LastError; // eax
  void *v11; // rcx
  int v12; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken((unsigned int)a1, a2, &TokenHandle);
  if ( result < 0 )
    return result;
  v7 = TokenHandle;
  TokenInformationLength = 2048;
  v8 = CTLocalAllocPolicy::Alloc(v6, 64, 0x800uLL, &TokenInformation);
  if ( v8 >= 0 )
  {
    v9 = TokenInformation;
    if ( GetTokenInformation(v7, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_10;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v9);
      v12 = CTLocalAllocPolicy::Alloc(v11, 64, TokenInformationLength, &TokenInformation);
      v9 = TokenInformation;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_12;
      if ( GetTokenInformation(v7, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_10:
        if ( v8 >= 0 )
        {
          *a4 = v9;
          goto LABEL_13;
        }
LABEL_12:
        LocalFree(v9);
        goto LABEL_13;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_10;
  }
LABEL_13:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v8;
}

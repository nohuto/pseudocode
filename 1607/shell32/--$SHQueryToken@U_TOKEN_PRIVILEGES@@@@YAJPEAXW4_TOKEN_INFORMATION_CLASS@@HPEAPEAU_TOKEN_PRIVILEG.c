/*
 * XREFs of ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180015F24
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180015E9C (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 *     SHTestTokenPrivilegeW @ 0x1802E21B0 (SHTestTokenPrivilegeW.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800AB290 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall SHQueryToken<_TOKEN_PRIVILEGES>(HANDLE TokenHandle, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE v5; // rsi
  int result; // eax
  signed int v7; // ebx
  void *v8; // rdi
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-18h] BYREF
  DWORD TokenInformationLength; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  hObject = 0LL;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    result = SHOpenEffectiveToken(0, 0, &hObject);
    if ( result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  v7 = CTLocalAllocPolicy::Alloc(TokenHandle, 0x40u, 0x800uLL, &TokenInformation);
  if ( v7 >= 0 )
  {
    v8 = TokenInformation;
    if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_6;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v8);
      v11 = CTLocalAllocPolicy::Alloc(v10, 0x40u, TokenInformationLength, &TokenInformation);
      v8 = TokenInformation;
      v7 = v11;
      if ( v11 < 0 )
        goto LABEL_18;
      if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_6:
        if ( v7 >= 0 )
        {
          *a4 = v8;
          goto LABEL_8;
        }
LABEL_18:
        LocalFree(v8);
        goto LABEL_8;
      }
      LastError = GetLastError();
      v7 = LastError;
    }
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_6;
  }
LABEL_8:
  if ( hObject )
    CloseHandle(hObject);
  return v7;
}

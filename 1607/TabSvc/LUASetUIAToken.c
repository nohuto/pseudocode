/*
 * XREFs of LUASetUIAToken @ 0x1800041B0
 * Callers:
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180003EF8 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 */

__int64 __fastcall LUASetUIAToken(HANDLE TokenHandle)
{
  PSID *v1; // rbx
  DWORD LastError; // esi
  HANDLE v4; // r14
  PSID *v5; // rax
  PDWORD SidSubAuthority; // rax
  PDWORD v7; // r8
  unsigned int v9; // eax
  DWORD TokenInformationLength; // [rsp+30h] [rbp-30h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-2Ch] BYREF
  HANDLE TokenHandlea; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+44h] [rbp-1Ch] BYREF

  TokenHandlea = 0LL;
  v1 = 0LL;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  TokenInformationLength = 4;
  TokenInformation = 1;
  LastError = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &TokenInformationLength) )
    goto LABEL_17;
  if ( TokenInformation == 1 )
    goto LABEL_13;
  if ( !GetTokenInformation(TokenHandle, TokenElevationType, &v13, 4u, &TokenInformationLength) )
    goto LABEL_17;
  if ( v13 == 3 )
  {
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenHandlea, 8u, &TokenInformationLength) )
    {
      v4 = TokenHandlea;
      goto LABEL_7;
    }
    LastError = GetLastError();
    if ( LastError != 1312 )
      goto LABEL_13;
    LastError = 0;
  }
  v4 = TokenHandle;
LABEL_7:
  TokenInformationLength = GetSidLengthRequired(1u) + 16;
  v5 = (PSID *)LocalAlloc(0, TokenInformationLength);
  v1 = v5;
  if ( !v5 )
  {
    LastError = 8;
    goto LABEL_13;
  }
  *v5 = v5 + 2;
  InitializeSid(v5 + 2, &pIdentifierAuthority, 1u);
  if ( !GetTokenInformation(v4, TokenIntegrityLevel, v1, TokenInformationLength, &TokenInformationLength) )
  {
LABEL_17:
    LastError = GetLastError();
    goto LABEL_13;
  }
  TokenInformationLength = GetSidLengthRequired(1u) + 16;
  SidSubAuthority = GetSidSubAuthority(*v1, 0);
  v7 = SidSubAuthority;
  if ( *SidSubAuthority < 0x2000 )
  {
    *SidSubAuthority = 0x2000;
  }
  else if ( *SidSubAuthority >= 0x3000 )
  {
    goto LABEL_11;
  }
  *SidSubAuthority += 16;
  v9 = *SidSubAuthority;
  if ( v9 > 0x3000 )
    v9 = 12288;
  *v7 = v9;
LABEL_11:
  *((_DWORD *)v1 + 2) = 96;
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, v1, TokenInformationLength) )
    goto LABEL_17;
  TokenInformationLength = 4;
  TokenInformation = 1;
  if ( !SetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u) )
    goto LABEL_17;
LABEL_13:
  if ( TokenHandlea )
  {
    CloseHandle(TokenHandlea);
    TokenHandlea = 0LL;
  }
  LocalFree(v1);
  return LastError;
}

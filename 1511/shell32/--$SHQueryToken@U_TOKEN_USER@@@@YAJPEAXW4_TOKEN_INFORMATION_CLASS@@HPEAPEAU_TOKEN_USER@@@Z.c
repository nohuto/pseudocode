/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800AEC0C
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180010B30 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     SHGetUserSid @ 0x1800AEBA8 (SHGetUserSid.c)
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800B3F34 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 *     IsPathOwnedByCurrentUser @ 0x1802458E4 (IsPathOwnedByCurrentUser.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1805616FC (SHGetUserSidStringFallbackForImpersonation.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18057DA78 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     SHOpenEffectiveToken @ 0x1800AECB4 (SHOpenEffectiveToken.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall SHQueryToken<_TOKEN_USER>(void *a1, DWORD a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax
  HANDLE v6; // r14
  void *v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a2;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken(a1, a3, &TokenHandle);
  if ( (int)result < 0 )
    return result;
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v7 = TokenInformation;
  if ( !TokenInformation )
  {
    v8 = -2147024882;
    goto LABEL_5;
  }
  v8 = 0;
  if ( !GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v7);
      v11 = CTLocalAllocPolicy::Alloc(v10, 0x40u, TokenInformationLength, &TokenInformation);
      v7 = TokenInformation;
      v8 = v11;
      if ( v11 < 0 )
        goto LABEL_17;
      if ( GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_16:
        if ( v8 >= 0 )
          goto LABEL_4;
LABEL_17:
        LocalFree(v7);
        goto LABEL_5;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_16;
  }
LABEL_4:
  *a4 = v7;
LABEL_5:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)v8;
}

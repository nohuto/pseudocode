/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18006B5A0
 * Callers:
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x1800205B0 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x180028D78 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 *     SHGetUserSid @ 0x1800296D8 (SHGetUserSid.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x180054020 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x1800A6898 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     IsPathOwnedByCurrentUser @ 0x1801EA838 (IsPathOwnedByCurrentUser.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B0FBC (SHGetUserSidStringFallbackForImpersonation.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

signed int __fastcall SHQueryToken<_TOKEN_USER>(__int64 a1, DWORD a2, int a3, _QWORD *a4)
{
  signed int v4; // edi
  HANDLE CurrentThread; // rax
  signed int result; // eax
  HANDLE CurrentProcess; // rax
  HANDLE v10; // rbp
  void *v11; // rbx
  HANDLE v12; // rax
  signed int LastError; // eax
  void *v14; // rcx
  int v15; // eax
  HANDLE TokenHandle; // [rsp+50h] [rbp+8h] BYREF
  DWORD TokenInformationLength; // [rsp+58h] [rbp+10h] BYREF
  LPVOID TokenInformation; // [rsp+68h] [rbp+20h] BYREF

  TokenInformationLength = a2;
  v4 = 0;
  *a4 = 0LL;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 0, &TokenHandle) )
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      result = -2147467259;
    if ( a3 && result == -2147024891 )
    {
      v12 = GetCurrentThread();
      if ( OpenThreadToken(v12, 8u, 1, &TokenHandle) )
        goto LABEL_9;
      result = ResultFromKnownLastError();
    }
    if ( result == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_9;
      result = ResultFromKnownLastError();
    }
    if ( result < 0 )
      return result;
  }
LABEL_9:
  v10 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v11 = TokenInformation;
  if ( !TokenInformation )
  {
    v4 = -2147024882;
    goto LABEL_12;
  }
  if ( !GetTokenInformation(v10, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    if ( LastError == 122 )
    {
      LocalFree(v11);
      v15 = CTLocalAllocPolicy::Alloc(v14, 0x40u, TokenInformationLength, &TokenInformation);
      v11 = TokenInformation;
      v4 = v15;
      if ( v15 < 0 )
        goto LABEL_28;
      if ( GetTokenInformation(v10, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_27:
        if ( v4 >= 0 )
          goto LABEL_11;
LABEL_28:
        LocalFree(v11);
        goto LABEL_12;
      }
      LastError = GetLastError();
      if ( LastError > 0 )
      {
LABEL_26:
        v4 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_27;
      }
    }
    else if ( LastError > 0 )
    {
      goto LABEL_26;
    }
    v4 = LastError;
    goto LABEL_27;
  }
LABEL_11:
  *a4 = v11;
LABEL_12:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v4;
}

/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800A91BC
 * Callers:
 *     SHGetUserSid @ 0x1800A915C (SHGetUserSid.c)
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800AC310 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x1800B3950 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     IsPathOwnedByCurrentUser @ 0x1801EBC88 (IsPathOwnedByCurrentUser.c)
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180260404 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B3038 (SHGetUserSidStringFallbackForImpersonation.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

signed int __fastcall SHQueryToken<_TOKEN_USER>(__int64 a1, DWORD a2, int a3, _QWORD *a4)
{
  HANDLE CurrentThread; // rax
  signed int result; // eax
  HANDLE CurrentProcess; // rax
  __int64 v9; // rcx
  HANDLE v10; // rsi
  void *v11; // rdi
  signed int v12; // ebx
  HANDLE v13; // rax
  __int64 v14; // rcx
  signed int LastError; // eax
  void *v16; // rcx
  int v17; // eax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPVOID TokenInformation; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a2;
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
      v13 = GetCurrentThread();
      if ( OpenThreadToken(v13, 8u, 1, &TokenHandle) )
        goto LABEL_9;
      result = ResultFromKnownLastError(v14);
    }
    if ( result == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_9;
      result = ResultFromKnownLastError(v9);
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
    v12 = -2147024882;
    goto LABEL_12;
  }
  v12 = 0;
  if ( !GetTokenInformation(v10, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v11);
      v17 = CTLocalAllocPolicy::Alloc(v16, 0x40u, TokenInformationLength, &TokenInformation);
      v11 = TokenInformation;
      v12 = v17;
      if ( v17 < 0 )
        goto LABEL_29;
      if ( GetTokenInformation(v10, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_28:
        if ( v12 >= 0 )
          goto LABEL_11;
LABEL_29:
        LocalFree(v11);
        goto LABEL_12;
      }
      LastError = GetLastError();
      v12 = LastError;
    }
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_28;
  }
LABEL_11:
  *a4 = v11;
LABEL_12:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v12;
}

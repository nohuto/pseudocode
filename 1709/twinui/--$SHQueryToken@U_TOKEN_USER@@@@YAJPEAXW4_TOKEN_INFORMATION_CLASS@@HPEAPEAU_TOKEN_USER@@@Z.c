/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180475A0C
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18016C4C0 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     SHGetUserSid @ 0x180475B88 (SHGetUserSid.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180475B24 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

HRESULT __fastcall SHQueryToken<_TOKEN_USER>(
        _TOKEN_USER *ppData,
        int hToken,
        unsigned int tokenInfo,
        _TOKEN_USER **fImpersonationFallback)
{
  HRESULT result; // eax
  void *v6; // rcx
  void *v7; // r14
  int v8; // ebx
  _TOKEN_USER *v9; // rdi
  signed int LastError; // eax
  void *v11; // rcx
  int v12; // eax
  _TOKEN_USER *pBuffer; // [rsp+60h] [rbp+30h] BYREF
  unsigned int cbBuffer; // [rsp+70h] [rbp+40h] BYREF
  void *hTokenToClose; // [rsp+78h] [rbp+48h] BYREF

  cbBuffer = tokenInfo;
  pBuffer = ppData;
  *fImpersonationFallback = 0LL;
  hTokenToClose = 0LL;
  result = SHOpenEffectiveToken((unsigned int)ppData, hToken, &hTokenToClose);
  if ( result < 0 )
    return result;
  v7 = hTokenToClose;
  cbBuffer = 2048;
  v8 = CTLocalAllocPolicy::Alloc(v6, 64, 0x800uLL, (void **)&pBuffer);
  if ( v8 >= 0 )
  {
    v9 = pBuffer;
    if ( GetTokenInformation(v7, TokenUser, pBuffer, cbBuffer, &cbBuffer) )
      goto LABEL_10;
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v9);
      v12 = CTLocalAllocPolicy::Alloc(v11, 64, cbBuffer, (void **)&pBuffer);
      v9 = pBuffer;
      v8 = v12;
      if ( v12 < 0 )
        goto LABEL_12;
      if ( GetTokenInformation(v7, TokenUser, pBuffer, cbBuffer, &cbBuffer) )
      {
LABEL_10:
        if ( v8 >= 0 )
        {
          *fImpersonationFallback = v9;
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
  if ( hTokenToClose )
    CloseHandle(hTokenToClose);
  return v8;
}

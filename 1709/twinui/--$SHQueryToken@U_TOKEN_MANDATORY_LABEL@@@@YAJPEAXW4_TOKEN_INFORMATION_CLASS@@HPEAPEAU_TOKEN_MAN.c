/*
 * XREFs of ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x180475BE0
 * Callers:
 *     GetTokenIL @ 0x180475CF8 (GetTokenIL.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x180475B24 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

HRESULT __fastcall SHQueryToken<_TOKEN_MANDATORY_LABEL>(
        void *hToken,
        int ppData,
        unsigned int a3,
        _TOKEN_MANDATORY_LABEL **tokenInfo)
{
  void *v5; // rsi
  HRESULT result; // eax
  int v7; // ebx
  _TOKEN_MANDATORY_LABEL *v8; // rdi
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  _TOKEN_MANDATORY_LABEL *pBuffer; // [rsp+60h] [rbp+30h] BYREF
  unsigned int cbBuffer; // [rsp+70h] [rbp+40h] BYREF
  void *hTokenToClose; // [rsp+78h] [rbp+48h] BYREF

  cbBuffer = a3;
  *tokenInfo = 0LL;
  hTokenToClose = 0LL;
  v5 = hToken;
  if ( !hToken )
  {
    result = SHOpenEffectiveToken(0, ppData, &hTokenToClose);
    if ( result < 0 )
      return result;
    v5 = hTokenToClose;
  }
  cbBuffer = 2048;
  v7 = CTLocalAllocPolicy::Alloc(hToken, 64, 0x800uLL, (void **)&pBuffer);
  if ( v7 >= 0 )
  {
    v8 = pBuffer;
    if ( GetTokenInformation(v5, TokenIntegrityLevel, pBuffer, cbBuffer, &cbBuffer) )
      goto LABEL_12;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v8);
      v11 = CTLocalAllocPolicy::Alloc(v10, 64, cbBuffer, (void **)&pBuffer);
      v8 = pBuffer;
      v7 = v11;
      if ( v11 < 0 )
        goto LABEL_14;
      if ( GetTokenInformation(v5, TokenIntegrityLevel, pBuffer, cbBuffer, &cbBuffer) )
      {
LABEL_12:
        if ( v7 >= 0 )
        {
          *tokenInfo = v8;
          goto LABEL_15;
        }
LABEL_14:
        LocalFree(v8);
        goto LABEL_15;
      }
      LastError = GetLastError();
      v7 = LastError;
    }
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_12;
  }
LABEL_15:
  if ( hTokenToClose )
    CloseHandle(hTokenToClose);
  return v7;
}

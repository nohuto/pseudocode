/*
 * XREFs of sub_140051468 @ 0x140051468
 * Callers:
 *     sub_140050FB0 @ 0x140050FB0 (sub_140050FB0.c)
 * Callees:
 *     sub_14004FDD0 @ 0x14004FDD0 (sub_14004FDD0.c)
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x1400507AC (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     LUAIsElevatedToken @ 0x14005962C (LUAIsElevatedToken.c)
 */

__int64 __fastcall sub_140051468(HANDLE hExistingToken, _DWORD *a2)
{
  signed int LastError; // ebx
  DWORD ReturnLength; // [rsp+58h] [rbp+28h] BYREF
  void *TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenHandle);
  if ( DuplicateTokenEx(hExistingToken, 0xEu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    ReturnLength = 0;
    LODWORD(TokenInformation) = 0;
    LastError = LUAIsElevatedToken(TokenHandle);
    if ( LastError >= 0 )
    {
      if ( ReturnLength )
      {
        *a2 = sub_14004FDD0(TokenHandle);
      }
      else
      {
        TokenInformation = 0LL;
        ReturnLength = 8;
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenInformation);
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, ReturnLength, &ReturnLength)
          && TokenInformation )
        {
          *a2 = sub_14004FDD0(TokenInformation);
        }
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenInformation);
      }
    }
  }
  else if ( (int)GetLastError() > 0 )
  {
    LastError = (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    LastError = GetLastError();
  }
  CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenHandle);
  return (unsigned int)LastError;
}

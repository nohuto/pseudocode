/*
 * XREFs of sub_14004FF28 @ 0x14004FF28
 * Callers:
 *     sub_14004FA70 @ 0x14004FA70 (sub_14004FA70.c)
 * Callees:
 *     sub_14004E890 @ 0x14004E890 (sub_14004E890.c)
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x14004F26C (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     LUAIsElevatedToken @ 0x140057FDC (LUAIsElevatedToken.c)
 */

__int64 __fastcall sub_14004FF28(HANDLE hExistingToken, _DWORD *a2)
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
        *a2 = sub_14004E890(TokenHandle);
      }
      else
      {
        TokenInformation = 0LL;
        ReturnLength = 8;
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenInformation);
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, ReturnLength, &ReturnLength)
          && TokenInformation )
        {
          *a2 = sub_14004E890(TokenInformation);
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

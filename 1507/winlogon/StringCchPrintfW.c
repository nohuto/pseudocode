/*
 * XREFs of StringCchPrintfW @ 0x140004130
 * Callers:
 *     sub_140003D70 @ 0x140003D70 (sub_140003D70.c)
 *     WinMain @ 0x140012970 (WinMain.c)
 *     StartWMsgServer @ 0x1400146E4 (StartWMsgServer.c)
 *     WlSecureDesktoppRpcServerInit @ 0x1400154C8 (WlSecureDesktoppRpcServerInit.c)
 *     StartWMsgKServer @ 0x140015650 (StartWMsgKServer.c)
 *     MprBindServer @ 0x140050F24 (MprBindServer.c)
 *     WmsgpConnect @ 0x140059418 (WmsgpConnect.c)
 * Callees:
 *     <none>
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v3; // edi
  HRESULT v5; // r9d
  size_t v6; // rbx
  int v7; // eax
  HRESULT result; // eax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = 0;
  v5 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    result = v5;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v6 = cchDest - 1;
    v7 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      pszDest[v6] = 0;
      return -2147024774;
    }
    else if ( v7 == v6 )
    {
      pszDest[v6] = 0;
    }
    return v3;
  }
  return result;
}

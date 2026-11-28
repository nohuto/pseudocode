/*
 * XREFs of StringCchPrintfW @ 0x14001B150
 * Callers:
 *     sub_14001AD90 @ 0x14001AD90 (sub_14001AD90.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     StartWMsgKServer @ 0x14001DFC0 (StartWMsgKServer.c)
 *     WlSecureDesktoppRpcServerInit @ 0x14001EB20 (WlSecureDesktoppRpcServerInit.c)
 *     StartWMsgServer @ 0x14001FAD4 (StartWMsgServer.c)
 *     MprBindServer @ 0x140052464 (MprBindServer.c)
 *     WmsgpConnect @ 0x14005AB0C (WmsgpConnect.c)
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

/*
 * XREFs of PathCreateFromUrlAlloc @ 0x1800B3360
 * Callers:
 *     <none>
 * Callees:
 *     StrDupW @ 0x1800339A0 (StrDupW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048DD0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlAlloc(PCWSTR pszIn, PWSTR *ppszOut, DWORD dwFlags)
{
  WCHAR *v4; // rcx
  HRESULT v6; // eax
  HRESULT v7; // ebx
  WCHAR *v8; // rax
  WCHAR pszSrch[68]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR *v11; // [rsp+A8h] [rbp-30h]
  int v12; // [rsp+B0h] [rbp-28h]

  pszSrch[0] = 0;
  v4 = pszSrch;
  v11 = pszSrch;
  v12 = 65;
  if ( pszIn && ppszOut )
  {
    v6 = SHPathCreateFromUrl(pszIn, (struct ShStrW *)pszSrch, dwFlags);
    v4 = v11;
    v7 = v6;
  }
  else
  {
    v7 = -2147024809;
  }
  *ppszOut = 0LL;
  if ( v7 >= 0 )
  {
    v8 = StrDupW(v4);
    *ppszOut = v8;
    if ( !v8 )
      v7 = -2147024882;
  }
  ShStrW::Reset((ShStrW *)pszSrch);
  return v7;
}

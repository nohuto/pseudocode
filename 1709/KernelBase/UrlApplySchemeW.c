/*
 * XREFs of UrlApplySchemeW @ 0x180007C20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180007CC4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18004B660 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
    v6 = SHUrlApplyScheme(pszIn, (struct ShStrW *)v8, dwFlags);
  else
    v6 = -2147024809;
  if ( !v6 )
    v6 = CopyOutW((struct ShStrW *)v8, pszOut, pcchOut);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}

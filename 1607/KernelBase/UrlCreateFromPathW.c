/*
 * XREFs of UrlCreateFromPathW @ 0x1800539F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180054270 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathW(PCWSTR pszPath, PWSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
    v6 = SHUrlCreateFromPath(pszPath, (struct ShStrW *)v9, dwFlags);
  else
    v6 = -2147024809;
  if ( v6 >= 0 )
  {
    v7 = CopyOutW((struct ShStrW *)v9, pszUrl, pcchUrl);
    if ( v7 )
      v6 = v7;
  }
  ShStrW::Reset((ShStrW *)v9);
  return v6;
}

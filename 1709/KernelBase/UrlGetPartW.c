/*
 * XREFs of UrlGetPartW @ 0x18004C330
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18004B660 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004C250 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  HRESULT Part; // ebx
  _WORD v10[68]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD *v11; // [rsp+A8h] [rbp-58h]
  int v12; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v13[18]; // [rsp+C0h] [rbp-40h] BYREF
  int v14; // [rsp+150h] [rbp+50h]

  v13[17] = (unsigned __int16 *)v13;
  LOWORD(v13[0]) = 0;
  v10[0] = 0;
  v11 = v10;
  v14 = 65;
  v12 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut && dwPart )
  {
    Part = ShStrW::SetStr((ShStrW *)v13, pszIn);
    if ( Part < 0 )
      goto LABEL_10;
    Part = SHUrlGetPart(v13, (struct ShStrW *)v10, dwPart, dwFlags);
  }
  else
  {
    Part = -2147024809;
  }
  if ( Part >= 0 )
    Part = CopyOutW((struct ShStrW *)v10, pszOut, pcchOut);
LABEL_10:
  ShStrW::Reset((ShStrW *)v10);
  ShStrW::Reset((ShStrW *)v13);
  return Part;
}

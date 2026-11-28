/*
 * XREFs of ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AE84
 * Callers:
 *     PathCreateFromUrlW @ 0x18004AF70 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlA @ 0x1800B5240 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800B53A0 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180049850 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall SHPathCreateFromUrl(LPCWSTR lpString, struct ShStrW *a2, unsigned int a3)
{
  int v6; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-118h] BYREF
  int v9; // [rsp+40h] [rbp-108h]
  _WORD v10[68]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int16 *v11; // [rsp+108h] [rbp-40h]
  int v12; // [rsp+110h] [rbp-38h]

  v10[0] = 0;
  v11 = v10;
  v12 = 65;
  ShStrW::Reset(a2);
  v6 = ShStrW::SetStr((ShStrW *)v10, lpString);
  if ( v6 >= 0 )
  {
    BreakUrls(v11, (struct _UrlParts *)v8, 0LL, 0LL, 0LL, 0);
    if ( v9 == 9 )
      v6 = BuildDosPath((struct _UrlParts *)v8, a2, a3);
    else
      v6 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v10);
  return (unsigned int)v6;
}

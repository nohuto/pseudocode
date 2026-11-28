/*
 * XREFs of ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048DD0
 * Callers:
 *     PathCreateFromUrlW @ 0x180048D20 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlA @ 0x1800B3200 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800B3360 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180048EC4 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall SHPathCreateFromUrl(LPCWSTR lpString, struct ShStrW *a2, unsigned int a3)
{
  signed int v6; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+40h] [rbp-C0h]
  char *v10[17]; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+108h] [rbp+8h]
  int v12; // [rsp+110h] [rbp+10h]

  v12 = 65;
  LOWORD(v10[0]) = 0;
  hMem = v10;
  ShStrW::Reset(a2);
  if ( hMem != v10 )
    LocalFree(hMem);
  LOWORD(v10[0]) = 0;
  hMem = v10;
  v12 = 65;
  v6 = ShStrW::_SetStr(v10, lpString);
  if ( v6 >= 0 )
  {
    BreakUrls((unsigned __int16 *)hMem, (struct _UrlParts *)v8, 0LL, 0LL, 0LL, 0);
    if ( v9 == 9 )
      v6 = BuildDosPath((struct _UrlParts *)v8, a2, a3);
    else
      v6 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v10);
  return (unsigned int)v6;
}

/*
 * XREFs of ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18004C430
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18004ABAC (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 */

__int64 __fastcall EscapePath(struct _UrlParts *a1, unsigned int a2, struct _UrlParts *a3, unsigned __int16 **a4)
{
  __int64 result; // rax
  unsigned int v6; // edx

  result = 0LL;
  v6 = *((_DWORD *)a1 + 10);
  if ( v6 )
    return EscapeSegments(*((unsigned __int16 **)a1 + 4), v6, a2, a3, a4);
  *((_DWORD *)a3 + 10) = 0;
  *((_QWORD *)a3 + 4) = 0LL;
  return result;
}

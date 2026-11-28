/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x18002598C
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800258E0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x1800289E8 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1BE8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  char *v7; // rax
  char *v8; // rbp

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    if ( is_mul_ok(i, 2uLL) )
    {
      v7 = (char *)LocalAlloc(0x40u, 2LL * i);
      v8 = v7;
      if ( v7 )
      {
        v3 = StringCchCopyW(v7, i, *((char **)this + 17));
        ShStrW::Reset(this);
        *((_DWORD *)this + 36) = i;
        *((_QWORD *)this + 17) = v8;
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v3;
}

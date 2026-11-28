/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035138
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18003508C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18005459C (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A0D70 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000EC14 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int i; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    v8 = 0LL;
    if ( is_mul_ok(i, 2uLL) )
    {
      v3 = CTLocalAllocPolicy::Alloc(this, (i * (unsigned __int128)2uLL) >> 64, 2LL * i, (void **)&v8);
      if ( v3 >= 0 )
      {
        v7 = v8;
        v3 = StringCchCopyW(v8, i, *((size_t **)this + 17));
        ShStrW::Reset(this);
        *((_DWORD *)this + 36) = i;
        *((_QWORD *)this + 17) = v7;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}

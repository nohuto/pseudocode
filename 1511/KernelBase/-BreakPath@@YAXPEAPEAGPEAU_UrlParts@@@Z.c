/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026114
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180024E70 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x1800261C4 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x180026200 (-DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakPath(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *v5; // rsi
  bool v6; // zf
  unsigned __int16 *v7; // rcx

  v3 = *a1;
  if ( *v3 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v3;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      if ( !*((_QWORD *)a2 + 3) && (*v3 == 47 || *v3 == 92) )
      {
        *(_DWORD *)a2 |= 0x100u;
        ++*a1;
      }
      v5 = *a1;
      if ( **a1 )
      {
        if ( (unsigned int)IsDosDrive(*a1) || *v5 && v5[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v6 = (*(_BYTE *)a2 & 1) == 0;
        v7 = (unsigned __int16 *)*a1;
        *((_QWORD *)a2 + 4) = *a1;
        *((_DWORD *)a2 + 10) = 1;
        if ( v6 )
          DefaultBreakSegments(v7, a2);
      }
    }
  }
}

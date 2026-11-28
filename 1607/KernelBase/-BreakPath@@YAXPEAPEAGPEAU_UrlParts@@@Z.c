/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032EF8
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032F50 (-DefaultBreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakPath(unsigned __int16 **a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // r8

  v2 = *a1;
  if ( **a1 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v2;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      if ( !*((_QWORD *)a2 + 3) && (*v2 == 47 || *v2 == 92) )
      {
        *(_DWORD *)a2 |= 0x100u;
        ++*a1;
      }
      DefaultBreakPath(a1, a2);
    }
  }
}

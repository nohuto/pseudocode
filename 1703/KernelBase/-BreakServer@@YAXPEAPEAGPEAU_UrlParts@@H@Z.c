/*
 * XREFs of ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180033594
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800331A0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakServer(const unsigned __int16 **a1, struct _UrlParts *a2, int a3)
{
  unsigned __int16 *v3; // rax

  v3 = (unsigned __int16 *)*a1;
  if ( **a1 && (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( a3 )
    {
      while ( *v3 )
      {
        if ( *v3 == 92 )
          *v3 = 47;
        ++v3;
      }
    }
    if ( *((_DWORD *)a2 + 4) == 9 )
    {
      FileBreakServer(a1, a2);
    }
    else if ( *((_DWORD *)a2 + 4) == 10 )
    {
      MkBreakServer((unsigned __int16 **)a1, a2);
    }
    else
    {
      DefaultBreakServer((unsigned __int16 **)a1, a2);
    }
  }
}

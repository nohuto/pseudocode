/*
 * XREFs of ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1638
 * Callers:
 *     UrlApplySchemeA @ 0x1800A1D30 (UrlApplySchemeA.c)
 *     UrlApplySchemeW @ 0x1800A1E90 (UrlApplySchemeW.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18003545C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180054AF0 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1764 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1848 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

__int64 __fastcall SHUrlApplyScheme(unsigned __int16 *lpString, unsigned __int16 **this, int a3)
{
  unsigned int v6; // ebx
  unsigned __int16 *DosPath; // rax
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v6 = 1;
  if ( ((a3 & 8) != 0 || !FindSchemeW(lpString, &v9, 0))
    && ((a3 & 2) == 0 || (v6 = UrlGuessScheme(lpString, (struct ShStrW *)this)) != 0) )
  {
    if ( (a3 & 4) != 0 )
    {
      DosPath = FindDosPath(lpString);
      if ( DosPath )
      {
        if ( (int)SHUrlCreateFromPath(DosPath, this, 0) >= 0 )
          v6 = 0;
      }
    }
    if ( v6 && ((a3 & 1) != 0 || !a3) )
      return (unsigned int)UrlApplyDefaultScheme(lpString, (struct ShStrW *)this);
  }
  return v6;
}

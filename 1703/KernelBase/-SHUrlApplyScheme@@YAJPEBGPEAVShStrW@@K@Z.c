/*
 * XREFs of ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C
 * Callers:
 *     UrlApplySchemeA @ 0x1800B3420 (UrlApplySchemeA.c)
 *     UrlApplySchemeW @ 0x1800B3580 (UrlApplySchemeW.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180032974 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180049160 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2E2C (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

__int64 __fastcall SHUrlApplyScheme(unsigned __int16 *lpString, struct ShStrW *this, int a3)
{
  unsigned int v6; // ebx
  unsigned __int16 *DosPath; // rax
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v6 = 1;
  if ( ((a3 & 8) != 0 || !FindSchemeW(lpString, &v9, 0))
    && ((a3 & 2) == 0 || (v6 = UrlGuessScheme(lpString, this)) != 0) )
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
      return (unsigned int)UrlApplyDefaultScheme(lpString, this);
  }
  return v6;
}

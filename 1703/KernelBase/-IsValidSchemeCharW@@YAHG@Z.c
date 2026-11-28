/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x1800329EC
 * Callers:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180032974 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180034F70 (-IsAsciiCharW@@YAHG@Z.c)
 */

__int64 __fastcall IsValidSchemeCharW(unsigned __int16 a1)
{
  char v1; // cl

  if ( (unsigned int)IsAsciiCharW(a1) )
    return IsSafe(v1, 5u);
  else
    return 0LL;
}

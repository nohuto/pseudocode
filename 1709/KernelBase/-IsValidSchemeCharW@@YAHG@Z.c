/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x18004ACA8
 * Callers:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004ACD0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x1800486E8 (-IsAsciiCharW@@YAHG@Z.c)
 */

_BOOL8 __fastcall IsValidSchemeCharW(__int16 a1)
{
  char v1; // cl

  return IsAsciiCharW(a1) && IsSafe(v1, 5u);
}

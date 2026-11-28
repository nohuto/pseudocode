/*
 * XREFs of sub_1803C1424 @ 0x1803C1424
 * Callers:
 *     sub_1803A3C4C @ 0x1803A3C4C (sub_1803A3C4C.c)
 *     sub_1803A4910 @ 0x1803A4910 (sub_1803A4910.c)
 *     sub_1803A5A80 @ 0x1803A5A80 (sub_1803A5A80.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803C1424(_BYTE *a1)
{
  bool v1; // zf
  BOOL result; // eax

  if ( *a1 )
  {
    v1 = dword_180761EF0-- == 1;
    *a1 = 0;
    if ( v1 )
    {
      if ( ho )
      {
        result = DeleteObject(ho);
        ho = 0LL;
        ppvBits = 0LL;
        dword_180761A8C = 0;
      }
    }
  }
  return result;
}

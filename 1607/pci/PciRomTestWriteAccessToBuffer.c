/*
 * XREFs of PciRomTestWriteAccessToBuffer @ 0x1C004E27C
 * Callers:
 *     PciReadRomImage @ 0x1C004DFD0 (PciReadRomImage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRomTestWriteAccessToBuffer(_BYTE *a1, int a2)
{
  _BYTE *v2; // rdx

  v2 = &a1[a2 - 1];
  while ( a1 <= v2 )
  {
    *a1 = 0;
    a1 += 4096;
  }
  *v2 = 0;
  return 0LL;
}

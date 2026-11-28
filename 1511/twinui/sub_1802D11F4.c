/*
 * XREFs of sub_1802D11F4 @ 0x1802D11F4
 * Callers:
 *     sub_1802D00C0 @ 0x1802D00C0 (sub_1802D00C0.c)
 *     sub_1802D0100 @ 0x1802D0100 (sub_1802D0100.c)
 *     sub_1802D0140 @ 0x1802D0140 (sub_1802D0140.c)
 *     sub_1802D01A0 @ 0x1802D01A0 (sub_1802D01A0.c)
 *     sub_1802D01E0 @ 0x1802D01E0 (sub_1802D01E0.c)
 *     sub_1802D0910 @ 0x1802D0910 (sub_1802D0910.c)
 *     sub_1802D0970 @ 0x1802D0970 (sub_1802D0970.c)
 *     sub_1802D09B0 @ 0x1802D09B0 (sub_1802D09B0.c)
 *     sub_1802D0C40 @ 0x1802D0C40 (sub_1802D0C40.c)
 *     sub_1802D0E50 @ 0x1802D0E50 (sub_1802D0E50.c)
 *     sub_1802D0EC0 @ 0x1802D0EC0 (sub_1802D0EC0.c)
 * Callees:
 *     sub_1802CCD38 @ 0x1802CCD38 (sub_1802CCD38.c)
 *     sub_1802D113C @ 0x1802D113C (sub_1802D113C.c)
 */

__int64 __fastcall sub_1802D11F4(__int64 a1, void **a2)
{
  int v3; // ebx

  v3 = -2147024882;
  if ( a2 )
  {
    v3 = sub_1802D113C(a1, (__int64)a2);
    if ( v3 < 0 )
      sub_1802CCD38(a2);
  }
  return (unsigned int)v3;
}

/*
 * XREFs of sub_18010CCFC @ 0x18010CCFC
 * Callers:
 *     sub_18010CCB0 @ 0x18010CCB0 (sub_18010CCB0.c)
 *     sub_180141410 @ 0x180141410 (sub_180141410.c)
 *     sub_180172B71 @ 0x180172B71 (sub_180172B71.c)
 *     sub_18017505F @ 0x18017505F (sub_18017505F.c)
 * Callees:
 *     sub_180137800 @ 0x180137800 (sub_180137800.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_18028CA54 @ 0x18028CA54 (sub_18028CA54.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18010CCFC(__int64 a1)
{
  sub_180137800(a1 + 232);
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    sub_18028CA54(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}

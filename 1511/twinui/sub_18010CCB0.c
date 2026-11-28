/*
 * XREFs of sub_18010CCB0 @ 0x18010CCB0
 * Callers:
 *     sub_1800044DC @ 0x1800044DC (sub_1800044DC.c)
 *     sub_18004645C @ 0x18004645C (sub_18004645C.c)
 *     sub_18010FDD8 @ 0x18010FDD8 (sub_18010FDD8.c)
 *     sub_1801E0D38 @ 0x1801E0D38 (sub_1801E0D38.c)
 *     sub_180526550 @ 0x180526550 (sub_180526550.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18010CCFC @ 0x18010CCFC (sub_18010CCFC.c)
 *     sub_180141410 @ 0x180141410 (sub_180141410.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18010CCB0(__int64 a1)
{
  __int64 *result; // rax

  sub_180141410(a1 + 312);
  result = (__int64 *)sub_18010CCFC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800A4E84((__int64 **)(a1 + 8));
  return result;
}

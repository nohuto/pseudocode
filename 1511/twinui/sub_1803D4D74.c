/*
 * XREFs of sub_1803D4D74 @ 0x1803D4D74
 * Callers:
 *     sub_1803D3B50 @ 0x1803D3B50 (sub_1803D3B50.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 *     sub_1803D50EC @ 0x1803D50EC (sub_1803D50EC.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1803D4D74(_QWORD *a1, _QWORD *a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_180681E60;
  a1[2] = *a2;
  sub_180101BCC(a1 + 2);
  sub_180234148(a1 + 3, a2 + 1);
  sub_1803D50EC(a1 + 5, a2 + 3);
  return a1;
}

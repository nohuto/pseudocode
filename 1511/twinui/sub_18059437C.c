/*
 * XREFs of sub_18059437C @ 0x18059437C
 * Callers:
 *     sub_180593EB0 @ 0x180593EB0 (sub_180593EB0.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1803D50EC @ 0x1803D50EC (sub_1803D50EC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18059437C(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_1806A0D68;
  sub_1803D50EC((__int64)(a1 + 2), a2);
  a1[6] = *(_QWORD *)(a2 + 32);
  return a1;
}

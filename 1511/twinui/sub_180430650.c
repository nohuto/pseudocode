/*
 * XREFs of sub_180430650 @ 0x180430650
 * Callers:
 *     sub_1801696F0 @ 0x1801696F0 (sub_1801696F0.c)
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_18042F740 @ 0x18042F740 (sub_18042F740.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall sub_180430650(void *a1, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18042F740((__int64)a1 + 40, a2);
  sub_180291CE4((__int64)a1);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

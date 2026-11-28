/*
 * XREFs of sub_18028E38C @ 0x18028E38C
 * Callers:
 *     sub_180160E10 @ 0x180160E10 (sub_180160E10.c)
 * Callees:
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 *     sub_18028E310 @ 0x18028E310 (sub_18028E310.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall sub_18028E38C(void *a1, char a2)
{
  sub_18014B73C((__int64)a1 + 136, 8LL, 16, (__int64 (__fastcall *)(__int64))sub_1801E0800);
  sub_18028E310((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

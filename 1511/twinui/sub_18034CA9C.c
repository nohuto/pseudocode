/*
 * XREFs of sub_18034CA9C @ 0x18034CA9C
 * Callers:
 *     sub_18034CB34 @ 0x18034CB34 (sub_18034CB34.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 */

__int64 __fastcall sub_18034CA9C(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v3; // rbx

  v3 = (void *)*a3;
  sub_1802D5774(*a3);
  sub_1800566C0(v3);
  return 1LL;
}

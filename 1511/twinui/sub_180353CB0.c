/*
 * XREFs of sub_180353CB0 @ 0x180353CB0
 * Callers:
 *     sub_180352F74 @ 0x180352F74 (sub_180352F74.c)
 *     sub_180353DC0 @ 0x180353DC0 (sub_180353DC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 (**__fastcall sub_180353CB0(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax

  *a1 = off_180677930;
  sub_1802D5CA4(a1[2]);
  sub_180008184(a1 + 1);
  result = off_18061E888;
  *a1 = off_18061E888;
  return result;
}

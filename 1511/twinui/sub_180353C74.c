/*
 * XREFs of sub_180353C74 @ 0x180353C74
 * Callers:
 *     sub_180352E5C @ 0x180352E5C (sub_180352E5C.c)
 *     sub_180353D80 @ 0x180353D80 (sub_180353D80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 (**__fastcall sub_180353C74(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax

  *a1 = off_180677940;
  sub_1802D5CA4(a1[2]);
  sub_180008184(a1 + 1);
  result = off_18061E888;
  *a1 = off_18061E888;
  return result;
}

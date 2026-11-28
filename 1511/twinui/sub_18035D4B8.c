/*
 * XREFs of sub_18035D4B8 @ 0x18035D4B8
 * Callers:
 *     sub_18035CEA8 @ 0x18035CEA8 (sub_18035CEA8.c)
 *     sub_18035D680 @ 0x18035D680 (sub_18035D680.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 (**__fastcall sub_18035D4B8(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax

  *a1 = off_1806780A0;
  sub_1802D5CA4(a1[2]);
  sub_180008184(a1 + 1);
  result = off_18061E888;
  *a1 = off_18061E888;
  return result;
}

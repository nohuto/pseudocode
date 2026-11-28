/*
 * XREFs of sub_1804B7560 @ 0x1804B7560
 * Callers:
 *     sub_1804B7250 @ 0x1804B7250 (sub_1804B7250.c)
 *     sub_1804B75B0 @ 0x1804B75B0 (sub_1804B75B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 (**__fastcall sub_1804B7560(_QWORD *a1))(void)
{
  volatile signed __int32 *v2; // rcx
  __int64 (**result)(void); // rax

  *a1 = off_1806975B8;
  v2 = (volatile signed __int32 *)a1[7];
  if ( v2 )
  {
    a1[7] = 0LL;
    sub_1804ABE54(v2);
  }
  sub_1800C57DC((__int64)(a1 + 4));
  sub_1800C57DC((__int64)(a1 + 1));
  result = off_18061E858;
  *a1 = off_18061E858;
  return result;
}

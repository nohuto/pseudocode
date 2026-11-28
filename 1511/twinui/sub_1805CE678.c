/*
 * XREFs of sub_1805CE678 @ 0x1805CE678
 * Callers:
 *     sub_1805CE3A0 @ 0x1805CE3A0 (sub_1805CE3A0.c)
 *     sub_1805CE6D0 @ 0x1805CE6D0 (sub_1805CE6D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 (**__fastcall sub_1805CE678(_QWORD *a1))(void)
{
  volatile signed __int32 *v2; // rcx
  __int64 (**result)(void); // rax

  *a1 = off_1806A55D0;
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

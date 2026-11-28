/*
 * XREFs of sub_1804B59C4 @ 0x1804B59C4
 * Callers:
 *     sub_1804B5A50 @ 0x1804B5A50 (sub_1804B5A50.c)
 *     sub_1804B6B10 @ 0x1804B6B10 (sub_1804B6B10.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 *     sub_1804B69B0 @ 0x1804B69B0 (sub_1804B69B0.c)
 */

__int64 (**__fastcall sub_1804B59C4(__int64 a1))(void)
{
  volatile signed __int32 *v2; // rcx
  __int64 (**result)(void); // rax

  *(_QWORD *)a1 = off_180697580;
  v2 = *(volatile signed __int32 **)(a1 + 128);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 128) = 0LL;
    sub_1804ABE54(v2);
  }
  sub_1800C57DC(a1 + 96);
  sub_1804B69B0(a1 + 88);
  sub_1804B69B0(a1 + 80);
  sub_1804B69B0(a1 + 72);
  sub_1800C57DC(a1 + 48);
  sub_1800C57DC(a1 + 24);
  sub_1804AB4C0((volatile signed __int32 **)(a1 + 8));
  result = off_18061E858;
  *(_QWORD *)a1 = off_18061E858;
  return result;
}

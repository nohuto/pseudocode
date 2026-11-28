/*
 * XREFs of sub_1801038F4 @ 0x1801038F4
 * Callers:
 *     sub_180102C30 @ 0x180102C30 (sub_180102C30.c)
 *     sub_180103190 @ 0x180103190 (sub_180103190.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801038F4(_QWORD *a1, void (__fastcall ***a2)(_QWORD, __int64 *, __int64 *), __int64 *a3)
{
  __int64 v4; // rax

  v4 = *a1 - 0x4D7A66F19EFEC2EDLL;
  if ( *a1 == 0x4D7A66F19EFEC2EDLL )
    v4 = a1[1] - 0x273720ACBCB4EE95LL;
  if ( v4 )
    return 2147500033LL;
  sub_1800CE624(a3);
  (**a2)(a2, &qword_18060A570, a3);
  return 0LL;
}

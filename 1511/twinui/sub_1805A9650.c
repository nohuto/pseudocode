/*
 * XREFs of sub_1805A9650 @ 0x1805A9650
 * Callers:
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A99A8 @ 0x1805A99A8 (sub_1805A99A8.c)
 *     sub_1805A9B60 @ 0x1805A9B60 (sub_1805A9B60.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 */

__int64 __fastcall sub_1805A9650(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbx

  v2 = (unsigned int *)(a2 + 40);
  if ( (int)sub_1805AD1D8(a1 + 40, a2 + 40) >= 0 )
  {
    sub_1805A99A8(a1, *v2, 1LL);
    sub_1805A9B60(a1, *v2, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 144LL))(a1);
  }
  return 0LL;
}

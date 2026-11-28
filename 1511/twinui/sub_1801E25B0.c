/*
 * XREFs of sub_1801E25B0 @ 0x1801E25B0
 * Callers:
 *     sub_18017206A @ 0x18017206A (sub_18017206A.c)
 *     sub_1801720E7 @ 0x1801720E7 (sub_1801720E7.c)
 *     sub_1801735B3 @ 0x1801735B3 (sub_1801735B3.c)
 *     sub_18017369E @ 0x18017369E (sub_18017369E.c)
 *     sub_18017382D @ 0x18017382D (sub_18017382D.c)
 *     sub_1801738A9 @ 0x1801738A9 (sub_1801738A9.c)
 *     sub_1801738BB @ 0x1801738BB (sub_1801738BB.c)
 *     sub_180174D67 @ 0x180174D67 (sub_180174D67.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E25B0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 (__fastcall *v2)(volatile signed __int32 *); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_1800CE370 )
      return sub_1800CE370(v1);
    else
      return v2(v1);
  }
  return result;
}

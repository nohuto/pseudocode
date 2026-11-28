/*
 * XREFs of sub_18047AAA0 @ 0x18047AAA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18047AAA0(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 429LL) = 1;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL) + 64LL))(*(_QWORD *)(a1 + 8) + 40LL);
}

/*
 * XREFs of sub_1805B5B70 @ 0x1805B5B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BBEB8 @ 0x1805BBEB8 (sub_1805BBEB8.c)
 */

__int64 __fastcall sub_1805B5B70(__int64 a1)
{
  sub_1805BBEB8(a1 - 24, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 64LL))(*(_QWORD *)(a1 + 64));
}

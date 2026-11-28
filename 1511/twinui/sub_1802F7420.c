/*
 * XREFs of sub_1802F7420 @ 0x1802F7420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F9D4C @ 0x1802F9D4C (sub_1802F9D4C.c)
 */

__int64 __fastcall sub_1802F7420(__int64 a1)
{
  sub_1802F9D4C(a1);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 96LL))(*(_QWORD *)(a1 + 32));
}

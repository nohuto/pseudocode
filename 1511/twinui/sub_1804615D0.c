/*
 * XREFs of sub_1804615D0 @ 0x1804615D0
 * Callers:
 *     sub_180486150 @ 0x180486150 (sub_180486150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804615D0(__int64 a1, _DWORD *a2)
{
  *a2 = 0;
  return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 408) + 56LL))(*(_QWORD *)(a1 + 408), a2);
}

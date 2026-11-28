/*
 * XREFs of sub_180532190 @ 0x180532190
 * Callers:
 *     sub_180532CB8 @ 0x180532CB8 (sub_180532CB8.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 */

__int64 __fastcall sub_180532190(__int64 a1)
{
  sub_18053225C(a1);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 48LL))(*(_QWORD *)(a1 + 128));
}

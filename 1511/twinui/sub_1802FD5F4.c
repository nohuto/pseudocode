/*
 * XREFs of sub_1802FD5F4 @ 0x1802FD5F4
 * Callers:
 *     sub_1802FD3B8 @ 0x1802FD3B8 (sub_1802FD3B8.c)
 *     sub_1802FD430 @ 0x1802FD430 (sub_1802FD430.c)
 *     sub_1802FD510 @ 0x1802FD510 (sub_1802FD510.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FD5F4(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 24LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 64LL),
           a2,
           a3);
}

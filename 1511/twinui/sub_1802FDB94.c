/*
 * XREFs of sub_1802FDB94 @ 0x1802FDB94
 * Callers:
 *     sub_1802FD6F0 @ 0x1802FD6F0 (sub_1802FD6F0.c)
 *     sub_1802FD8B0 @ 0x1802FD8B0 (sub_1802FD8B0.c)
 *     sub_1802FDA60 @ 0x1802FDA60 (sub_1802FDA60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1802FDB94(__int64 a1, __int64 a2)
{
  return (*(float (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2) != 0.0;
}

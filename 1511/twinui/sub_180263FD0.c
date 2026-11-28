/*
 * XREFs of sub_180263FD0 @ 0x180263FD0
 * Callers:
 *     sub_1802618C0 @ 0x1802618C0 (sub_1802618C0.c)
 *     sub_180262B70 @ 0x180262B70 (sub_180262B70.c)
 *     sub_1802631B0 @ 0x1802631B0 (sub_1802631B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180263FD0(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &xmmword_180620DC0,
           a2);
}

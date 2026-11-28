/*
 * XREFs of sub_1801458AC @ 0x1801458AC
 * Callers:
 *     sub_1800F6C30 @ 0x1800F6C30 (sub_1800F6C30.c)
 *     sub_180494F60 @ 0x180494F60 (sub_180494F60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801458AC(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_18060B070, a2);
}

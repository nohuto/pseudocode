/*
 * XREFs of sub_180206D14 @ 0x180206D14
 * Callers:
 *     sub_180211A94 @ 0x180211A94 (sub_180211A94.c)
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_1802B77F4 @ 0x1802B77F4 (sub_1802B77F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180206D14(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AA5C8, a2);
}

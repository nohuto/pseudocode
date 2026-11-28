/*
 * XREFs of sub_18044FD0C @ 0x18044FD0C
 * Callers:
 *     sub_18045C170 @ 0x18045C170 (sub_18045C170.c)
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044FD0C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806C95C0, a2);
}

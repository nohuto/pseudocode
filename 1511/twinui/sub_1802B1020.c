/*
 * XREFs of sub_1802B1020 @ 0x1802B1020
 * Callers:
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B1020(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806AA5A8, a2);
}

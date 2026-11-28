/*
 * XREFs of sub_1802E6D08 @ 0x1802E6D08
 * Callers:
 *     sub_1802E7A60 @ 0x1802E7A60 (sub_1802E7A60.c)
 *     sub_1805AD320 @ 0x1805AD320 (sub_1805AD320.c)
 *     sub_1805AE540 @ 0x1805AE540 (sub_1805AE540.c)
 *     sub_1805B0280 @ 0x1805B0280 (sub_1805B0280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802E6D08(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806B5BC0, a2);
}

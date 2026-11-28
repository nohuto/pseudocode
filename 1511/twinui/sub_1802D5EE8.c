/*
 * XREFs of sub_1802D5EE8 @ 0x1802D5EE8
 * Callers:
 *     sub_1802D84E0 @ 0x1802D84E0 (sub_1802D84E0.c)
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_1802E0AB0 @ 0x1802E0AB0 (sub_1802E0AB0.c)
 *     sub_1802E8048 @ 0x1802E8048 (sub_1802E8048.c)
 *     sub_1802F05F0 @ 0x1802F05F0 (sub_1802F05F0.c)
 *     sub_1802F0740 @ 0x1802F0740 (sub_1802F0740.c)
 *     sub_1802F0DF0 @ 0x1802F0DF0 (sub_1802F0DF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D5EE8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B7270, a2);
}

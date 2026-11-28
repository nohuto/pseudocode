/*
 * XREFs of sub_1802158E8 @ 0x1802158E8
 * Callers:
 *     sub_1802160EC @ 0x1802160EC (sub_1802160EC.c)
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 *     sub_18045AC3C @ 0x18045AC3C (sub_18045AC3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802158E8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806A96C0, a2);
}

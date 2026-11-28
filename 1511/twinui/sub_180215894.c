/*
 * XREFs of sub_180215894 @ 0x180215894
 * Callers:
 *     sub_1802160EC @ 0x1802160EC (sub_1802160EC.c)
 *     sub_18045AC3C @ 0x18045AC3C (sub_18045AC3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180215894(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AAD80, a2);
}

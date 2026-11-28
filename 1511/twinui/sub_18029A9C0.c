/*
 * XREFs of sub_18029A9C0 @ 0x18029A9C0
 * Callers:
 *     sub_18029CB1C @ 0x18029CB1C (sub_18029CB1C.c)
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18029A9C0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806A8CD8, a2);
}

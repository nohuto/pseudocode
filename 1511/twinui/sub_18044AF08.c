/*
 * XREFs of sub_18044AF08 @ 0x18044AF08
 * Callers:
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044AF08(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806A8798, a2);
}

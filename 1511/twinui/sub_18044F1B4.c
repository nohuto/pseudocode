/*
 * XREFs of sub_18044F1B4 @ 0x18044F1B4
 * Callers:
 *     sub_18044F288 @ 0x18044F288 (sub_18044F288.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044F1B4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1806B7508, a2);
}

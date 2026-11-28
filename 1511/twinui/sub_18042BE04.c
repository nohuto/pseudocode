/*
 * XREFs of sub_18042BE04 @ 0x18042BE04
 * Callers:
 *     sub_180434AD0 @ 0x180434AD0 (sub_180434AD0.c)
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042BE04(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180623158, a2);
}

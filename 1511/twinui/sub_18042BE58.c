/*
 * XREFs of sub_18042BE58 @ 0x18042BE58
 * Callers:
 *     sub_180432DA0 @ 0x180432DA0 (sub_180432DA0.c)
 *     sub_180434710 @ 0x180434710 (sub_180434710.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 *     sub_1804871D0 @ 0x1804871D0 (sub_1804871D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042BE58(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_18061F928, a2);
}

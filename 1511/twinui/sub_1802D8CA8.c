/*
 * XREFs of sub_1802D8CA8 @ 0x1802D8CA8
 * Callers:
 *     sub_1802DA800 @ 0x1802DA800 (sub_1802DA800.c)
 *     sub_1802DA9A0 @ 0x1802DA9A0 (sub_1802DA9A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D8CA8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B49F8, a2);
}

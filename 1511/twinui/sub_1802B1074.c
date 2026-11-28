/*
 * XREFs of sub_1802B1074 @ 0x1802B1074
 * Callers:
 *     sub_1802B5C64 @ 0x1802B5C64 (sub_1802B5C64.c)
 *     sub_1803909FC @ 0x1803909FC (sub_1803909FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B1074(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B3018, a2);
}

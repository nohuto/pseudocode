/*
 * XREFs of sub_1802D8C54 @ 0x1802D8C54
 * Callers:
 *     sub_1802D98B0 @ 0x1802D98B0 (sub_1802D98B0.c)
 *     sub_1802D9D00 @ 0x1802D9D00 (sub_1802D9D00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D8C54(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B7360, a2);
}

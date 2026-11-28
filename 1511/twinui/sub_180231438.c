/*
 * XREFs of sub_180231438 @ 0x180231438
 * Callers:
 *     sub_1802326A8 @ 0x1802326A8 (sub_1802326A8.c)
 *     sub_1802329B0 @ 0x1802329B0 (sub_1802329B0.c)
 *     sub_1802AEC04 @ 0x1802AEC04 (sub_1802AEC04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180231438(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806204D8, a2);
}

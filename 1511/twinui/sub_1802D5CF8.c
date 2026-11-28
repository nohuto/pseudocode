/*
 * XREFs of sub_1802D5CF8 @ 0x1802D5CF8
 * Callers:
 *     sub_1803CB510 @ 0x1803CB510 (sub_1803CB510.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D5CF8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B70D0, a2);
}

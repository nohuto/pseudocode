/*
 * XREFs of sub_1800210E8 @ 0x1800210E8
 * Callers:
 *     sub_180022C64 @ 0x180022C64 (sub_180022C64.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_1801DCE18 @ 0x1801DCE18 (sub_1801DCE18.c)
 *     sub_18027E6E0 @ 0x18027E6E0 (sub_18027E6E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800210E8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805F0D30, a2);
}

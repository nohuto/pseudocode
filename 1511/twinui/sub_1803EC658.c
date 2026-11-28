/*
 * XREFs of sub_1803EC658 @ 0x1803EC658
 * Callers:
 *     sub_1803EC880 @ 0x1803EC880 (sub_1803EC880.c)
 *     sub_1803ECAD8 @ 0x1803ECAD8 (sub_1803ECAD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EC658(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805F0E38, a2);
}

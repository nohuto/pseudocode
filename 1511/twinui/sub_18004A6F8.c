/*
 * XREFs of sub_18004A6F8 @ 0x18004A6F8
 * Callers:
 *     sub_180009690 @ 0x180009690 (sub_180009690.c)
 *     sub_180009800 @ 0x180009800 (sub_180009800.c)
 *     sub_1803C37D0 @ 0x1803C37D0 (sub_1803C37D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004A6F8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805EF3E0, a2);
}

/*
 * XREFs of sub_1803F3418 @ 0x1803F3418
 * Callers:
 *     sub_1803F51D0 @ 0x1803F51D0 (sub_1803F51D0.c)
 *     sub_1803F5950 @ 0x1803F5950 (sub_1803F5950.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F3418(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_180600FC0, a2);
}

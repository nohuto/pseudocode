/*
 * XREFs of sub_1803027C0 @ 0x1803027C0
 * Callers:
 *     sub_1803044A0 @ 0x1803044A0 (sub_1803044A0.c)
 *     sub_1804AC934 @ 0x1804AC934 (sub_1804AC934.c)
 *     sub_1804B0914 @ 0x1804B0914 (sub_1804B0914.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803027C0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B7D30, a2);
}

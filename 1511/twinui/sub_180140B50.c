/*
 * XREFs of sub_180140B50 @ 0x180140B50
 * Callers:
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_18029DDC0 @ 0x18029DDC0 (sub_18029DDC0.c)
 *     sub_18029DFC0 @ 0x18029DFC0 (sub_18029DFC0.c)
 *     sub_1802A44E4 @ 0x1802A44E4 (sub_1802A44E4.c)
 *     sub_1802A4EE8 @ 0x1802A4EE8 (sub_1802A4EE8.c)
 *     sub_1802A6018 @ 0x1802A6018 (sub_1802A6018.c)
 *     sub_1803D5CD0 @ 0x1803D5CD0 (sub_1803D5CD0.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 *     sub_1803E1098 @ 0x1803E1098 (sub_1803E1098.c)
 *     sub_1803E3300 @ 0x1803E3300 (sub_1803E3300.c)
 *     sub_1803E357C @ 0x1803E357C (sub_1803E357C.c)
 *     sub_1804035E4 @ 0x1804035E4 (sub_1804035E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180140B50(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805EF1A8, a2);
}

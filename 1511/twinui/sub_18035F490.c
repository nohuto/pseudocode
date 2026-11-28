/*
 * XREFs of sub_18035F490 @ 0x18035F490
 * Callers:
 *     sub_180360EF0 @ 0x180360EF0 (sub_180360EF0.c)
 *     sub_18036139C @ 0x18036139C (sub_18036139C.c)
 *     sub_1803856E0 @ 0x1803856E0 (sub_1803856E0.c)
 *     sub_1803867A8 @ 0x1803867A8 (sub_1803867A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18035F490(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1805F5EB8, a2);
}

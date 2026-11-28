/*
 * XREFs of sub_18035F43C @ 0x18035F43C
 * Callers:
 *     sub_1802C033C @ 0x1802C033C (sub_1802C033C.c)
 *     sub_1802C0D54 @ 0x1802C0D54 (sub_1802C0D54.c)
 *     sub_180360EF0 @ 0x180360EF0 (sub_180360EF0.c)
 *     sub_18036139C @ 0x18036139C (sub_18036139C.c)
 *     sub_1803860BC @ 0x1803860BC (sub_1803860BC.c)
 *     sub_1803867A8 @ 0x1803867A8 (sub_1803867A8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18035F43C(_QWORD *a1, __int64 *a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_1805F6738, a2);
}

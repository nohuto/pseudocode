/*
 * XREFs of sub_180134E3C @ 0x180134E3C
 * Callers:
 *     sub_180041B80 @ 0x180041B80 (sub_180041B80.c)
 *     sub_180041C70 @ 0x180041C70 (sub_180041C70.c)
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 *     sub_1803E41C4 @ 0x1803E41C4 (sub_1803E41C4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134E3C(_QWORD *a1, __int64 *a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_180614E98, a2);
}

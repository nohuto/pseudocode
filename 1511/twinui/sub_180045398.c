/*
 * XREFs of sub_180045398 @ 0x180045398
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180045398(_QWORD *a1, __int64 a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64))*a1)(*a1, &unk_1805FE328, a2);
}

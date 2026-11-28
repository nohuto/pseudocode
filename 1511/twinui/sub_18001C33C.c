/*
 * XREFs of sub_18001C33C @ 0x18001C33C
 * Callers:
 *     sub_18001A240 @ 0x18001A240 (sub_18001A240.c)
 *     sub_18001A364 @ 0x18001A364 (sub_18001A364.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001C33C(_QWORD *a1, __int64 a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64))*a1)(*a1, &unk_1805F1450, a2);
}

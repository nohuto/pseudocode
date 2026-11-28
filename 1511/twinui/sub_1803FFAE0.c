/*
 * XREFs of sub_1803FFAE0 @ 0x1803FFAE0
 * Callers:
 *     sub_1803FFE20 @ 0x1803FFE20 (sub_1803FFE20.c)
 *     sub_1804006F0 @ 0x1804006F0 (sub_1804006F0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FFAE0(_QWORD *a1, __int64 *a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805FBF98, a2);
}

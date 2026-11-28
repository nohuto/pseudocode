/*
 * XREFs of sub_1803807B8 @ 0x1803807B8
 * Callers:
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803809F0 @ 0x1803809F0 (sub_1803809F0.c)
 */

__int64 __fastcall sub_1803807B8(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rax
  char v6; // [rsp+48h] [rbp+20h] BYREF

  sub_1803809F0(a1, a2, &v6);
  v4 = *a3;
  if ( (v6 & 3) != 0 )
    return (*(__int64 (__fastcall **)(__int64 *))(v4 + 560))(a3);
  else
    return (*(__int64 (__fastcall **)(__int64 *))(v4 + 568))(a3);
}

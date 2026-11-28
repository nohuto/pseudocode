/*
 * XREFs of sub_1804300B4 @ 0x1804300B4
 * Callers:
 *     sub_180430930 @ 0x180430930 (sub_180430930.c)
 *     sub_180430980 @ 0x180430980 (sub_180430980.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804300B4(volatile signed __int32 **a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *); // rdi

  sub_1800D44E8(a1 + 7);
  result = sub_1800D44E8(a1 + 4);
  v3 = a1[3];
  if ( v3 )
  {
    a1[3] = 0LL;
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v4 == sub_18011ABA0 )
      return sub_18011ABA0(v3);
    else
      return v4(v3);
  }
  return result;
}

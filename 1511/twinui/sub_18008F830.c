/*
 * XREFs of sub_18008F830 @ 0x18008F830
 * Callers:
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 * Callees:
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18008E920 @ 0x18008E920 (sub_18008E920.c)
 *     sub_18008E9E0 @ 0x18008E9E0 (sub_18008E9E0.c)
 *     sub_18012E400 @ 0x18012E400 (sub_18012E400.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008F830(_QWORD *a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(__int64); // rdi
  __int64 (__fastcall *v4)(__int64); // rdi

  v1 = (__int64)(a1 + 25);
  v3 = *(void (__fastcall **)(__int64))(a1[25] + 56LL);
  if ( v3 == sub_18008E9E0 )
    sub_18008E9E0((__int64)(a1 + 25));
  else
    v3((__int64)(a1 + 25));
  sub_18012E400(a1 + 95);
  sub_18006B390(a1);
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL);
  if ( v4 == sub_18008E920 )
    return sub_18008E920(v1);
  else
    return v4(v1);
}

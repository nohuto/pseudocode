/*
 * XREFs of sub_180068E00 @ 0x180068E00
 * Callers:
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_180068E00(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 (__fastcall *v4)(__int64); // rsi

  v2 = *(volatile signed __int32 **)(a1 + 160);
  *a2 = v2;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( v4 == sub_1800642E0 )
      _InterlockedIncrement(v2 + 67);
    else
      v4((__int64)v2);
  }
  return a2;
}

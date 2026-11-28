/*
 * XREFs of sub_180468A04 @ 0x180468A04
 * Callers:
 *     sub_18046A610 @ 0x18046A610 (sub_18046A610.c)
 *     sub_18046A870 @ 0x18046A870 (sub_18046A870.c)
 *     sub_18046AAE0 @ 0x18046AAE0 (sub_18046AAE0.c)
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CB00 @ 0x18046CB00 (sub_18046CB00.c)
 *     sub_18046E248 @ 0x18046E248 (sub_18046E248.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468B3C @ 0x180468B3C (sub_180468B3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180468A04(__int64 a1, __int64 (__fastcall *a2)(__int64))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  sub_180468B3C(a1, &v5);
  if ( v5 )
    v3 = a2(v5);
  else
    v3 = 1;
  sub_180008184(&v5);
  return v3;
}

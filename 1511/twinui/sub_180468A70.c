/*
 * XREFs of sub_180468A70 @ 0x180468A70
 * Callers:
 *     sub_18046A610 @ 0x18046A610 (sub_18046A610.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180468BA0 @ 0x180468BA0 (sub_180468BA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180468A70(__int64 a1, __int64 (__fastcall *a2)(__int64))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  sub_180468BA0(a1, &v5);
  if ( v5 )
    v3 = a2(v5);
  else
    v3 = 1;
  sub_180008184(&v5);
  return v3;
}

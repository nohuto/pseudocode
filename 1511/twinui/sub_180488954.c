/*
 * XREFs of sub_180488954 @ 0x180488954
 * Callers:
 *     sub_1804891E0 @ 0x1804891E0 (sub_1804891E0.c)
 *     sub_18048A4D8 @ 0x18048A4D8 (sub_18048A4D8.c)
 *     sub_18048A644 @ 0x18048A644 (sub_18048A644.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804889C0 @ 0x1804889C0 (sub_1804889C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180488954(__int64 a1, __int64 (__fastcall *a2)(__int64))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  sub_1804889C0(a1, &v5);
  if ( v5 )
    v3 = a2(v5);
  else
    v3 = 1;
  sub_180008184(&v5);
  return v3;
}

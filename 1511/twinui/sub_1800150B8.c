/*
 * XREFs of sub_1800150B8 @ 0x1800150B8
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_18004A380 @ 0x18004A380 (sub_18004A380.c)
 *     sub_180224934 @ 0x180224934 (sub_180224934.c)
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 *     sub_180277080 @ 0x180277080 (sub_180277080.c)
 *     sub_1802797A0 @ 0x1802797A0 (sub_1802797A0.c)
 *     sub_18027999C @ 0x18027999C (sub_18027999C.c)
 *     sub_1805077E4 @ 0x1805077E4 (sub_1805077E4.c)
 *     sub_180507F20 @ 0x180507F20 (sub_180507F20.c)
 *     sub_18050B160 @ 0x18050B160 (sub_18050B160.c)
 *     sub_18050B88C @ 0x18050B88C (sub_18050B88C.c)
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 *     sub_18050E69C @ 0x18050E69C (sub_18050E69C.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 *     sub_180512630 @ 0x180512630 (sub_180512630.c)
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 *     sub_180599A40 @ 0x180599A40 (sub_180599A40.c)
 *     sub_18059E7B8 @ 0x18059E7B8 (sub_18059E7B8.c)
 * Callees:
 *     sub_180014FC0 @ 0x180014FC0 (sub_180014FC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800150B8(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180014FC0 )
      return sub_180014FC0(v1);
    else
      return v3(v1);
  }
  return result;
}

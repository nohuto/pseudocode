/*
 * XREFs of sub_18013F61C @ 0x18013F61C
 * Callers:
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_1800B5610 @ 0x1800B5610 (sub_1800B5610.c)
 *     sub_1800CA3E4 @ 0x1800CA3E4 (sub_1800CA3E4.c)
 *     sub_180110000 @ 0x180110000 (sub_180110000.c)
 *     sub_1803E4870 @ 0x1803E4870 (sub_1803E4870.c)
 *     sub_1803E4970 @ 0x1803E4970 (sub_1803E4970.c)
 * Callees:
 *     sub_180110C80 @ 0x180110C80 (sub_180110C80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F61C(volatile signed __int32 **a1)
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
    if ( v3 == sub_180110C80 )
      return sub_180110C80(v1);
    else
      return v3(v1);
  }
  return result;
}

/*
 * XREFs of sub_1801435A4 @ 0x1801435A4
 * Callers:
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 *     sub_1800D8DD0 @ 0x1800D8DD0 (sub_1800D8DD0.c)
 *     sub_180113478 @ 0x180113478 (sub_180113478.c)
 *     sub_180142DF4 @ 0x180142DF4 (sub_180142DF4.c)
 *     sub_18027F72C @ 0x18027F72C (sub_18027F72C.c)
 *     sub_1803E4870 @ 0x1803E4870 (sub_1803E4870.c)
 *     sub_1803E4A2C @ 0x1803E4A2C (sub_1803E4A2C.c)
 *     sub_1803E5730 @ 0x1803E5730 (sub_1803E5730.c)
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_180505740 @ 0x180505740 (sub_180505740.c)
 *     sub_1805061A8 @ 0x1805061A8 (sub_1805061A8.c)
 *     sub_180506BF0 @ 0x180506BF0 (sub_180506BF0.c)
 * Callees:
 *     sub_1800AFB80 @ 0x1800AFB80 (sub_1800AFB80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801435A4(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800AFB80 )
      return sub_1800AFB80(v1);
    else
      return v3(v1);
  }
  return result;
}

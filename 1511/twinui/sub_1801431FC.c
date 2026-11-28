/*
 * XREFs of sub_1801431FC @ 0x1801431FC
 * Callers:
 *     sub_1801281B8 @ 0x1801281B8 (sub_1801281B8.c)
 *     sub_1801E3940 @ 0x1801E3940 (sub_1801E3940.c)
 *     sub_1802A4094 @ 0x1802A4094 (sub_1802A4094.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 * Callees:
 *     sub_1800E4EF0 @ 0x1800E4EF0 (sub_1800E4EF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801431FC(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800E4EF0 )
      return sub_1800E4EF0(v1);
    else
      return v3(v1);
  }
  return result;
}

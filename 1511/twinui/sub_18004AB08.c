/*
 * XREFs of sub_18004AB08 @ 0x18004AB08
 * Callers:
 *     sub_18001E08C @ 0x18001E08C (sub_18001E08C.c)
 *     sub_180038828 @ 0x180038828 (sub_180038828.c)
 *     sub_18003896C @ 0x18003896C (sub_18003896C.c)
 *     sub_180201D44 @ 0x180201D44 (sub_180201D44.c)
 * Callees:
 *     sub_18001D370 @ 0x18001D370 (sub_18001D370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004AB08(volatile signed __int32 **a1)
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
    if ( v3 == sub_18001D370 )
      return sub_18001D370(v1);
    else
      return v3(v1);
  }
  return result;
}

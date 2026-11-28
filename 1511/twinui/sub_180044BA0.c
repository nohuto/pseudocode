/*
 * XREFs of sub_180044BA0 @ 0x180044BA0
 * Callers:
 *     sub_18004F090 @ 0x18004F090 (sub_18004F090.c)
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 * Callees:
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044BA0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800B9E00 )
      return sub_1800B9E00(v1);
    else
      return v3(v1);
  }
  return result;
}

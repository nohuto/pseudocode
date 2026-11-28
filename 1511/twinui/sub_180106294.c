/*
 * XREFs of sub_180106294 @ 0x180106294
 * Callers:
 *     sub_180137EBC @ 0x180137EBC (sub_180137EBC.c)
 *     sub_180137F6C @ 0x180137F6C (sub_180137F6C.c)
 *     sub_180138004 @ 0x180138004 (sub_180138004.c)
 * Callees:
 *     sub_180107DA0 @ 0x180107DA0 (sub_180107DA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106294(__int64 *a1)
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
    if ( v3 == sub_180107DA0 )
      return sub_180107DA0(v1);
    else
      return v3(v1);
  }
  return result;
}

/*
 * XREFs of sub_180126F00 @ 0x180126F00
 * Callers:
 *     sub_180126D80 @ 0x180126D80 (sub_180126D80.c)
 *     sub_180126E20 @ 0x180126E20 (sub_180126E20.c)
 * Callees:
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180126F00(__int64 *a1)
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
    if ( v3 == sub_180126F50 )
      return sub_180126F50(v1);
    else
      return v3(v1);
  }
  return result;
}

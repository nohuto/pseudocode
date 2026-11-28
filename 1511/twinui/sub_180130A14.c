/*
 * XREFs of sub_180130A14 @ 0x180130A14
 * Callers:
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_180130908 @ 0x180130908 (sub_180130908.c)
 * Callees:
 *     sub_180130A60 @ 0x180130A60 (sub_180130A60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180130A14(__int64 *a1)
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
    if ( v3 == sub_180130A60 )
      return sub_180130A60(v1);
    else
      return v3(v1);
  }
  return result;
}

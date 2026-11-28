/*
 * XREFs of sub_18013BBA4 @ 0x18013BBA4
 * Callers:
 *     sub_18013BABC @ 0x18013BABC (sub_18013BABC.c)
 *     sub_18048BAB4 @ 0x18048BAB4 (sub_18048BAB4.c)
 *     sub_18048BEB0 @ 0x18048BEB0 (sub_18048BEB0.c)
 * Callees:
 *     sub_18010A950 @ 0x18010A950 (sub_18010A950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013BBA4(__int64 *a1)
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
    if ( v3 == sub_18010A950 )
      return sub_18010A950(v1);
    else
      return v3(v1);
  }
  return result;
}

/*
 * XREFs of sub_180040184 @ 0x180040184
 * Callers:
 *     sub_18003FBB0 @ 0x18003FBB0 (sub_18003FBB0.c)
 *     sub_18003FD7C @ 0x18003FD7C (sub_18003FD7C.c)
 *     sub_1801E451C @ 0x1801E451C (sub_1801E451C.c)
 * Callees:
 *     sub_1800401D0 @ 0x1800401D0 (sub_1800401D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180040184(__int64 *a1)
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
    if ( v3 == sub_1800401D0 )
      return sub_1800401D0(v1);
    else
      return v3(v1);
  }
  return result;
}

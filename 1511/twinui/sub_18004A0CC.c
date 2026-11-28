/*
 * XREFs of sub_18004A0CC @ 0x18004A0CC
 * Callers:
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 * Callees:
 *     sub_18010F5F0 @ 0x18010F5F0 (sub_18010F5F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004A0CC(__int64 *a1)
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
    if ( v3 == sub_18010F5F0 )
      return sub_18010F5F0(v1);
    else
      return v3(v1);
  }
  return result;
}

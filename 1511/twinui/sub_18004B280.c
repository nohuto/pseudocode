/*
 * XREFs of sub_18004B280 @ 0x18004B280
 * Callers:
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_18013AF9C @ 0x18013AF9C (sub_18013AF9C.c)
 *     sub_18013B038 @ 0x18013B038 (sub_18013B038.c)
 * Callees:
 *     sub_180125DC0 @ 0x180125DC0 (sub_180125DC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B280(__int64 *a1)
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
    if ( v3 == sub_180125DC0 )
      return sub_180125DC0(v1);
    else
      return v3(v1);
  }
  return result;
}

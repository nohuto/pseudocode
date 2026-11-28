/*
 * XREFs of sub_1800484A0 @ 0x1800484A0
 * Callers:
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180017940 @ 0x180017940 (sub_180017940.c)
 *     sub_18001B078 @ 0x18001B078 (sub_18001B078.c)
 *     sub_180043F98 @ 0x180043F98 (sub_180043F98.c)
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 *     sub_1801E33EC @ 0x1801E33EC (sub_1801E33EC.c)
 *     sub_1802880CC @ 0x1802880CC (sub_1802880CC.c)
 * Callees:
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800484A0(__int64 *a1)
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
    if ( v3 == sub_1800DF4C0 )
      return sub_1800DF4C0(v1);
    else
      return v3(v1);
  }
  return result;
}

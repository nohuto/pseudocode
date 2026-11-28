/*
 * XREFs of sub_180064300 @ 0x180064300
 * Callers:
 *     sub_180064300 @ 0x180064300 (sub_180064300.c)
 *     sub_1800812CC @ 0x1800812CC (sub_1800812CC.c)
 * Callees:
 *     sub_180064300 @ 0x180064300 (sub_180064300.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180064300(__int64 a1)
{
  unsigned int *v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi

  v1 = *(unsigned int **)(a1 + 72);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 176LL);
  if ( v2 == sub_180064300 )
    return sub_180064300(*(_QWORD *)(a1 + 72));
  if ( v2 == sub_180060F40 )
    return v1[116];
  return v2(*(_QWORD *)(a1 + 72));
}

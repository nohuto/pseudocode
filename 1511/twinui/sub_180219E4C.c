/*
 * XREFs of sub_180219E4C @ 0x180219E4C
 * Callers:
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

PVOID *__fastcall sub_180219E4C(__int64 a1)
{
  PVOID *result; // rax
  __int64 v3; // rdi

  result = &RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    result = (PVOID *)sub_1802235B4(*((_QWORD *)RequestContext + 7), 14LL, &unk_1806AB588, *(_QWORD *)(a1 + 208) != 0LL);
  }
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
    return (PVOID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 280LL))(v3);
  return result;
}

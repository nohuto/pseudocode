/*
 * XREFs of sub_180038080 @ 0x180038080
 * Callers:
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

tagRECT *__fastcall sub_180038080(int *a1, tagRECT *a2)
{
  (*(void (__fastcall **)(int *, tagRECT *))(*(_QWORD *)a1 + 88LL))(a1, a2);
  InflateRect(a2, a1[95], 0);
  return a2;
}

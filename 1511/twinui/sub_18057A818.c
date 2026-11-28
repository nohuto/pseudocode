/*
 * XREFs of sub_18057A818 @ 0x18057A818
 * Callers:
 *     sub_18057A2B0 @ 0x18057A2B0 (sub_18057A2B0.c)
 *     sub_18057A410 @ 0x18057A410 (sub_18057A410.c)
 *     sub_18057A520 @ 0x18057A520 (sub_18057A520.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18057A818(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
  v2 = -*v1;
  if ( !*v1 )
    v2 = -v1[1];
  return v2 != 0;
}

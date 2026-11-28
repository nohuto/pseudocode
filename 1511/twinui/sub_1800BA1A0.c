/*
 * XREFs of sub_1800BA1A0 @ 0x1800BA1A0
 * Callers:
 *     sub_180029F80 @ 0x180029F80 (sub_180029F80.c)
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_1800BA798 @ 0x1800BA798 (sub_1800BA798.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800BA1A0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}

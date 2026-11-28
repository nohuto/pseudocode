/*
 * XREFs of sub_1800FA580 @ 0x1800FA580
 * Callers:
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FA580(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)v2 + 64LL))(*(_QWORD *)(a1 + 32), 0LL, a2);
  else
    return 2147549183LL;
}

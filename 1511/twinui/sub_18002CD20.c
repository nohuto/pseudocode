/*
 * XREFs of sub_18002CD20 @ 0x18002CD20
 * Callers:
 *     sub_18004A460 @ 0x18004A460 (sub_18004A460.c)
 * Callees:
 *     sub_1800300E0 @ 0x1800300E0 (sub_1800300E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002CD20(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi

  v1 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 2504) + 320LL);
  if ( v1 == sub_1800300E0 )
    return sub_1800300E0(*(_QWORD *)(a1 + 2504));
  else
    return v1(*(_QWORD *)(a1 + 2504));
}

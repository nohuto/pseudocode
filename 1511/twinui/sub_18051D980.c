/*
 * XREFs of sub_18051D980 @ 0x18051D980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051D980(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 74LL) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 48LL) + 272LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL));
}

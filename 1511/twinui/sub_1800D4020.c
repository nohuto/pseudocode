/*
 * XREFs of sub_1800D4020 @ 0x1800D4020
 * Callers:
 *     sub_1800D3F64 @ 0x1800D3F64 (sub_1800D3F64.c)
 * Callees:
 *     sub_1800AA990 @ 0x1800AA990 (sub_1800AA990.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D4020(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, int); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, __int64, int))(a1 + 24);
  if ( v3 == sub_1800AA990 )
    return sub_1800AA990(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
  else
    return v3(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}

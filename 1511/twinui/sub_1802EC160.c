/*
 * XREFs of sub_1802EC160 @ 0x1802EC160
 * Callers:
 *     sub_1802EB370 @ 0x1802EB370 (sub_1802EB370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EAEF8 @ 0x1802EAEF8 (sub_1802EAEF8.c)
 *     sub_1802EC6FC @ 0x1802EC6FC (sub_1802EC6FC.c)
 */

__int64 __fastcall sub_1802EC160(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // r14

  v2 = sub_1802EC6FC();
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
      v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 40));
    if ( v2 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 40));
      sub_1802EAEF8(a1 + 16);
    }
  }
  return (unsigned int)v2;
}

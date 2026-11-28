/*
 * XREFs of sub_1802EFC60 @ 0x1802EFC60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F77E8 @ 0x1802F77E8 (sub_1802F77E8.c)
 */

__int64 __fastcall sub_1802EFC60(__int64 a1, unsigned int a2)
{
  int v4; // ecx

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 104) + 48LL)
    || (v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 192LL))(*(_QWORD *)(a1 + 80)), v4 >= 0) )
  {
    v4 = sub_1802F77E8(*(_QWORD *)(a1 + 104), a2);
    if ( v4 >= 0 && *(_BYTE *)(*(_QWORD *)(a1 + 104) + 48LL) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 152LL))(*(_QWORD *)(a1 + 80));
  }
  return (unsigned int)v4;
}

/*
 * XREFs of sub_1802EF100 @ 0x1802EF100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EF100(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // esi

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, a2);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 72LL))(*(_QWORD *)(a1 + 40));
  }
  return (unsigned int)v3;
}

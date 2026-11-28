/*
 * XREFs of sub_1802EF190 @ 0x1802EF190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EF190(__int64 a1)
{
  unsigned int *v1; // rax
  __int64 v2; // rsi
  unsigned int v3; // ecx

  v1 = *(unsigned int **)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  if ( v1 )
    v3 = *v1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v3);
}

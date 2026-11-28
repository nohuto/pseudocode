/*
 * XREFs of sub_1802EF520 @ 0x1802EF520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 */

__int64 __fastcall sub_1802EF520(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // r15
  int v7; // r15d
  int *v8; // rbx
  __int64 v9; // rbp

  v3 = *(_QWORD *)(a1 + 40);
  if ( !v3 )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 40), a2, a3);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v8 = a3;
      v9 = a2;
      do
      {
        sub_1802EE02C(a1 + 128, *v8);
        v8 += 14;
        --v9;
      }
      while ( v9 );
    }
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 104LL))(*(_QWORD *)(a1 + 40), a2, a3);
  }
  return (unsigned int)v7;
}

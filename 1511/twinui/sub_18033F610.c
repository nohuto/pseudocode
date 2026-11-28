/*
 * XREFs of sub_18033F610 @ 0x18033F610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E335C @ 0x1801E335C (sub_1801E335C.c)
 */

__int64 __fastcall sub_18033F610(__int64 a1)
{
  int v1; // ebp
  int v3; // esi
  __int64 v4; // r14
  _QWORD *v5; // r12

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    v3 = *(_DWORD *)(a1 + 24) - 1;
    v4 = 8LL * v3;
    do
    {
      if ( v3 < 0 )
        break;
      v5 = (_QWORD *)(a1 + 16);
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + *(_QWORD *)(a1 + 16)) + 104LL))(*(_QWORD *)(v4 + *(_QWORD *)(a1 + 16))) == 2 )
        v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + *v5) + 160LL))(*(_QWORD *)(v4 + *v5));
      if ( v1 >= 0
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + *v5) + 104LL))(*(_QWORD *)(v4 + *v5)) == 4 )
      {
        v1 = sub_1801E335C((_QWORD *)(a1 + 16), v3);
      }
      --v3;
      v4 -= 8LL;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}

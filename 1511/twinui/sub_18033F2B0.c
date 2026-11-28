/*
 * XREFs of sub_18033F2B0 @ 0x18033F2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E335C @ 0x1801E335C (sub_1801E335C.c)
 */

__int64 __fastcall sub_18033F2B0(__int64 a1, unsigned int a2, _BYTE *a3, _BYTE *a4)
{
  int v4; // ebp
  int v7; // esi
  __int64 v8; // r14
  _QWORD *v9; // r12
  int v10; // eax
  __int64 result; // rax

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = *(_DWORD *)(a1 + 24) - 1;
  *(_BYTE *)(a1 + 48) = 1;
  v8 = 8LL * v7;
  do
  {
    if ( v7 < 0 )
      break;
    v9 = (_QWORD *)(a1 + 16);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + *(_QWORD *)(a1 + 16)) + 120LL))(
            *(_QWORD *)(v8 + *(_QWORD *)(a1 + 16)),
            a2);
    v4 = v10;
    if ( *(_DWORD *)(a1 + 24) > v7
      && v10 >= 0
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + *v9) + 104LL))(*(_QWORD *)(v8 + *v9)) == 4 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + *v9) + 112LL))(*(_QWORD *)(v8 + *v9)) )
        *a3 = 1;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + *v9) + 96LL))(*(_QWORD *)(v8 + *v9)) )
        *a4 = 1;
      v4 = sub_1801E335C((_QWORD *)(a1 + 16), v7);
    }
    --v7;
    v8 -= 8LL;
  }
  while ( v4 >= 0 );
  result = (unsigned int)v4;
  *(_BYTE *)(a1 + 48) = 0;
  return result;
}

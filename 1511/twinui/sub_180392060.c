/*
 * XREFs of sub_180392060 @ 0x180392060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180392060(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rbx
  unsigned int v8; // ebp
  unsigned int *v9; // r15
  __int64 v10; // r12

  v5 = a4;
  if ( *(_DWORD *)(a1 + 76) != a2 )
    return 2147942487LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658E70, a4);
  v8 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( (_DWORD)v5 )
    {
      v9 = (unsigned int *)(a3 + 8);
      v10 = v5;
      do
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(
          *(_QWORD *)(a1 + 24),
          *((_QWORD *)v9 - 1),
          *v9,
          v9[1] & 0xF);
        v9 += 14;
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}

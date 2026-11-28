/*
 * XREFs of sub_1804E5754 @ 0x1804E5754
 * Callers:
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1804E5754(__int64 *a1, int a2, char a3, int *a4)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // eax

  *a4 = 0;
  if ( a2 == 2 )
  {
    if ( a3 )
    {
      v7 = 0;
      if ( !a1[1] )
        v7 = 2;
      *a4 = v7;
    }
  }
  else if ( a2 == 5 )
  {
    v5 = a1[1];
    if ( v5 >= 2 )
    {
      v6 = *a1;
      if ( !*(_DWORD *)(*a1 + 24 * v5 - 16)
        && *(_DWORD *)(v6 + 24 * v5 - 40) == 1
        && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 24 * v5 - 48) + 80LL))(
             *(_QWORD *)(v6 + 24 * v5 - 48),
             5LL) == 2 )
      {
        *a4 = 1;
      }
    }
  }
}

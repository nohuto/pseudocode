/*
 * XREFs of sub_18056D5D4 @ 0x18056D5D4
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18056D5D4(__int64 a1, unsigned int (__fastcall *a2)(_QWORD, __int64), __int64 a3)
{
  int v6; // esi
  __int64 v7; // rbp

  if ( a1 )
  {
    if ( a2 )
    {
      v6 = 0;
      if ( *(int *)a1 > 0 )
      {
        v7 = 0LL;
        do
        {
          if ( !a2(*(_QWORD *)(*(_QWORD *)(a1 + 8) + v7), a3) )
            break;
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)a1 );
      }
    }
  }
}

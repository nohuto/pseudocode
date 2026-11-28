/*
 * XREFs of sub_18049EB60 @ 0x18049EB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049ED9C @ 0x18049ED9C (sub_18049ED9C.c)
 *     sub_18049F21C @ 0x18049F21C (sub_18049F21C.c)
 */

__int64 __fastcall sub_18049EB60(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  int v9; // ebx
  __int64 v10; // rdx

  result = sub_18049ED9C(a1 - 24);
  v9 = 0;
  if ( (int)result >= 0 )
  {
    result = sub_18049F21C(a3, a4);
    if ( (int)result >= 0 )
    {
      if ( (dword_18075F600 & 0x400) != 0 )
      {
        if ( a2 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *(_WORD *)(a2 + 2 * v10) );
          v9 = sub_180133374(a2, 2 * v10);
        }
        sub_1800E4BD8(qword_18075F5C0, &stru_18065A350, v9);
      }
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(
               *(_QWORD *)(a1 + 48),
               a2,
               a3,
               a4);
    }
  }
  return result;
}

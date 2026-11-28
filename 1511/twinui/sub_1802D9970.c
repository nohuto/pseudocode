/*
 * XREFs of sub_1802D9970 @ 0x1802D9970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5894 @ 0x1802D5894 (sub_1802D5894.c)
 */

__int64 __fastcall sub_1802D9970(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v3; // ebp
  unsigned int v4; // ebx
  signed int v5; // eax
  __int64 v6; // rcx

  v3 = 0;
  *a2 = 0LL;
  v4 = -2147467259;
  if ( *(_DWORD *)(a1 + 240) == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, __int64))(**(_QWORD **)(a1 + 176) + 632LL))(
           *(_QWORD *)(a1 + 176),
           *(_QWORD *)(a1 + 112),
           a2,
           a3);
    v4 = v5;
    if ( (qword_18075F640 & 8) != 0 )
    {
      LOBYTE(v3) = v5 >= 0;
      sub_1802D5894(v6, &stru_1806589A8, v3);
    }
  }
  return v4;
}

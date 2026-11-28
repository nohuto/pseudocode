/*
 * XREFs of sub_18039BC20 @ 0x18039BC20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18039BC20(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // si
  int v4; // edx
  unsigned int v5; // eax

  v2 = *(unsigned int *)(a1 + 320);
  v3 = 0;
  if ( (_DWORD)v2 )
  {
    v4 = a2 - *(_DWORD *)(a1 + 324);
    v5 = v4;
    if ( !v4 )
      v5 = 1;
    if ( (unsigned int)v2 >= v5 )
    {
      if ( !v4 )
        v4 = 1;
    }
    else
    {
      v4 = *(_DWORD *)(a1 + 320);
    }
    *(_DWORD *)(a1 + 320) = v2 - v4;
  }
  else if ( !*(_DWORD *)(a1 + 312) )
  {
    return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 288) + 120LL))(
             *(_QWORD *)(a1 + 288),
             a2,
             v2,
             a1) != 0;
  }
  return v3;
}

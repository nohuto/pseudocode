/*
 * XREFs of EQoSpPolicyIPMatch @ 0x1C01540E4
 * Callers:
 *     EQoSMatchNetPolicy @ 0x1C015230C (EQoSMatchNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C0152768 (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     EQoSV6DoMask @ 0x1C0159A90 (EQoSV6DoMask.c)
 */

bool __fastcall EQoSpPolicyIPMatch(__int16 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r10
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a2;
  if ( !*(_WORD *)a3 )
    return 1;
  if ( *(_WORD *)a3 == a1 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
      return 1;
    if ( a4 )
      v5 = **(_QWORD **)(a2 + 16);
    if ( a1 == 2 )
      return (*(_DWORD *)(a3 + 12) & *(_DWORD *)v5) == *(_DWORD *)(a3 + 8);
    v8 = *(unsigned int *)(a3 + 24);
    if ( (_DWORD)v8 != 128 )
    {
      EQoSV6DoMask(v5, v8, v10);
      v9 = v10[0] - *(_QWORD *)(a3 + 8);
      if ( v10[0] == *(_QWORD *)(a3 + 8) )
        v9 = v10[1] - *(_QWORD *)(a3 + 16);
      return v9 == 0;
    }
    if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)(a3 + 16) && *(_QWORD *)v5 == *(_QWORD *)(a3 + 8) )
      return 1;
  }
  return 0;
}

/*
 * XREFs of EQoSPolicyFindUrlMatchInTable @ 0x1C015C8E0
 * Callers:
 *     EQoSPolicyFindUrlMatch @ 0x1C01638E0 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     EQoSpPolicyIPMatch @ 0x1C015E25C (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C015E324 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C0163BEC (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatchInTable(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rax
  unsigned int v6; // ebp
  _DWORD *v7; // rbx
  __int16 v8; // di
  _WORD *v9; // rax
  __int64 v10; // rdx

  v3 = *(_DWORD **)(a1 + 56);
  if ( !v3 )
    return 0LL;
  v6 = 0;
  v7 = v3 + 2;
  if ( !*v3 )
    return 0LL;
  while ( 1 )
  {
    v8 = *((_WORD *)v7 + 8);
    if ( (v8 & 1) == *(_BYTE *)(a2 + 34)
      && ((v8 & 8) != 0 || (unsigned __int8)EQoSEqualUnicodeString(v7 + 6, a2))
      && ((v8 & 0x10) != 0 || *(_WORD *)(a2 + 32) == *((_WORD *)v7 + 9)) )
    {
      LOBYTE(a3) = (v8 & 0x20) != 0;
      if ( (unsigned __int8)EQoSpPolicyMatchUrlPath(a2 + 16, v7 + 10, a3) )
      {
        v9 = *(_WORD **)(a2 + 40);
        v10 = 4LL;
        if ( *v9 != 23 )
          v10 = 2LL;
        if ( (unsigned __int8)EQoSpPolicyIPMatch((unsigned __int16)*v9, &v9[v10], v7 + 14, 0LL) )
          break;
      }
    }
    ++v6;
    v7 += 24;
    if ( v6 >= **(_DWORD **)(a1 + 56) )
      return 0LL;
  }
  RoReferenceEx((volatile signed __int32 *)(*((_QWORD *)v7 + 11) + 32LL));
  return *((_QWORD *)v7 + 11);
}

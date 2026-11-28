/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x1C0163B24
 * Callers:
 *     EQoSPolicyUDPPartialMatch @ 0x1C01639B4 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     EQoSLookupPolicyTableEx @ 0x1C015C3F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSMatchNetPolicy @ 0x1C015C484 (EQoSMatchNetPolicy.c)
 */

char __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  void *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r8

  if ( a2 )
    v5 = *(void **)(a1 + 56);
  else
    v5 = 0LL;
  v6 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v5, 0LL);
  if ( v6 )
  {
    v6 = EQoSMatchNetPolicy((__int64)v6, (unsigned __int16 *)a1);
    if ( v6 )
    {
      if ( !*((_WORD *)v6 + 28) && *((_WORD *)v6 + 31) )
        goto LABEL_17;
      if ( *(char *)a1 >= 0 )
      {
        if ( *((_WORD *)v6 + 34) || *((_WORD *)v6 + 48) )
          goto LABEL_17;
      }
      else if ( *((_WORD *)v6 + 34) && (v6[9] & 1) == 0 || *((_WORD *)v6 + 48) && (*((_DWORD *)v6 + 25) & 1) == 0 )
      {
        goto LABEL_17;
      }
      *(_DWORD *)a3 |= 1u;
LABEL_17:
      if ( (*(_DWORD *)a3 & 1) != 0 )
      {
        LOBYTE(v6) = RoReferenceEx((volatile signed __int32 *)(v6[17] + 32LL));
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v7 + 136);
      }
      else
      {
        LODWORD(v6) = *(_DWORD *)a3 | 2;
        *(_DWORD *)a3 = (_DWORD)v6;
      }
    }
  }
  return (char)v6;
}

/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x1C00B25D8
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C0022EC0 (QimInspectBindEndpoint.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B24EC (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     EQoSMatchNetPolicy @ 0x1C00B2A80 (EQoSMatchNetPolicy.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00B5D34 (EQoSLookupPolicyTableEx.c)
 */

char __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8

  if ( a2 )
    v5 = *(_QWORD *)(a1 + 56);
  else
    v5 = 0LL;
  v6 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v5, 0LL);
  if ( v6 )
  {
    v6 = EQoSMatchNetPolicy(v6, a1);
    if ( v6 )
    {
      if ( !*(_WORD *)(v6 + 56) && *(_WORD *)(v6 + 62) )
        goto LABEL_11;
      if ( *(char *)a1 >= 0 )
      {
        if ( *(_WORD *)(v6 + 68) || *(_WORD *)(v6 + 96) )
          goto LABEL_11;
      }
      else if ( *(_WORD *)(v6 + 68) && (*(_DWORD *)(v6 + 72) & 1) == 0
             || *(_WORD *)(v6 + 96) && (*(_DWORD *)(v6 + 100) & 1) == 0 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)a3 |= 1u;
LABEL_11:
      if ( (*(_DWORD *)a3 & 1) != 0 )
      {
        LOBYTE(v6) = RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v6 + 136) + 32LL));
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v7 + 136);
      }
      else
      {
        LODWORD(v6) = *(_DWORD *)a3 | 2;
        *(_DWORD *)a3 = v6;
      }
    }
  }
  return v6;
}

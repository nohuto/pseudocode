/*
 * XREFs of EQoSpPolicyFindExactMatchByType @ 0x1C00B9644
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     EQoSMatchNetPolicy @ 0x1C00B9E00 (EQoSMatchNetPolicy.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00BD730 (EQoSLookupPolicyTableEx.c)
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8

  if ( a2 )
    v3 = *(_QWORD *)(a1 + 56);
  else
    v3 = 0LL;
  v4 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v3, 0LL);
  if ( !v4 )
    return 0LL;
  v5 = EQoSMatchNetPolicy(v4, a1);
  if ( !v5 )
    return 0LL;
  RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(v5 + 136) + 32LL));
  return *(_QWORD *)(v6 + 136);
}

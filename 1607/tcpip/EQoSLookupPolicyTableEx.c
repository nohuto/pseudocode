/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x1C00BD730
 * Callers:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B9644 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B9950 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C00BE364 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C0152C4C (EQoSpMergePolicyTableList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0152E80 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpProcessPolicyChange @ 0x1C0153510 (EQoSpProcessPolicyChange.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0154294 (EQoSpTrimUserPolicyList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01568B4 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpBuildFinalTables @ 0x1C01F3F50 (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *i; // rbx
  void *v7; // rcx
  _QWORD *result; // rax

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v7 = (void *)i[4];
      if ( !v7 )
        break;
      if ( RtlEqualSid(v7, a2) )
        return i;
    }
    if ( a3 )
      *a3 = i;
    return 0LL;
  }
  result = (_QWORD *)a1[1];
  if ( result == a1 || result[4] )
  {
    if ( a3 )
      *a3 = a1;
    return 0LL;
  }
  return result;
}

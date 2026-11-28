/*
 * XREFs of EQoSLookupPolicyOwner @ 0x1C00C1E14
 * Callers:
 *     UQoSAttachClient @ 0x1C00C1C30 (UQoSAttachClient.c)
 *     EQoSDispatchIoctl @ 0x1C01513BC (EQoSDispatchIoctl.c)
 * Callees:
 *     EQoSTryReferencePolicyOwner @ 0x1C0152818 (EQoSTryReferencePolicyOwner.c)
 */

__int64 __fastcall EQoSLookupPolicyOwner(_DWORD *a1, __int64 a2)
{
  _DWORD *v2; // r8
  __int64 *v3; // r9
  __int64 i; // rcx

  v2 = a1;
  v3 = &EQoSpPolicyOwnerCacheList;
  for ( i = EQoSpPolicyOwnerCacheList; (__int64 *)i != v3; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 20) == *v2
      && *(_DWORD *)(i + 24) == v2[1]
      && *(_DWORD *)(i + 28) == v2[2]
      && *(_DWORD *)(i + 32) == v2[3]
      && (unsigned __int8)EQoSTryReferencePolicyOwner(i, a2, v2) )
    {
      return i;
    }
  }
  return 0LL;
}

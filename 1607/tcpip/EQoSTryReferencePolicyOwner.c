/*
 * XREFs of EQoSTryReferencePolicyOwner @ 0x1C0152818
 * Callers:
 *     EQoSpLookupAppName @ 0x1C00BE604 (EQoSpLookupAppName.c)
 *     EQoSLookupPolicyOwner @ 0x1C00C1E14 (EQoSLookupPolicyOwner.c)
 * Callees:
 *     <none>
 */

char __fastcall EQoSTryReferencePolicyOwner(__int64 a1)
{
  signed __int32 v1; // eax

  while ( 1 )
  {
    v1 = *(_DWORD *)(a1 + 16);
    if ( v1 <= 0 )
      break;
    if ( v1 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 16), v1 + 1, v1) )
      return 1;
  }
  return 0;
}

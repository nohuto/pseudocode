/*
 * XREFs of PciEarlyRestoreResources @ 0x1C00101A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciEarlyRestoreResources(int a1)
{
  __int64 v3; // rcx

  if ( a1 <= 2 )
    return 0LL;
  v3 = 3LL;
  if ( a1 != 5 )
    v3 = 1LL;
  return PciEarlyRestoreResourcesInternal(v3);
}

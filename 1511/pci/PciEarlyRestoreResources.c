/*
 * XREFs of PciEarlyRestoreResources @ 0x1C000E140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciEarlyRestoreResources(int a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( a1 <= 2 )
    return 0LL;
  v4 = 1LL;
  LOBYTE(a2) = 1;
  if ( a1 == 5 )
    v4 = 3LL;
  return PciEarlyRestoreResourcesInternal(v4, a2);
}

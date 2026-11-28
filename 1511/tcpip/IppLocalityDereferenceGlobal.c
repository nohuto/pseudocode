/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C00A6C40
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C0080020 (IppLocateAndUpdateRttSample.c)
 *     IppUpdateNetworkStateWorker @ 0x1C00A6B90 (IppUpdateNetworkStateWorker.c)
 *     IppEnumerateAllLocationTables @ 0x1C015D650 (IppEnumerateAllLocationTables.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C015D808 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C015D8D4 (IppLocalitySetOtherStatefulAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}

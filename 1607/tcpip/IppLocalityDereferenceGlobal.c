/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C00A281C
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0097CD4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1C00A1EC0 (IppUpdateNetworkStateWorker.c)
 *     IppEnumerateAllLocationTables @ 0x1C01697BC (IppEnumerateAllLocationTables.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0169B7C (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetTcpFastOpenSafeAndBlocklistConfig @ 0x1C0169C48 (IppLocalitySetTcpFastOpenSafeAndBlocklistConfig.c)
 *     IppLocateAndUpdateRttSample @ 0x1C0169D18 (IppLocateAndUpdateRttSample.c)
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

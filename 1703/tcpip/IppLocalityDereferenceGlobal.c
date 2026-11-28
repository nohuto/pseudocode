/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C007806C
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x1C0052414 (IppFillSortingElement.c)
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0077FC0 (IpNlpFeatureFallbackCheck.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C007D684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1C00A9370 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C016DD80 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C016DE40 (IpNlpFeatureFallbackUpdate.c)
 *     IppEnumerateAllLocationTables @ 0x1C016E7EC (IppEnumerateAllLocationTables.c)
 *     IppGetRttEstimate @ 0x1C016EC08 (IppGetRttEstimate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016EDC0 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocateAndUpdateRttSample @ 0x1C016EE94 (IppLocateAndUpdateRttSample.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C01E5060, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}

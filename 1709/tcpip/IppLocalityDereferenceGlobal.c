/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C000EDCC
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0003A1C (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1C000ED20 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0179500 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C0179670 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C0179720 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0179988 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C01F71D0, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}

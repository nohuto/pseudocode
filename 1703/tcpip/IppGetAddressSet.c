/*
 * XREFs of IppGetAddressSet @ 0x1C0089A20
 * Callers:
 *     IpFlcReturnNetworkAddressList @ 0x1C0087230 (IpFlcReturnNetworkAddressList.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  int v2; // edx
  int v4; // edx

  v2 = a2 - 1;
  if ( !v2 )
    return a1 + 600;
  v4 = v2 - 1;
  if ( !v4 )
    return a1 + 624;
  if ( v4 == 2 )
    return a1 + 648;
  return a1 + 672;
}

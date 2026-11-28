/*
 * XREFs of IppGetAddressSet @ 0x1C0060B40
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A2CA0 (IpFlcReturnNetworkAddressList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  int v2; // edx
  int v4; // edx

  v2 = a2 - 1;
  if ( !v2 )
    return a1 + 592;
  v4 = v2 - 1;
  if ( !v4 )
    return a1 + 616;
  if ( v4 == 2 )
    return a1 + 640;
  return a1 + 664;
}

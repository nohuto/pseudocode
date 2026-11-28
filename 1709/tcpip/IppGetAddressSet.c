/*
 * XREFs of IppGetAddressSet @ 0x1C001C688
 * Callers:
 *     IpFlcReturnNetworkAddressList @ 0x1C000E740 (IpFlcReturnNetworkAddressList.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0019000 (IppFindAddressInAddressSetUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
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

/*
 * XREFs of CopyPrefix @ 0x1C008B798
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCreateRttRowInLocationTable @ 0x1C008059C (IppCreateRttRowInLocationTable.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C008B178 (IppUpdateOnLinkRouteForAddress.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01680F8 (IppSetAllPrefixPolicyParametersHelper.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01738D0 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0174EA8 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     <none>
 */

char __fastcall CopyPrefix(_BYTE *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  int v5; // r11d
  unsigned int v6; // r10d
  _BYTE *v8; // r8
  __int64 v9; // rdx
  char result; // al

  v4 = a3 >> 3;
  v5 = a3 & 7;
  v6 = 0;
  if ( a4 )
  {
    v8 = a1;
    v9 = a2 - (_QWORD)a1;
    do
    {
      if ( v6 >= (unsigned int)v4 )
      {
        *v8 = 0;
      }
      else
      {
        result = v8[v9];
        *v8 = result;
      }
      ++v6;
      ++v8;
    }
    while ( v6 < a4 );
  }
  if ( v5 )
    a1[v4] = *(_BYTE *)(v4 + a2) & (-1 << (8 - v5));
  return result;
}

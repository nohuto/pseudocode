/*
 * XREFs of CopyPrefix @ 0x1C00668E0
 * Callers:
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00667B4 (IppUpdateOnLinkRouteForAddress.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0186734 (IppSetAllPrefixPolicyParametersHelper.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01976F4 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0199EE4 (Ipv6pUpdateSitePrefix.c)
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
      if ( v6 < (unsigned int)v4 )
      {
        result = v8[v9];
        *v8 = result;
      }
      else
      {
        *v8 = 0;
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

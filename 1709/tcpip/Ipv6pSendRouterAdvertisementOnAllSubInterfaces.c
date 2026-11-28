/*
 * XREFs of Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0198CF8
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0013E74 (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C001AAE0 (IppGetNextSubInterfaceOnInterface.c)
 *     Ipv6AddressType @ 0x1C0024DF0 (Ipv6AddressType.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Ipv6pSendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  int v5; // esi
  volatile signed __int32 *result; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = 0LL;
  v5 = Ipv6AddressType((__int16 *)&in6addr_allnodesonlink);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v7, (__int64)v3);
    v3 = result;
    if ( !result )
      break;
    v7 = *((_QWORD *)result + 2);
    Ipv6pSendRouterAdvertisementOnSubInterface(result, a2, &in6addr_allnodesonlink);
    if ( v5 == 3 )
      return (volatile signed __int32 *)IppDereferenceSubInterface((PVOID)v3);
  }
  return result;
}

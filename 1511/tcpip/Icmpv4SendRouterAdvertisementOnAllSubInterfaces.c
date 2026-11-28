/*
 * XREFs of Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C016FB34
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C0170270 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E958 (IppGetNextSubInterfaceOnInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Icmpv4SendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *result; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v8, v4);
    v4 = result;
    if ( !result )
      break;
    v8 = *((_QWORD *)result + 2);
    Icmpv4SendRouterAdvertisementOnSubInterface(result, a2, a3);
  }
  return result;
}

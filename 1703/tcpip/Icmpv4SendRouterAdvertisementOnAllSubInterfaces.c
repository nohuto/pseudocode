/*
 * XREFs of Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C0182AC8
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C018320C (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A464C (IppGetNextSubInterfaceOnInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C0182B38 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Icmpv4SendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  volatile signed __int32 *result; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v8, v4);
    v4 = (__int64)result;
    if ( !result )
      break;
    v8 = *((_QWORD *)result + 2);
    Icmpv4SendRouterAdvertisementOnSubInterface(result, a2, a3);
  }
  return result;
}

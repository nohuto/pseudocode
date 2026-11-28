/*
 * XREFs of Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C017CE8C
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C017D15C (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00AFECC (IppGetNextSubInterfaceOnInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C017CEE8 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Icmpv4SendRouterSolicitationOnAllSubInterfaces(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v6, v3);
    v3 = result;
    if ( !result )
      break;
    v6 = *((_QWORD *)result + 2);
    Icmpv4SendRouterSolicitationOnSubInterface((int)result, a2);
  }
  return result;
}

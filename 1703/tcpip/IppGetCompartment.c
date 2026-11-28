/*
 * XREFs of IppGetCompartment @ 0x1C00BA2FC
 * Callers:
 *     IpNlpQueryInterfaceProperty @ 0x1C0083700 (IpNlpQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C0086EBC (IppFindInterfaceByRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015FBC0 (IppProcessHeaderIncludeHeader.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C016DF30 (IpSetAllLocalityPrivateParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = *(volatile signed __int32 **)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(_DWORD *)(a2 + 8));
  _InterlockedIncrement(result + 8);
  return result;
}

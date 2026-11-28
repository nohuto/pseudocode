/*
 * XREFs of IppGetCompartment @ 0x1C0178E30
 * Callers:
 *     IppFindInterfaceByRequest @ 0x1C000BF8C (IppFindInterfaceByRequest.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C000D8A0 (IpNlpQueryInterfaceProperty.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C016F290 (IppProcessHeaderIncludeHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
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

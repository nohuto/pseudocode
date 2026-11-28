/*
 * XREFs of IppGetCompartment @ 0x1C00811BC
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     IppFindInterfaceByRequest @ 0x1C00A1FB8 (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015207C (IppProcessHeaderIncludeHeader.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C015D1E0 (IpSetAllLocalityPrivateParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = *(volatile signed __int32 **)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(unsigned int *)(a2 + 8));
  _InterlockedIncrement(result + 4);
  return result;
}

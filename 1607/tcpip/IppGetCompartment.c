/*
 * XREFs of IppGetCompartment @ 0x1C016884C
 * Callers:
 *     IppFindInterfaceByRequest @ 0x1C00A33FC (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015C118 (IppProcessHeaderIncludeHeader.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C0168F20 (IpSetAllLocalityPrivateParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(_DWORD *)(a2 + 8));
  _InterlockedIncrement((volatile signed __int32 *)(result + 32));
  return result;
}

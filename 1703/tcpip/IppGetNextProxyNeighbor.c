/*
 * XREFs of IppGetNextProxyNeighbor @ 0x1C0172E20
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C0172970 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0076D20 (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C007797C (IppFindInterfaceByLuid.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0172ED8 (IppGetNextProxyNeighborOnInterface.c)
 */

__int64 __fastcall IppGetNextProxyNeighbor(__int64 a1, __int64 *a2, __int64 a3)
{
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v7; // rsi
  int NextProxyNeighborOnInterface; // ebx
  int v10; // esi
  _QWORD *NextInterface; // rax
  void *v12; // rbx
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = *a2;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v13);
  v7 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    NextProxyNeighborOnInterface = IppGetNextProxyNeighborOnInterface(InterfaceByLuid, a2 + 1, a2, a3);
    IppDereferenceInterface((PVOID)v7);
    if ( NextProxyNeighborOnInterface >= 0 )
      return (unsigned int)NextProxyNeighborOnInterface;
  }
  do
  {
    NextInterface = IppGetNextInterface(a1, &v13);
    v12 = NextInterface;
    if ( !NextInterface )
      return 2147483674LL;
    v13 = NextInterface[2];
    v10 = IppGetNextProxyNeighborOnInterface(NextInterface, 0LL, a2, a3);
    IppDereferenceInterface(v12);
  }
  while ( v10 < 0 );
  return (unsigned int)v10;
}

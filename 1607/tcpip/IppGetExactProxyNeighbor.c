/*
 * XREFs of IppGetExactProxyNeighbor @ 0x1C016AE68
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C016AB00 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     IppFindProxyNeighbor @ 0x1C016ADD8 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  volatile signed __int32 *InterfaceForThread; // rax
  unsigned int v6; // ebx
  volatile signed __int32 *v7; // rdi
  __int64 **ProxyNeighbor; // rax
  __int64 **v9; // rsi
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  InterfaceForThread = IppFindInterfaceForThread(a1, 0LL, 1, a2);
  v6 = 0;
  v7 = InterfaceForThread;
  if ( !InterfaceForThread )
    return (unsigned int)-1073741275;
  RtlAcquireReadLock(InterfaceForThread + 96, &NewIrql);
  ProxyNeighbor = IppFindProxyNeighbor((__int64 **)v7, a2 + 1, 1);
  v9 = ProxyNeighbor;
  if ( ProxyNeighbor && a3 )
    *a3 = *((_BYTE *)ProxyNeighbor + 16);
  _InterlockedDecrement(v7 + 98);
  KeLowerIrql(NewIrql);
  IppDereferenceInterface((PVOID)v7);
  if ( !v9 )
    return (unsigned int)-1073741275;
  return v6;
}

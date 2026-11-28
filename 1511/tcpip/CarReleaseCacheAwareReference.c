/*
 * XREFs of CarReleaseCacheAwareReference @ 0x1C002A21C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 * Callees:
 *     <none>
 */

char __fastcall CarReleaseCacheAwareReference(__int64 a1)
{
  char result; // al

  result = 1;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)a1
                                    + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
    || _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
  {
    return 0;
  }
  return result;
}

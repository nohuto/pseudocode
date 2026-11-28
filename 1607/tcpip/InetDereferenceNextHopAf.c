/*
 * XREFs of InetDereferenceNextHopAf @ 0x1C001C3C0
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetDereferenceNextHopAf(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 160LL))(a2);
}

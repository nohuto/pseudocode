/*
 * XREFs of InetDereferenceNextHopAf @ 0x1C003F164
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetDereferenceNextHopAf(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 160LL))(a2);
}

/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00AC4B0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  UdpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}

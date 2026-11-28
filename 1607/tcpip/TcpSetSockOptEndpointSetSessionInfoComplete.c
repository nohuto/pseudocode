/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0085550
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}

/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0130390
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0064690 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}

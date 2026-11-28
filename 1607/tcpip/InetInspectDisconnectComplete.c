/*
 * XREFs of InetInspectDisconnectComplete @ 0x1C01188A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInspectDisconnectComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a3)(*(_QWORD *)(a3 + 8), a4, *(_QWORD *)(a3 + 56));
  return TcpDereferenceTcb(a2);
}

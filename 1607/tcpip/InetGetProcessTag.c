/*
 * XREFs of InetGetProcessTag @ 0x1C006C7DC
 * Callers:
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C006AB00 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall InetGetProcessTag(struct _KPROCESS *a1, struct _KTHREAD *a2)
{
  struct _KPROCESS *CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _NT_TIB *Self; // rbx

  if ( KeGetCurrentIrql() )
    return 0LL;
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  if ( a1 )
  {
    if ( a1 != CurrentProcess )
      return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    if ( a2 != CurrentThread )
      return 0LL;
  }
  Self = KeGetPcr()->NtTib.Self;
  if ( !Self || PsGetThreadProcess(CurrentThread) != CurrentProcess )
    return 0LL;
  if ( IoIs32bitProcess(0LL) )
    return (PVOID)Self[216].Version;
  return Self[105].ArbitraryUserPointer;
}

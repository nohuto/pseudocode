/*
 * XREFs of InetCleanupSs @ 0x1C0090234
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 )
    (*(void (**)(void))(*(_QWORD *)(a2 + 48) + 296LL))();
  result = a1[3];
  if ( result )
  {
    if ( a1[2] )
      (*(void (**)(void))(*(_QWORD *)(result + 48) + 296LL))();
    return InetDereferenceAf(a1[3]);
  }
  return result;
}

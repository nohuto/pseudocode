/*
 * XREFs of InetCleanupSs @ 0x1C007ED14
 * Callers:
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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

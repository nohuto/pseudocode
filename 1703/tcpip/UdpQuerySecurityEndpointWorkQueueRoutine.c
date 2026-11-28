/*
 * XREFs of UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0135640
 * Callers:
 *     UdpQuerySecurityEndpoint @ 0x1C01355A0 (UdpQuerySecurityEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpQuerySecurityEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 280), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v3 + 56);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 280), 0, 1, 0);
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], 0LL, 8LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3 + 160);
      }
      else
      {
        *(_QWORD *)(v3 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v3 + 160));
      }
    }
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}

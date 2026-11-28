/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C00BA454
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C00BA4D0 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // eax
  __int64 v4; // rcx
  void *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( a1 )
  {
    do
    {
      v3 = dword_1C01CC460;
      if ( (dword_1C01CC460 & 1) != 0 )
        return (unsigned int)-1073741738;
    }
    while ( v3 != _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) );
    v4 = *(_QWORD *)(qword_1C01CC458 + 8);
    v8 = a1;
    v1 = (*(__int64 (__fastcall **)(__int64 *))(v4 + 40))(&v8);
    if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
    {
      v6 = *(void **)(qword_1C01CC458 + 24);
      *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
      RtlAcquireWriteLock((__int64)&qword_1C01CC468, &LockHandle);
      qword_1C01CC458 = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      NmrClientDetachProviderComplete(v6);
    }
  }
  return v1;
}

/*
 * XREFs of RawCleanupEndpoint @ 0x1C008256C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0014960 (RawReceiveDatagrams.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0081190 (RawActivateEndpointBindRequestComplete.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C0082470 (RawBindEndpointInspectComplete.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0082EC0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawEndSendMessages @ 0x1C0095CF8 (RawEndSendMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118850 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C01382D0 (RawSetDestinationEndpoint.c)
 *     RawSetDestinationOnJoinPathComplete @ 0x1C0138544 (RawSetDestinationOnJoinPathComplete.c)
 *     RawSendOnJoinPathComplete @ 0x1C0138A2C (RawSendOnJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetDereferenceClient @ 0x1C0085064 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0085090 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall RawCleanupEndpoint(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  _QWORD v14[2]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v17[6]; // [rsp+68h] [rbp+27h] BYREF

  if ( *(_QWORD *)(a1 + 208) )
  {
    v14[0] = *(_QWORD *)(a1 + 208);
    v10 = *(_QWORD *)(a1 + 216);
    v14[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 80LL))(v14);
    v11 = *(_QWORD *)(a1 + 216);
    if ( v11 != *(_QWORD *)(a1 + 120) )
      InetDereferenceAf(v11);
  }
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    RtlAcquireWriteLock((__int64)&RawEndpointMrswLock, &LockHandle);
    v2 = *(_QWORD *)(a1 + 32);
    v3 = *(_QWORD **)(a1 + 40);
    if ( *(_QWORD *)(v2 + 8) != a1 + 32 || *v3 != a1 + 32 )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                    + *(_QWORD *)(*(_QWORD *)(a1 + 120) + 128LL)
                                                    + 24));
    v4 = *(_QWORD *)(a1 + 112);
    if ( v4 )
    {
      v12 = *(_QWORD *)(a1 + 120);
      memset(&v17[1], 0, 0x28uLL);
      v17[0] = *(_QWORD *)(v12 + 40);
      v13 = *(_QWORD *)(v12 + 48);
      v17[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v13 + 184))(v17);
    }
    v5 = *(_QWORD *)(a1 + 120);
    if ( v5 != *(_QWORD *)(a1 + 56) )
      InetDereferenceAf(v5);
  }
  v6 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 144);
  if ( v6 )
    v6(*(_QWORD *)(a1 + 152), 0LL);
  if ( *(_QWORD *)(a1 + 88) )
    InetInspectCleanupEndpoint();
  InetCleanupSs(a1 + 168, *(_QWORD *)(a1 + 56));
  v7 = *(void **)(a1 + 80);
  if ( v7 )
    ObfDereferenceObject(v7);
  ObfDereferenceObject(*(PVOID *)(a1 + 72));
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 56);
    v15[2] = 0LL;
    v15[1] = v8;
    v15[0] = *(_QWORD *)(v9 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 256LL))(v15);
  }
  InetDereferenceAf(*(_QWORD *)(a1 + 56));
  InetDereferenceClient(*(_QWORD *)(a1 + 48));
  ExFreePoolWithTag((PVOID)a1, 0);
}

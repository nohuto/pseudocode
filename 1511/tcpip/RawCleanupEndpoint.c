/*
 * XREFs of RawCleanupEndpoint @ 0x1C00A0534
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0070AE0 (RawReceiveDatagrams.c)
 *     RawEndSendMessages @ 0x1C009ECF8 (RawEndSendMessages.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C009F270 (RawActivateEndpointBindRequestComplete.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009F708 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C009FB30 (RawBindEndpointInspectComplete.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C009FFE0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0113E70 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C01302B0 (RawSetDestinationEndpoint.c)
 *     RawSetDestinationOnJoinPathComplete @ 0x1C0130524 (RawSetDestinationOnJoinPathComplete.c)
 *     RawSendOnJoinPathComplete @ 0x1C0130970 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     InetDereferenceClient @ 0x1C007D528 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C007D5B0 (InetCleanupSs.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall RawCleanupEndpoint(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  _QWORD v15[2]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v18[6]; // [rsp+68h] [rbp+27h] BYREF

  if ( *(_QWORD *)(a1 + 208) )
  {
    v15[0] = *(_QWORD *)(a1 + 208);
    v11 = *(_QWORD *)(a1 + 216);
    v15[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 80LL))(v15);
    v12 = *(_QWORD *)(a1 + 216);
    if ( v12 != *(_QWORD *)(a1 + 120) )
      InetDereferenceAf(v12);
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
      v13 = *(_QWORD *)(a1 + 120);
      memset(&v18[1], 0, 0x28uLL);
      v18[0] = *(_QWORD *)(v13 + 40);
      v14 = *(_QWORD *)(v13 + 48);
      v18[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v14 + 184))(v18);
    }
    v5 = *(_QWORD *)(a1 + 120);
    if ( v5 != *(_QWORD *)(a1 + 56) )
      InetDereferenceAf(v5);
  }
  v6 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 144);
  if ( v6 )
    v6(*(_QWORD *)(a1 + 152), 0LL);
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
    InetInspectCleanupEndpoint(v7);
  InetCleanupSs((_QWORD *)(a1 + 168), *(_QWORD *)(a1 + 56));
  v8 = *(void **)(a1 + 80);
  if ( v8 )
    ObfDereferenceObject(v8);
  ObfDereferenceObject(*(PVOID *)(a1 + 72));
  v9 = *(_QWORD *)(a1 + 96);
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 56);
    v16[2] = 0LL;
    v16[1] = v9;
    v16[0] = *(_QWORD *)(v10 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 256LL))(v16);
  }
  InetDereferenceAf(*(_QWORD *)(a1 + 56));
  InetDereferenceClient(*(_QWORD *)(a1 + 48));
  ExFreePoolWithTag((PVOID)a1, 0);
}

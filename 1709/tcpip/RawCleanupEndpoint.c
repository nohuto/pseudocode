/*
 * XREFs of RawCleanupEndpoint @ 0x1C0090080
 * Callers:
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C00117C0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C0064EC0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C00657D4 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 *     RawCloseEndpoint @ 0x1C008FDA4 (RawCloseEndpoint.c)
 *     RawEndSendMessages @ 0x1C00921AC (RawEndSendMessages.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00A03D0 (RawActivateEndpointBindRequestComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C013DB58 (RawSetDestinationEndpoint.c)
 *     RawSetDestinationOnJoinPathComplete @ 0x1C013DDE0 (RawSetDestinationOnJoinPathComplete.c)
 *     RawSendOnJoinPathComplete @ 0x1C013E3C4 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     InetDereferenceClient @ 0x1C0090200 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0090234 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  char **v2; // rcx
  PVOID *v3; // rdx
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

  if ( *((_QWORD *)P + 26) )
  {
    v15[0] = *((_QWORD *)P + 26);
    v11 = *((_QWORD *)P + 27);
    v15[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 80LL))(v15);
    v12 = *((_QWORD *)P + 27);
    if ( v12 != *((_QWORD *)P + 15) )
      InetDereferenceAf(v12);
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01F44F8 )
      ;
    v2 = (char **)*((_QWORD *)P + 4);
    if ( v2[1] != P + 32 || (v3 = (PVOID *)*((_QWORD *)P + 5), *v3 != P + 32) )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = (char *)v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                    + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + 24));
    v4 = *((_QWORD *)P + 14);
    if ( v4 )
    {
      v13 = *((_QWORD *)P + 15);
      memset(&v18[1], 0, 0x28uLL);
      v18[0] = *(_QWORD *)(v13 + 40);
      v14 = *(_QWORD *)(v13 + 48);
      v18[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v14 + 184))(v18);
    }
    v5 = *((_QWORD *)P + 15);
    if ( v5 != *((_QWORD *)P + 7) )
      InetDereferenceAf(v5);
  }
  v6 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v6 )
    v6(*((_QWORD *)P + 19), 0LL);
  v7 = *((_QWORD *)P + 11);
  if ( v7 )
    InetInspectCleanupEndpoint(v7);
  InetCleanupSs(P + 168, *((_QWORD *)P + 7));
  v8 = (void *)*((_QWORD *)P + 10);
  if ( v8 )
    ObfDereferenceObject(v8);
  ObfDereferenceObject(*((PVOID *)P + 9));
  v9 = *((_QWORD *)P + 12);
  if ( v9 )
  {
    v10 = *((_QWORD *)P + 7);
    v16[2] = 0LL;
    v16[1] = v9;
    v16[0] = *(_QWORD *)(v10 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 256LL))(v16);
  }
  InetDereferenceAf(*((_QWORD *)P + 7));
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}

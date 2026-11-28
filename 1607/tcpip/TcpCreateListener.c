/*
 * XREFs of TcpCreateListener @ 0x1C0086558
 * Callers:
 *     TcpTlProviderListen @ 0x1C0086550 (TcpTlProviderListen.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetGetProcessTag @ 0x1C006C7DC (InetGetProcessTag.c)
 *     TcpCloseListener @ 0x1C0084C94 (TcpCloseListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C00879FC (InetInitializeSs.c)
 *     TcpipTraceActivityIDStart @ 0x1C0087AB0 (TcpipTraceActivityIDStart.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpInitializeOptions @ 0x1C00C61B8 (TcpInitializeOptions.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     InetGetClientProcess @ 0x1C011D0A4 (InetGetClientProcess.c)
 *     Template_pqbqqqqx @ 0x1C0124BB8 (Template_pqbqqqqx.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v4; // r12
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r13
  ADDRESS_FAMILY **v9; // r12
  __int64 v10; // rcx
  struct _KPROCESS *v11; // rdi
  char ProcessId; // bl
  UCHAR v13; // al
  char v14; // dl
  int v15; // ecx
  PVOID PoolWithTag; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  void *ClientProcess; // rax
  __int64 v20; // rdx
  _WORD *v21; // rax
  void *v22; // rbx
  UCHAR v23; // al
  const void *v24; // rdx
  void *v25; // rcx
  __int64 v26; // rax
  void *v27; // rcx
  _QWORD v28[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  v28[0] = a1;
  v4 = a1;
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 180) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
LABEL_13:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
    v17 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v7);
      if ( v5 )
      {
        if ( !v6 )
          TcpCloseEndpoint((PKSPIN_LOCK)v5);
      }
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x140uLL);
    if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(v17 + 208), 6u, 0) )
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      ExFreePoolWithTag((PVOID)v17, 0);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart(v17, 3LL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 8));
    *(_DWORD *)(v17 + 16) = 0;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v17);
    *(_DWORD *)(v17 + 24) = 1;
    *(_QWORD *)(v17 + 40) = v7;
    *(_QWORD *)(v17 + 104) = v7;
    *(_QWORD *)(v17 + 32) = v4;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
    *(_QWORD *)(v17 + 192) = *(_QWORD *)(a2 + 88);
    *(_QWORD *)(v17 + 200) = *(_QWORD *)(a2 + 72);
    if ( v5 )
    {
      v27 = *(void **)(v5 + 32);
      *(_QWORD *)(v17 + 48) = v27;
      ObfReferenceObject(v27);
      *(_QWORD *)(v17 + 72) = *(_QWORD *)(v5 + 64);
      *(_QWORD *)(v17 + 64) = *(_QWORD *)(v5 + 56);
      *(_OWORD *)(v17 + 216) = *(_OWORD *)(v5 + 144);
      *(_OWORD *)(v17 + 232) = *(_OWORD *)(v5 + 160);
      *(_QWORD *)(v17 + 248) = *(_QWORD *)(v5 + 176);
      InetInitializeSs(v17 + 256, *(_QWORD *)(v5 + 24), v5 + 184);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(v17, v5, 8LL);
      if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
      {
        v22 = 0LL;
LABEL_30:
        *(_QWORD *)(v17 + 136) = *(_QWORD *)a2;
        *(_QWORD *)(v17 + 144) = *(_QWORD *)(a2 + 8);
        *(_BYTE *)(v17 + 160) = v6;
        *(_QWORD *)(v17 + 152) = v5;
        if ( v5 )
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        v25 = *(void **)(a2 + 48);
        *(_QWORD *)(v17 + 168) = v25;
        if ( v25 )
          ObfReferenceObject(v25);
        *(_QWORD *)(v17 + 184) = v22;
        if ( v5 )
          v26 = *(_QWORD *)(v5 + 48);
        else
          v26 = *(_QWORD *)(a2 + 56);
        *(_QWORD *)(v17 + 56) = v26;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v17 + 128);
        }
        else
        {
          *(_QWORD *)(v17 + 128) = 0LL;
          TcpCreateListenerWorkQueueRoutine();
        }
        return 259LL;
      }
    }
    else
    {
      ClientProcess = *(void **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (void *)InetGetClientProcess(v18);
      *(_QWORD *)(v17 + 48) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *(_QWORD *)(v17 + 72) = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
      *(_QWORD *)(v17 + 64) = MEMORY[0xFFFFF78000000014];
      TcpInitializeOptions(v7, v17 + 216);
      InetInitializeSs(v17 + 256, 0LL, 0LL);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v20 = *(_QWORD *)(a2 + 32);
        if ( v20 )
          TcpipEtwTransferActivity(v17, v20, 7LL);
      }
    }
    v21 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v22 = v21;
    if ( !v21 )
    {
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      TcpCloseListener(v17, 0LL);
      return 3221225495LL;
    }
    *v21 = **(_WORD **)(a2 + 64);
    v23 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v22, v24, v23);
    goto LABEL_30;
  }
  v9 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v7 )
  {
    v4 = v28[0];
    goto LABEL_13;
  }
  v11 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v11 )
    v11 = (struct _KPROCESS *)InetGetClientProcess(v10);
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
  {
    v28[0] = *(_QWORD *)(a2 + 32);
    v28[1] = 0LL;
    ProcessId = (unsigned __int8)PsGetProcessId(v11);
    PsGetProcessStartKey(v11);
    v13 = SOCKADDR_SIZE(**v9);
    Template_pqbqqqqx(
      v15,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v28,
      0,
      v13,
      (__int64)v9,
      0,
      ProcessId,
      0,
      0,
      v14);
  }
  return 3221266451LL;
}

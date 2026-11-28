/*
 * XREFs of TcpCreateListener @ 0x1C0066698
 * Callers:
 *     TcpTlProviderListen @ 0x1C00668B0 (TcpTlProviderListen.c)
 * Callees:
 *     InetGetClientProcess @ 0x1C00058C4 (InetGetClientProcess.c)
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x1C0006ECC (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x1C0006F00 (InetGetProcessTag.c)
 *     TcpInitializeOptions @ 0x1C0006FA0 (TcpInitializeOptions.c)
 *     InetInitializeSs @ 0x1C0007000 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     TcpCloseListener @ 0x1C007BBA4 (TcpCloseListener.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C00AC4E0 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0113800 (TcpipEtwTransferActivity.c)
 *     Template_pqbqqqq @ 0x1C011E7A4 (Template_pqbqqqq.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 v5; // rsi
  char v6; // r15
  __int64 v7; // r13
  char *PoolWithTag; // rax
  char *v9; // rdi
  void *v10; // rcx
  void *v11; // rbx
  void *v12; // rcx
  __int64 v13; // rax
  ADDRESS_FAMILY **v15; // rbx
  struct _KPROCESS *v16; // rax
  UCHAR v17; // al
  int v18; // ecx
  char v19; // r8
  void *ClientProcess; // rax
  __int64 v21; // rdx
  _WORD *v22; // rax
  UCHAR v23; // al
  const void *v24; // rdx
  _QWORD v25[2]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 180) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
LABEL_4:
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      TcpipTraceActivityIDStart((__int64)PoolWithTag);
      memset(v9, 0, 0x140uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)v9 + 1);
      *((_DWORD *)v9 + 4) = 0;
      ExInitializeRundownProtection((PEX_RUNDOWN_REF)v9);
      *((_DWORD *)v9 + 6) = 1;
      *((_QWORD *)v9 + 5) = v7;
      *((_QWORD *)v9 + 13) = v7;
      *((_QWORD *)v9 + 4) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      *((_QWORD *)v9 + 24) = *(_QWORD *)(a2 + 88);
      *((_QWORD *)v9 + 25) = *(_QWORD *)(a2 + 72);
      if ( v5 )
      {
        v10 = *(void **)(v5 + 32);
        *((_QWORD *)v9 + 6) = v10;
        ObfReferenceObject(v10);
        *((_QWORD *)v9 + 9) = *(_QWORD *)(v5 + 64);
        *((_QWORD *)v9 + 8) = *(_QWORD *)(v5 + 56);
        *(_OWORD *)(v9 + 216) = *(_OWORD *)(v5 + 144);
        *(_OWORD *)(v9 + 232) = *(_OWORD *)(v5 + 160);
        *((_QWORD *)v9 + 31) = *(_QWORD *)(v5 + 176);
        InetInitializeSs((__int64)(v9 + 256), *(_QWORD *)(v5 + 24), v5 + 184);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v9, v5, 8LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v11 = 0LL;
LABEL_10:
          *((_QWORD *)v9 + 17) = *(_QWORD *)a2;
          *((_QWORD *)v9 + 18) = *(_QWORD *)(a2 + 8);
          v9[160] = v6;
          *((_QWORD *)v9 + 19) = v5;
          if ( v5 )
            _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
          v12 = *(void **)(a2 + 48);
          *((_QWORD *)v9 + 21) = v12;
          if ( v12 )
            ObfReferenceObject(v12);
          *((_QWORD *)v9 + 23) = v11;
          if ( v5 )
            v13 = *(_QWORD *)(v5 + 48);
          else
            v13 = *(_QWORD *)(a2 + 56);
          *((_QWORD *)v9 + 7) = v13;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v9 + 128);
          }
          else
          {
            *((_QWORD *)v9 + 16) = 0LL;
            TcpCreateListenerWorkQueueRoutine((_QWORD *)v9 + 16);
          }
          return 259LL;
        }
      }
      else
      {
        ClientProcess = *(void **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (void *)InetGetClientProcess();
        *((_QWORD *)v9 + 6) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        *((_QWORD *)v9 + 9) = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
        *((_QWORD *)v9 + 8) = MEMORY[0xFFFFF78000000014];
        TcpInitializeOptions(v7, (__int64)(v9 + 216));
        InetInitializeSs((__int64)(v9 + 256), 0LL, 0LL);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v21 = *(_QWORD *)(a2 + 32);
          if ( v21 )
            TcpipEtwTransferActivity(v9, v21, 7LL);
        }
      }
      v22 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
      v11 = v22;
      if ( v22 )
      {
        *v22 = **(_WORD **)(a2 + 64);
        v23 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
        memmove(v11, v24, v23);
        goto LABEL_10;
      }
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      TcpCloseListener(v9, 0LL);
    }
    else
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
    }
    return 3221225495LL;
  }
  v15 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v16 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v16 )
    v16 = (struct _KPROCESS *)InetGetClientProcess();
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
  {
    v25[1] = 0LL;
    v25[0] = *(_QWORD *)(a2 + 32);
    PsGetProcessId(v16);
    v17 = SOCKADDR_SIZE(**v15);
    Template_pqbqqqq(
      v18,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v25,
      0,
      v17,
      (__int64)v15,
      0,
      v19,
      0,
      0);
  }
  return 3221266451LL;
}

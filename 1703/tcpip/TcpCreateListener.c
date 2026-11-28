/*
 * XREFs of TcpCreateListener @ 0x1C0047834
 * Callers:
 *     TcpTlProviderListen @ 0x1C0079A30 (TcpTlProviderListen.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetGetProcessTag @ 0x1C00118A4 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetInitializeSs @ 0x1C00477B8 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     TcpCloseListener @ 0x1C00A180C (TcpCloseListener.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011B7E8 (InetGetClientProcess.c)
 *     Template_pqbqqqq @ 0x1C0124098 (Template_pqbqqqq.c)
 *     TcpInitializeOptions @ 0x1C0132994 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r13
  char *PoolWithTag; // rax
  char *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  void *v12; // rcx
  void *v13; // rbx
  void *v14; // rcx
  __int64 v15; // rax
  ADDRESS_FAMILY **v17; // rbx
  __int64 v18; // rcx
  struct _KPROCESS *v19; // rax
  UCHAR v20; // al
  int v21; // ecx
  char v22; // r8
  void *ClientProcess; // rax
  __int64 v24; // rdx
  _WORD *v25; // rax
  UCHAR v26; // al
  const void *v27; // rdx
  _QWORD v28[2]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 181) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
LABEL_4:
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x140uLL);
      if ( RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v9 + 26, 6u, 0) )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v29[0] = v9;
          v29[1] = 0LL;
          EtwEx_tidActivityInfo(v10, &ActivityStart, v29);
        }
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
          v12 = *(void **)(v5 + 32);
          *((_QWORD *)v9 + 6) = v12;
          ObfReferenceObject(v12);
          *((_QWORD *)v9 + 9) = *(_QWORD *)(v5 + 64);
          *((_QWORD *)v9 + 8) = *(_QWORD *)(v5 + 56);
          *(_OWORD *)(v9 + 216) = *(_OWORD *)(v5 + 144);
          *(_OWORD *)(v9 + 232) = *(_OWORD *)(v5 + 160);
          *((_QWORD *)v9 + 31) = *(_QWORD *)(v5 + 176);
          InetInitializeSs((_QWORD *)v9 + 32, *(_QWORD *)(v5 + 24), v5 + 184);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(v9, v5, 8LL);
          if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
          {
            v13 = 0LL;
LABEL_13:
            *((_QWORD *)v9 + 17) = *(_QWORD *)a2;
            *((_QWORD *)v9 + 18) = *(_QWORD *)(a2 + 8);
            v9[160] = v6;
            *((_QWORD *)v9 + 19) = v5;
            if ( v5 )
              _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
            v14 = *(void **)(a2 + 48);
            *((_QWORD *)v9 + 21) = v14;
            if ( v14 )
              ObfReferenceObject(v14);
            *((_QWORD *)v9 + 23) = v13;
            if ( v5 )
              v15 = *(_QWORD *)(v5 + 48);
            else
              v15 = *(_QWORD *)(a2 + 56);
            *((_QWORD *)v9 + 7) = v15;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v9 + 128);
            }
            else
            {
              *((_QWORD *)v9 + 16) = 0LL;
              TcpCreateListenerWorkQueueRoutine(v9 + 128);
            }
            return 259LL;
          }
        }
        else
        {
          ClientProcess = *(void **)(a2 + 40);
          if ( !ClientProcess )
            ClientProcess = (void *)InetGetClientProcess(v11);
          *((_QWORD *)v9 + 6) = ClientProcess;
          ObfReferenceObject(ClientProcess);
          *((_QWORD *)v9 + 9) = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
          *((_QWORD *)v9 + 8) = MEMORY[0xFFFFF78000000014];
          TcpInitializeOptions(v7, v9 + 216);
          InetInitializeSs((_QWORD *)v9 + 32, 0LL, 0LL);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v24 = *(_QWORD *)(a2 + 32);
            if ( v24 )
              TcpipEtwTransferActivity(v9, v24, 7LL);
          }
        }
        v25 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
        v13 = v25;
        if ( v25 )
        {
          *v25 = **(_WORD **)(a2 + 64);
          v26 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
          memmove(v13, v27, v26);
          goto LABEL_13;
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
        ExFreePoolWithTag(v9, 0);
      }
    }
    else
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
    }
    return 3221225495LL;
  }
  v17 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v19 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v19 )
    v19 = (struct _KPROCESS *)InetGetClientProcess(v18);
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
  {
    v28[1] = 0LL;
    v28[0] = *(_QWORD *)(a2 + 32);
    PsGetProcessId(v19);
    v20 = SOCKADDR_SIZE(**v17);
    Template_pqbqqqq(
      v21,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v28,
      0,
      v20,
      (__int64)v17,
      0,
      v22,
      0,
      0);
  }
  return 3221266451LL;
}

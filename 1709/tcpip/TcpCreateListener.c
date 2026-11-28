/*
 * XREFs of TcpCreateListener @ 0x1C0067724
 * Callers:
 *     TcpTlProviderListen @ 0x1C0067710 (TcpTlProviderListen.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetGetProcessTag @ 0x1C003C424 (InetGetProcessTag.c)
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCloseListener @ 0x1C00902EC (TcpCloseListener.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C0121F08 (InetGetClientProcess.c)
 *     McTemplateK0pqbqqqq @ 0x1C0128994 (McTemplateK0pqbqqqq.c)
 *     TcpInitializeOptions @ 0x1C013931C (TcpInitializeOptions.c)
 *     InetInheritSessionInformationAf @ 0x1C01B1D30 (InetInheritSessionInformationAf.c)
 *     InetInitializeSs @ 0x1C01B3988 (InetInitializeSs.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 v4; // rsi
  char v5; // r15
  __int64 v6; // r13
  __int64 v7; // r8
  char *PoolWithTag; // rax
  char *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  void *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rax
  ADDRESS_FAMILY **v21; // rbx
  __int64 v22; // rcx
  struct _KPROCESS *v23; // rax
  UCHAR v24; // al
  char v25; // r8
  void *ClientProcess; // rax
  __int64 v27; // rdx
  _WORD *v28; // rax
  UCHAR v29; // al
  const void *v30; // rdx
  int v31; // [rsp+20h] [rbp-49h]
  _QWORD v33[4]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v35[2]; // [rsp+88h] [rbp+1Fh] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    v5 = v2 & 1;
    v6 = *(_QWORD *)(v4 + 24);
    if ( (*(_BYTE *)(v4 + 181) & 8) != 0 )
      return 3221225659LL;
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
LABEL_5:
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x140uLL);
      if ( RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v9 + 26, 6u, 0) )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v35[0] = v9;
          v35[1] = 0LL;
          v31 = 3;
          EtwEx_tidActivityInfo(v10, &ActivityStart, v35);
        }
        KeInitializeSpinLock((PKSPIN_LOCK)v9 + 1);
        *((_DWORD *)v9 + 4) = 0;
        ExInitializeRundownProtection((PEX_RUNDOWN_REF)v9);
        *((_QWORD *)v9 + 4) = a1;
        *((_DWORD *)v9 + 6) = 1;
        *((_QWORD *)v9 + 5) = v6;
        *((_QWORD *)v9 + 13) = v6;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        *((_QWORD *)v9 + 24) = *(_QWORD *)(a2 + 88);
        *((_QWORD *)v9 + 25) = *(_QWORD *)(a2 + 72);
        if ( v4 )
        {
          v12 = *(void **)(v4 + 32);
          *((_QWORD *)v9 + 6) = v12;
          ObfReferenceObject(v12);
          *((_QWORD *)v9 + 9) = *(_QWORD *)(v4 + 64);
          *((_QWORD *)v9 + 8) = *(_QWORD *)(v4 + 56);
          *(_OWORD *)(v9 + 216) = *(_OWORD *)(v4 + 144);
          *(_OWORD *)(v9 + 232) = *(_OWORD *)(v4 + 160);
          *((_QWORD *)v9 + 31) = *(_QWORD *)(v4 + 176);
          v13 = *(_QWORD *)(v4 + 24);
          if ( v4 == -184 )
          {
            memset(v9 + 256, 0, 0x28uLL);
          }
          else
          {
            *((_DWORD *)v9 + 66) = *(_DWORD *)(v4 + 192);
            v33[0] = *(_QWORD *)(v13 + 40);
            v33[1] = *(_QWORD *)(v4 + 184);
            v14 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 304LL))(v33);
            v15 = 0LL;
            if ( v14 >= 0 )
              v15 = v33[2];
            *((_QWORD *)v9 + 32) = v15;
            v16 = *(_QWORD *)(v4 + 208);
            if ( v16 )
            {
              *((_QWORD *)v9 + 35) = v16;
              *((_DWORD *)v9 + 72) = *(_DWORD *)(v4 + 216);
              CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1LL);
              InetInheritSessionInformationAf(*((_QWORD *)v9 + 35), *(_QWORD *)(v4 + 200), v9 + 272, 0LL, v31);
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(v9, v4, 8LL);
          if ( (*(_DWORD *)(v4 + 12) & 1) != 0 )
          {
            v17 = 0LL;
LABEL_19:
            *((_QWORD *)v9 + 17) = *(_QWORD *)a2;
            *((_QWORD *)v9 + 18) = *(_QWORD *)(a2 + 8);
            v9[160] = v5;
            *((_QWORD *)v9 + 19) = v4;
            if ( v4 )
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
            v18 = *(void **)(a2 + 48);
            *((_QWORD *)v9 + 21) = v18;
            if ( v18 )
              ObfReferenceObject(v18);
            *((_QWORD *)v9 + 23) = v17;
            if ( v4 )
              v19 = *(_QWORD *)(v4 + 48);
            else
              v19 = *(_QWORD *)(a2 + 56);
            *((_QWORD *)v9 + 7) = v19;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v9 + 128);
            }
            else
            {
              *((_QWORD *)v9 + 16) = 0LL;
              TcpCreateListenerWorkQueueRoutine();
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
          TcpInitializeOptions(v6, v9 + 216);
          InetInitializeSs(v9 + 256, 0LL, 0LL);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v27 = *(_QWORD *)(a2 + 32);
            if ( v27 )
              TcpipEtwTransferActivity(v9, v27, 7LL);
          }
        }
        v28 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
        v17 = v28;
        if ( v28 )
        {
          *v28 = **(_WORD **)(a2 + 64);
          v29 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
          memmove(v17, v30, v29);
          goto LABEL_19;
        }
        if ( v4 && !v5 )
          TcpCloseEndpoint((_BYTE *)v4, 0LL);
        TcpCloseListener(v9, 0LL);
      }
      else
      {
        InetDereferenceAf(v6);
        if ( v4 && !v5 )
          TcpCloseEndpoint((_BYTE *)v4, 0LL);
        ExFreePoolWithTag(v9, 0);
      }
    }
    else
    {
      InetDereferenceAf(v6);
      if ( v4 && !v5 )
        TcpCloseEndpoint((_BYTE *)v4, 0LL);
    }
    return 3221225495LL;
  }
  v21 = (ADDRESS_FAMILY **)(a2 + 64);
  v4 = 0LL;
  v5 = 0;
  v6 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v6 )
    goto LABEL_5;
  v23 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v23 )
    v23 = (struct _KPROCESS *)InetGetClientProcess(v22);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
  {
    v34[1] = 0LL;
    v34[0] = *(_QWORD *)(a2 + 32);
    PsGetProcessId(v23);
    v24 = SOCKADDR_SIZE(**v21);
    McTemplateK0pqbqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v34,
      0,
      v24,
      (__int64)v21,
      0,
      v25,
      0,
      0);
  }
  return 3221266451LL;
}

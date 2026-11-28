/*
 * XREFs of TcpSetConnectionObject @ 0x1C002A24C
 * Callers:
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C007CFA0 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C007CFB0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C0082760 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C0082770 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C00828E0 (TcpSetAllConnectionTerminateParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C0115810 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C0115820 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0115830 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0115840 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionEstatsTraceParameters @ 0x1C0115850 (TcpSetAllConnectionEstatsTraceParameters.c)
 * Callees:
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0029B54 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0029D7C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0029F90 (TcpFindAndReferenceTcbHelper.c)
 *     CarReleaseCacheAwareReference @ 0x1C002A21C (CarReleaseCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B5764 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B5B50 (TcpFindAndReferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B614C (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  SOCKADDR_IN6 *v2; // rbx
  ADDRESS_FAMILY sin6_family; // di
  KIRQL v4; // si
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rsi
  KIRQL v13; // al
  __int64 v14; // r13
  __int16 sin6_port; // r8
  _LIST_ENTRY **v16; // rax
  _LIST_ENTRY **v17; // r14
  unsigned int v18; // ebx
  __int64 v19; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  KSPIN_LOCK *v24; // r14
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int16 v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  _LIST_ENTRY **v32; // [rsp+70h] [rbp-90h] BYREF
  int *v33; // [rsp+78h] [rbp-88h]
  _QWORD v34[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v36[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[3]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v38[6]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v39[14]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v42; // [rsp+1A0h] [rbp+A0h] BYREF
  KIRQL NewIrql; // [rsp+1A8h] [rbp+A8h]

  v32 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v2 = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v2->sin6_family;
  if ( v2->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&qword_1C01BE830);
  v5 = (__int64 *)*((_QWORD *)&TcpInetTransport + sin6_family + 59);
  if ( v5 )
  {
    v6 = v5[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01BE838);
  KeLowerIrql(v4);
  if ( v5 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v7);
    v9 = (int *)InetFindAndReferenceCompartmentAf((__int64)v5, ThreadObjectCompartmentId);
    v33 = v9;
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                  (int)&TcpInetTransport,
                  (__int64)v5,
                  v9,
                  0,
                  v2,
                  (__int64)&v28,
                  (__int64)&v42,
                  &v29,
                  &v30) < 0 )
      {
        v37[1] = v10;
        v37[2] = 0LL;
        v21 = v37;
        v37[0] = v5[5];
      }
      else
      {
        v11 = v30;
        if ( v30 )
        {
          v12 = v29;
          if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                      (__int64)&TcpInetTransport,
                      v10,
                      v28,
                      v29,
                      v42,
                      (__int16 *)&v2[1],
                      &v31,
                      (__int16 **)&v32) >= 0 )
          {
            v13 = KfRaiseIrql(2u);
            v14 = v31;
            sin6_port = v2->sin6_port;
            v27 = v2[1].sin6_port;
            NewIrql = v13;
            v16 = TcpFindAndReferenceTcbHelper(v31, v11, sin6_port, v32, v27);
            v17 = v16;
            if ( v16 )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
              if ( (*((_DWORD *)v17 + 29) & 4) != 0 )
                v18 = TcpSetTcbConnectionObject((KSPIN_LOCK *)v17, a1, (int **)(a2 + 32));
              else
                v18 = -1073741275;
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v17);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 26, 0xFFFFFFFF) == 1 )
              {
                if ( (*((_DWORD *)v17 + 29) & 1) != 0 && KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v17 + 60);
                }
                else
                {
                  v17[60] = 0LL;
                  TcpCleanupTcbWorkQueueRoutine(v17 + 60);
                }
              }
              v11 = v30;
              v12 = v29;
              v14 = v31;
            }
            else
            {
              v23 = TcpFindAndReferenceSynTcb(v14, v11, v2->sin6_port, (_DWORD)v32, v2[1].sin6_port);
              v24 = (KSPIN_LOCK *)v23;
              if ( v23 )
              {
                if ( (*(_BYTE *)(v23 + 130) & 1) != 0 )
                {
                  if ( a1 == 16 )
                  {
                    TcpCloseSynTcb((PKSPIN_LOCK)v23);
                    v18 = 0;
                  }
                  else
                  {
                    v18 = -1073741637;
                  }
                }
                else
                {
                  v18 = -1073741275;
                }
                KeReleaseSpinLockFromDpcLevel(v24);
                TcpDereferenceSynTcb(v24);
              }
              else
              {
                v25 = TcpFindAndReferenceTimeWaitTcb(v14, v11, v2->sin6_port, (_DWORD)v32, v2[1].sin6_port);
                v26 = v25;
                if ( v25 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 56));
                  TcpDereferenceTimeWaitTcb(v26);
                  v18 = -1073741637;
                }
                else
                {
                  v18 = -1073741275;
                }
              }
            }
            KeLowerIrql(NewIrql);
            memset(&v39[1], 0, 0x28uLL);
            v39[0] = *(_QWORD *)(v12 + 40);
            v19 = *(_QWORD *)(v12 + 48);
            v39[3] = v11;
            (*(void (__fastcall **)(_QWORD *))(v19 + 184))(v39);
            if ( v14 != v12 )
              InetDereferenceAf(v14);
            if ( (__int64 *)v12 != v5 )
              InetDereferenceAf(v12);
            v35[2] = 0LL;
            v35[0] = v5[5];
            v35[1] = v33;
            (*(void (__fastcall **)(_QWORD *))(v5[6] + 256))(v35);
            if ( CarReleaseCacheAwareReference(v5[2]) )
              InetCleanupAf(v5);
            return v18;
          }
          memset(&v38[1], 0, 0x28uLL);
          v38[0] = *(_QWORD *)(v12 + 40);
          v22 = *(_QWORD *)(v12 + 48);
          v38[3] = v11;
          (*(void (__fastcall **)(_QWORD *))(v22 + 184))(v38);
          if ( (__int64 *)v12 != v5 )
            InetDereferenceAf(v12);
          v34[1] = v10;
          v34[2] = 0LL;
          v21 = v34;
          v34[0] = v5[5];
        }
        else
        {
          if ( (__int64 *)v29 != v5 )
            InetDereferenceAf(v29);
          v36[1] = v10;
          v36[2] = 0LL;
          v21 = v36;
          v36[0] = v5[5];
        }
      }
      (*(void (__fastcall **)(_QWORD *))(v5[6] + 256))(v21);
      v18 = -1073741305;
    }
    else
    {
      v18 = -1073741564;
    }
    InetDereferenceAf(v5);
    return v18;
  }
  return 3221226021LL;
}

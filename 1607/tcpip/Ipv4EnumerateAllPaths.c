/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0058620
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     IppLeaveGroupAtFl @ 0x1C00973D0 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r14d
  int v3; // r12d
  int v4; // r13d
  int v6; // edx
  __int64 v7; // rax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // r14
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  ULONG_PTR *p_Signature; // r14
  int v24; // r10d
  int v25; // esi
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rbx
  __int64 v31; // rdx
  _DWORD *v32; // rax
  volatile signed __int32 *NextCompartment; // rax
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rsi
  __int64 v37; // r8
  _DWORD *v38; // r12
  __int64 v40; // rdx
  __int64 v41; // [rsp+38h] [rbp-D0h]
  int v42; // [rsp+50h] [rbp-B8h]
  int v43; // [rsp+54h] [rbp-B4h]
  volatile signed __int32 v44; // [rsp+58h] [rbp-B0h]
  __int64 v45; // [rsp+60h] [rbp-A8h]
  __int64 v46; // [rsp+68h] [rbp-A0h]
  __int64 v47; // [rsp+70h] [rbp-98h]
  _QWORD v48[16]; // [rsp+78h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+120h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+138h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+60h] BYREF
  __int64 v54; // [rsp+180h] [rbp+78h] BYREF
  __int128 v55; // [rsp+188h] [rbp+80h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v41 = 0LL;
  v3 = 0;
  v4 = 0;
  if ( !v1 )
    return 3221225474LL;
  v6 = v1 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v46 = *(_QWORD *)(a1 + 56);
  v45 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 40);
  v54 = 0LL;
  v55 = 0uLL;
  v47 = v7;
  v42 = *(_DWORD *)(a1 + 88);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v54, (char *)&v54 + 4);
  ThreadObjectCompartmentId = HIDWORD(v54);
  if ( !HIDWORD(v54) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01C1540);
  if ( !KeTestSpinLock(&qword_1C01C1538) )
  {
    _InterlockedDecrement(&dword_1C01C1540);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v50);
    _InterlockedIncrement(&dword_1C01C1540);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
  }
  v10 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
      goto LABEL_11;
    }
  }
  v12 = 0LL;
LABEL_11:
  _InterlockedDecrement(&dword_1C01C1540);
  KeLowerIrql(v9);
  if ( v12 )
  {
    v55 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  do
  {
    v13 = 0LL;
    if ( HIDWORD(v54) == v4 && (_DWORD)v54 != -1 )
      goto LABEL_79;
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01C1540);
    if ( !KeTestSpinLock(&qword_1C01C1538) )
    {
      _InterlockedDecrement(&dword_1C01C1540);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v51);
      _InterlockedIncrement(&dword_1C01C1540);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
    }
    v15 = 0;
    if ( dword_1C01C152C )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C01C1530 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v4 )
          {
            if ( HIDWORD(v54) == v18 )
              goto LABEL_93;
            if ( (_DWORD)v54 == -1 )
            {
              v40 = v55 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v55 == *(_QWORD *)((char *)j - 44) )
                v40 = *((_QWORD *)&v55 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v40 || HIDWORD(v54) == 1 )
              {
LABEL_93:
                if ( !v13 || v18 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v18 == v4 + 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < dword_1C01C152C );
LABEL_25:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(&dword_1C01C1540);
    KeLowerIrql(v14);
    if ( !v13 )
    {
      v2 = HIDWORD(v41);
LABEL_79:
      *(_DWORD *)(a1 + 88) = v41;
      return v2;
    }
    v4 = *v13;
    v44 = *v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13 + 96, &LockHandle);
    v19 = 0;
    if ( *((int *)v13 + 194) >= 0 )
    {
      v20 = v13 + 208;
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *((_DWORD *)v13 + 194) );
    }
    v3 += *((_DWORD *)v13 + 297);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
    v43 = v3;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v22 )
    {
LABEL_55:
      v25 = v42;
      v2 = HIDWORD(v41);
      goto LABEL_56;
    }
    while ( 1 )
    {
      p_Signature = &v22[-5].Signature;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v22[-4].Signature) )
        break;
LABEL_53:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
      {
        v4 = v44;
        v3 = v43;
        goto LABEL_55;
      }
    }
    v24 = v41;
    v25 = v42;
    if ( (_DWORD)v41 != v42 )
    {
      v26 = 3LL * (unsigned int)v41;
      v27 = (unsigned int)v41;
      v28 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)(v45 + 8 * v26) = **(_DWORD **)v28;
      *(_QWORD *)(v45 + 8 * v26 + 8) = *(_QWORD *)(v28 + 16);
      *(_DWORD *)(v45 + 8 * v26 + 16) = *(_DWORD *)p_Signature[2];
      *(_DWORD *)(v45 + 8 * v26 + 20) = ***(_DWORD ***)(*p_Signature + 16);
      if ( v46 )
      {
        v29 = v46 + 96LL * (unsigned int)v41;
        memset(v48, 0, sizeof(v48));
        v30 = p_Signature[28];
        if ( v30 )
        {
          if ( *(_DWORD *)v30 == 1634496585 )
          {
            v34 = *(_QWORD *)(v30 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v34
                                              + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v30 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 4));
          }
        }
        v48[13] = v30;
        IppFillPathInformation(p_Signature, 0LL, v48, 0LL);
        *(_DWORD *)v29 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v29 + 4) = v48[2];
        *(_QWORD *)(v29 + 8) = v48[3];
        v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v29 + 16) = 500
                              * (((v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v29 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v29 + 21) = *((_BYTE *)p_Signature + 41) & 1;
        *(_QWORD *)(v29 + 24) = v48[5];
        *(_QWORD *)(v29 + 32) = v48[6];
        *(_BYTE *)(v29 + 40) = BYTE1(v48[4]);
        *(_QWORD *)(v29 + 48) = v48[8];
        *(_QWORD *)(v29 + 56) = v48[9];
        *(_BYTE *)(v29 + 64) = BYTE1(v48[7]);
        *(_QWORD *)(v29 + 72) = v48[10];
        *(_QWORD *)(v29 + 80) = v48[11];
        *(_DWORD *)(v29 + 88) = *((_DWORD *)p_Signature + 9);
        if ( v30 )
        {
          if ( *(_DWORD *)v30 == 1701736521 )
            v32 = (_DWORD *)(v30 + 208);
          else
            v32 = **(_DWORD ***)(v30 + 16);
          *(_DWORD *)(v29 + 92) = *v32;
          if ( *(_DWORD *)v30 == 1634496585 )
          {
            if ( *(_DWORD *)(v30 + 24) == 3 )
            {
              v36 = *(_QWORD *)(v30 + 8);
              _InterlockedIncrement((volatile signed __int32 *)(v36 + 144));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v36 + 384), &v52);
              while ( *(_DWORD *)(v36 + 392) )
                ;
              v37 = *(_QWORD *)(v30 + 32);
              v38 = *(_DWORD **)(v30 + 8);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v37
                                                + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v37 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                if ( *(_QWORD *)(v30 + 72) != v30 + 72 )
                {
                  IppDeleteAdaptiveTableEntry(v38 + 168);
                  IppLeaveGroupAtFl(v30);
                }
                IppAddressTrace(
                  4,
                  (unsigned int)"Removing multicast group",
                  *(_QWORD *)(*(_QWORD *)v38 + 40LL),
                  **(_QWORD **)(v30 + 16),
                  v38[2]);
                IppCleanupLocalAddress(v30);
              }
              KeReleaseInStackQueuedSpinLock(&v52);
              if ( *(int *)(v36 + 144) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 144), 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v36 + 136),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v36);
            }
            else
            {
              v35 = *(_QWORD *)(v30 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v35
                                                + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v35 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v30);
              }
            }
          }
          else if ( *(_DWORD *)v30 == 1701736521 )
          {
            if ( *(_DWORD *)(v30 + 4) == 2 && (*(_BYTE *)(v30 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 336LL) + 56LL));
            }
            if ( *(int *)(v30 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v30);
          }
        }
        v27 = (unsigned int)v41;
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
        v24 = v41;
      }
      if ( v47 )
      {
        *(_DWORD *)(v47 + 8 * v27 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v47 + 8 * v27) = p_Signature[24] != 0;
      }
      LODWORD(v41) = v24 + 1;
      goto LABEL_53;
    }
    v4 = v44;
    v2 = 261;
    v3 = v43;
    HIDWORD(v41) = 261;
LABEL_56:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v2 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v4, &v54);
    if ( !NextCompartment )
      break;
    v3 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  *(_DWORD *)(a1 + 88) = v3;
  if ( !v25 )
    return 0;
  return v2;
}

/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0085E90
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppGetNextCompartment @ 0x1C00045E4 (IppGetNextCompartment.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppFillPathInformation @ 0x1C0086544 (IppFillPathInformation.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  int v2; // r12d
  __int64 v3; // r13
  int v4; // r14d
  int v6; // edx
  __int64 v7; // rax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  unsigned int v13; // ebx
  volatile signed __int32 *v14; // rdi
  KIRQL v15; // si
  unsigned int v16; // r11d
  _QWORD **v17; // rcx
  _QWORD *j; // r8
  signed __int32 v19; // r9d
  int v20; // edx
  _DWORD *v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  ULONG_PTR *p_Signature; // r14
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rdx
  _DWORD *v31; // rax
  volatile signed __int32 *NextCompartment; // rax
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rsi
  __int64 v36; // r8
  int *v37; // r12
  __int64 v39; // rdx
  __int64 *v40; // rdx
  __int64 v41; // [rsp+38h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C8h]
  int v43; // [rsp+50h] [rbp-B8h]
  int v44; // [rsp+54h] [rbp-B4h]
  volatile signed __int32 v45; // [rsp+58h] [rbp-B0h]
  __int64 v46; // [rsp+60h] [rbp-A8h]
  __int64 v47; // [rsp+68h] [rbp-A0h]
  __int64 v48; // [rsp+70h] [rbp-98h]
  _QWORD v49[18]; // [rsp+78h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+70h] BYREF
  __int64 v55; // [rsp+190h] [rbp+88h] BYREF
  __int128 v56; // [rsp+198h] [rbp+90h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v41 = 0LL;
  v3 = 0LL;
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
  v47 = *(_QWORD *)(a1 + 56);
  v46 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 40);
  v55 = 0LL;
  v56 = 0uLL;
  v48 = v7;
  v43 = *(_DWORD *)(a1 + 88);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v55, (char *)&v55 + 4);
  ThreadObjectCompartmentId = HIDWORD(v55);
  if ( !HIDWORD(v55) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E8550);
  if ( !KeTestSpinLock(&qword_1C01E8548) )
  {
    _InterlockedDecrement(&dword_1C01E8550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v51);
    _InterlockedIncrement(&dword_1C01E8550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
  }
  v10 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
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
  _InterlockedDecrement(&dword_1C01E8550);
  KeLowerIrql(v9);
  if ( v12 )
  {
    v56 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  v13 = 0;
  do
  {
    v14 = 0LL;
    if ( HIDWORD(v55) == v4 && (_DWORD)v55 != -1 )
      goto LABEL_80;
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E8550);
    if ( !KeTestSpinLock(&qword_1C01E8548) )
    {
      _InterlockedDecrement(&dword_1C01E8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v52);
      _InterlockedIncrement(&dword_1C01E8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v16 = 0;
    if ( dword_1C01E853C )
    {
      do
      {
        v17 = (_QWORD **)(qword_1C01E8540 + 16LL * v16);
        for ( j = *v17; j != v17; j = (_QWORD *)*j )
        {
          v19 = *((_DWORD *)j - 12);
          if ( v19 > v4 )
          {
            if ( HIDWORD(v55) == v19 )
              goto LABEL_94;
            if ( (_DWORD)v55 == -1 )
            {
              v39 = v56 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v56 == *(_QWORD *)((char *)j - 44) )
                v39 = *((_QWORD *)&v56 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v39 || HIDWORD(v55) == 1 )
              {
LABEL_94:
                if ( !v14 || v19 < *v14 )
                {
                  v14 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == v4 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v16;
      }
      while ( v16 < dword_1C01E853C );
LABEL_26:
      if ( v14 )
        _InterlockedIncrement(v14 + 8);
    }
    _InterlockedDecrement(&dword_1C01E8550);
    KeLowerIrql(v15);
    if ( !v14 )
    {
LABEL_80:
      *(_DWORD *)(a1 + 88) = v3;
      return v13;
    }
    v4 = *v14;
    v45 = *v14;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 96, &LockHandle);
    v20 = 0;
    if ( *((int *)v14 + 194) >= 0 )
    {
      v21 = v14 + 208;
      do
      {
        while ( *v21 )
          ;
        ++v20;
        v21 += 16;
      }
      while ( v20 <= *((_DWORD *)v14 + 194) );
    }
    v2 += *((_DWORD *)v14 + 297);
    v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 292);
    v44 = v2;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 292), &Enumerator);
    v23 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 292), &Enumerator);
    if ( !v23 )
    {
      v13 = v41;
      goto LABEL_57;
    }
    while ( 1 )
    {
      p_Signature = &v23[-5].Signature;
      if ( *((_DWORD *)v14 + 5) == LODWORD(v23[-4].Signature) )
        break;
LABEL_54:
      v23 = RtlEnumerateEntryHashTable(v22, &Enumerator);
      if ( !v23 )
      {
        v13 = v41;
        goto LABEL_56;
      }
    }
    if ( (_DWORD)v3 != v43 )
    {
      v25 = 3 * v3;
      v26 = (unsigned int)v3;
      v42 = (unsigned int)v3;
      v27 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)(v46 + 8 * v25) = **(_DWORD **)v27;
      *(_QWORD *)(v46 + 8 * v25 + 8) = *(_QWORD *)(v27 + 16);
      *(_DWORD *)(v46 + 8 * v25 + 16) = *(_DWORD *)p_Signature[2];
      *(_DWORD *)(v46 + 8 * v25 + 20) = ***(_DWORD ***)(*p_Signature + 16);
      if ( v47 )
      {
        v28 = v47 + 104LL * (unsigned int)v3;
        memset(v49, 0, 0x88uLL);
        v29 = p_Signature[28];
        if ( v29 )
        {
          if ( *(_DWORD *)v29 == 1634496585 )
          {
            v33 = *(_QWORD *)(v29 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v33
                                              + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v29 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v29 + 4));
          }
        }
        v49[14] = v29;
        IppFillPathInformation(p_Signature, 0LL, v49, 0LL);
        *(_DWORD *)v28 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v28 + 4) = v49[2];
        *(_DWORD *)(v28 + 8) = HIDWORD(v49[3]);
        *(_DWORD *)(v28 + 12) = v49[4];
        v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v28 + 16) = 500
                              * (((v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v28 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v28 + 21) = *((_BYTE *)p_Signature + 40) >> 7;
        *(_QWORD *)(v28 + 24) = v49[6];
        *(_QWORD *)(v28 + 32) = v49[7];
        *(_BYTE *)(v28 + 40) = BYTE1(v49[5]);
        *(_QWORD *)(v28 + 48) = v49[9];
        *(_QWORD *)(v28 + 56) = v49[10];
        *(_BYTE *)(v28 + 64) = BYTE1(v49[8]);
        *(_QWORD *)(v28 + 72) = v49[11];
        *(_QWORD *)(v28 + 80) = v49[12];
        *(_DWORD *)(v28 + 88) = *((_DWORD *)p_Signature + 9);
        *(_DWORD *)(v28 + 92) = *((_DWORD *)p_Signature + 10);
        if ( v29 )
        {
          if ( *(_DWORD *)v29 == 1701736521 )
            v31 = (_DWORD *)(v29 + 208);
          else
            v31 = **(_DWORD ***)(v29 + 16);
          *(_DWORD *)(v28 + 96) = *v31;
          if ( *(_DWORD *)v29 == 1634496585 )
          {
            if ( *(_DWORD *)(v29 + 24) == 3 )
            {
              v35 = *(_QWORD *)(v29 + 8);
              _InterlockedIncrement((volatile signed __int32 *)(v35 + 144));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v35 + 384), &v53);
              while ( *(_DWORD *)(v35 + 392) )
                ;
              v36 = *(_QWORD *)(v29 + 32);
              v37 = *(int **)(v29 + 8);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v36
                                                + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v36 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v36 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                v40 = (__int64 *)(v29 + 72);
                if ( (__int64 *)*v40 != v40 )
                {
                  IppDeleteAdaptiveTableEntry((__int64)(v37 + 168), v40);
                  IppLeaveGroupAtFl(v29);
                }
                IppAddressTrace(
                  4u,
                  (__int64)"Removing multicast group",
                  *(int **)(*(_QWORD *)v37 + 40LL),
                  **(_QWORD **)(v29 + 16),
                  v37[2]);
                IppCleanupLocalAddress(v29);
              }
              KeReleaseInStackQueuedSpinLock(&v53);
              if ( *(int *)(v35 + 144) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 144), 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v35 + 136),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v35);
              LODWORD(v3) = HIDWORD(v41);
            }
            else
            {
              v34 = *(_QWORD *)(v29 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v34
                                                + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v34 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v29);
              }
            }
          }
          else if ( *(_DWORD *)v29 == 1701736521 )
          {
            if ( *(_DWORD *)(v29 + 4) == 2 && (*(_BYTE *)(v29 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v29 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 336LL) + 56LL));
            }
            if ( *(int *)(v29 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v29);
          }
        }
        v26 = v42;
        v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 292);
      }
      if ( v48 )
      {
        *(_DWORD *)(v48 + 8 * v26 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v48 + 8 * v26) = p_Signature[24] != 0;
      }
      v3 = (unsigned int)(v3 + 1);
      HIDWORD(v41) = v3;
      goto LABEL_54;
    }
    v13 = 261;
    LODWORD(v41) = 261;
LABEL_56:
    v2 = v44;
    v4 = v45;
LABEL_57:
    RtlEndEnumerationHashTable(v22, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v14 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
  }
  while ( !v13 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v4, &v55);
    if ( !NextCompartment )
      break;
    v2 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  *(_DWORD *)(a1 + 88) = v2;
  v13 &= -(v43 != 0);
  return v13;
}

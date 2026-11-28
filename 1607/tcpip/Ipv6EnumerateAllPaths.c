/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0058020
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  int v2; // r12d
  int v3; // r15d
  int v5; // edx
  int v6; // eax
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  unsigned int v12; // esi
  volatile signed __int32 *v13; // rdi
  unsigned int v14; // r11d
  _QWORD **v15; // rcx
  _QWORD *j; // r8
  signed __int32 v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  ULONG_PTR *p_Signature; // rsi
  int v23; // ebx
  volatile signed __int32 *NextCompartment; // rax
  unsigned int v25; // r9d
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rdx
  _OWORD *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v35; // rdx
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+24h] [rbp-DCh]
  int v38; // [rsp+28h] [rbp-D8h]
  int v39; // [rsp+2Ch] [rbp-D4h]
  volatile signed __int32 v40; // [rsp+34h] [rbp-CCh]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  __int64 v42; // [rsp+48h] [rbp-B8h]
  __int64 v43; // [rsp+50h] [rbp-B0h]
  _QWORD v44[16]; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  __int64 v49; // [rsp+150h] [rbp+50h] BYREF
  __int128 v50; // [rsp+158h] [rbp+58h]

  v1 = *(_DWORD *)(a1 + 32);
  v38 = 0;
  v2 = 0;
  v3 = 0;
  v36 = 0;
  if ( !v1 )
    return 3221225474LL;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v41 = *(_QWORD *)(a1 + 16);
  v42 = *(_QWORD *)(a1 + 56);
  v43 = *(_QWORD *)(a1 + 40);
  v6 = *(_DWORD *)(a1 + 88);
  v49 = 0LL;
  v50 = 0uLL;
  v39 = v6;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v49, (char *)&v49 + 4);
  ThreadObjectCompartmentId = HIDWORD(v49);
  if ( !HIDWORD(v49) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01C6780);
  if ( !KeTestSpinLock(&qword_1C01C6778) )
  {
    _InterlockedDecrement(dword_1C01C6780);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v46);
    _InterlockedIncrement(dword_1C01C6780);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
  }
  v9 = (_QWORD **)(qword_1C01C6770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C676C - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedDecrement(dword_1C01C6780);
  KeLowerIrql(v8);
  if ( v11 )
  {
    v50 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = 0;
  do
  {
    v13 = 0LL;
    if ( HIDWORD(v49) == v3 && (_DWORD)v49 != -1 )
      goto LABEL_73;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01C6780);
    if ( !KeTestSpinLock(&qword_1C01C6778) )
    {
      _InterlockedDecrement(dword_1C01C6780);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v47);
      _InterlockedIncrement(dword_1C01C6780);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
    }
    v14 = 0;
    if ( dword_1C01C676C )
    {
      do
      {
        v15 = (_QWORD **)(qword_1C01C6770 + 16LL * v14);
        for ( j = *v15; j != v15; j = (_QWORD *)*j )
        {
          v17 = *((_DWORD *)j - 12);
          if ( v17 > v3 )
          {
            if ( HIDWORD(v49) == v17 )
              goto LABEL_88;
            if ( (_DWORD)v49 == -1 )
            {
              v35 = v50 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v50 == *(_QWORD *)((char *)j - 44) )
                v35 = *((_QWORD *)&v50 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v35 || HIDWORD(v49) == 1 )
              {
LABEL_88:
                if ( !v13 || v17 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v17 == v3 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < dword_1C01C676C );
LABEL_26:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(dword_1C01C6780);
    KeLowerIrql(NewIrql);
    if ( !v13 )
    {
LABEL_73:
      *(_DWORD *)(a1 + 88) = v36;
      return v12;
    }
    v3 = *v13;
    v40 = *v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13 + 96, &LockHandle);
    v18 = 0;
    if ( *((int *)v13 + 194) >= 0 )
    {
      v19 = v13 + 208;
      do
      {
        while ( *v19 )
          ;
        ++v18;
        v19 += 16;
      }
      while ( v18 <= *((_DWORD *)v13 + 194) );
    }
    v2 += *((_DWORD *)v13 + 297);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v21 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v21 )
    {
LABEL_37:
      v23 = v39;
      goto LABEL_38;
    }
    while ( 1 )
    {
      p_Signature = &v21[-5].Signature;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v21[-4].Signature) )
        break;
LABEL_35:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
      {
        v3 = v40;
        v12 = v38;
        goto LABEL_37;
      }
    }
    v25 = v36;
    v23 = v39;
    if ( v36 != v39 )
    {
      v26 = v41 + 48LL * v36;
      v27 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)v26 = **(_DWORD **)v27;
      *(_QWORD *)(v26 + 8) = *(_QWORD *)(v27 + 16);
      *(_OWORD *)(v26 + 16) = *(_OWORD *)p_Signature[2];
      *(_OWORD *)(v26 + 32) = *(_OWORD *)**(_QWORD **)(*p_Signature + 16);
      if ( v42 )
      {
        v28 = v42 + 112LL * v36;
        memset(v44, 0, sizeof(v44));
        v29 = p_Signature[28];
        if ( v29 )
        {
          if ( *(_DWORD *)v29 == 1634496585 )
          {
            v32 = *(_QWORD *)(v29 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v32
                                              + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v29 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v29 + 4));
          }
        }
        v44[13] = v29;
        IppFillPathInformation(p_Signature, 0LL, v44, 0LL);
        *(_DWORD *)v28 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v28 + 4) = v44[2];
        *(_QWORD *)(v28 + 8) = v44[3];
        v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v28 + 16) = 500
                              * (((v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v28 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v28 + 21) = *((_BYTE *)p_Signature + 41) & 1;
        *(_QWORD *)(v28 + 24) = v44[5];
        *(_QWORD *)(v28 + 32) = v44[6];
        *(_BYTE *)(v28 + 40) = BYTE1(v44[4]);
        *(_QWORD *)(v28 + 48) = v44[8];
        *(_QWORD *)(v28 + 56) = v44[9];
        *(_BYTE *)(v28 + 64) = BYTE1(v44[7]);
        *(_QWORD *)(v28 + 72) = v44[10];
        *(_QWORD *)(v28 + 80) = v44[11];
        *(_DWORD *)(v28 + 88) = *((_DWORD *)p_Signature + 9);
        if ( v29 )
        {
          if ( *(_DWORD *)v29 == 1701736521 )
            v31 = (_OWORD *)(v29 + 208);
          else
            v31 = **(_OWORD ***)(v29 + 16);
          *(_OWORD *)(v28 + 92) = *v31;
          if ( *(_DWORD *)v29 == 1634496585 )
          {
            if ( *(_DWORD *)(v29 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v29);
            }
            else
            {
              v33 = *(_QWORD *)(v29 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v33
                                                + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v33 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v33 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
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
        v25 = v36;
      }
      if ( v43 )
      {
        *(_DWORD *)(v43 + 8LL * v36 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v43 + 8LL * v36) = p_Signature[24] != 0;
      }
      v36 = v25 + 1;
      goto LABEL_35;
    }
    v3 = v40;
    v12 = 261;
    v38 = 261;
LABEL_38:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v12 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv6Global, v3, &v49);
    if ( !NextCompartment )
      break;
    v2 += *((_DWORD *)NextCompartment + 297);
    v3 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  *(_DWORD *)(a1 + 88) = v2;
  if ( !v23 )
    return 0;
  return v12;
}

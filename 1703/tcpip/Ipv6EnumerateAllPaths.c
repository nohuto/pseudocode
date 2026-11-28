/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C003F1E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppFillPathInformation @ 0x1C0040DA0 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C004BC5C (IppGetNextCompartment.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  int v2; // r12d
  unsigned int v3; // r13d
  volatile signed __int32 v4; // r15d
  int v6; // edx
  int v7; // eax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rdi
  unsigned int v14; // r11d
  _QWORD **v15; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  ULONG_PTR *p_Signature; // rsi
  volatile signed __int32 *NextCompartment; // rax
  unsigned int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r15
  __int64 v28; // rbx
  __int64 v29; // rdx
  _OWORD *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v34; // rdx
  unsigned int v35; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+24h] [rbp-DCh]
  int v37; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 v38; // [rsp+38h] [rbp-C8h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  _QWORD v42[16]; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  __int64 v47; // [rsp+150h] [rbp+50h] BYREF
  __int128 v48; // [rsp+158h] [rbp+58h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v35 = 0;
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
  v39 = *(_QWORD *)(a1 + 16);
  v40 = *(_QWORD *)(a1 + 56);
  v41 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v47 = 0LL;
  v48 = 0uLL;
  v37 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v47, (char *)&v47 + 4);
  ThreadObjectCompartmentId = HIDWORD(v47);
  if ( !HIDWORD(v47) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01DB7A8);
  if ( !KeTestSpinLock(&qword_1C01DB7A0) )
  {
    _InterlockedDecrement(dword_1C01DB7A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v44);
    _InterlockedIncrement(dword_1C01DB7A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
  }
  v10 = (_QWORD **)(qword_1C01DB798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01DB794 - 1)));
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
  _InterlockedDecrement(dword_1C01DB7A8);
  KeLowerIrql(v9);
  if ( v12 )
  {
    v48 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  do
  {
    v13 = 0LL;
    if ( HIDWORD(v47) == v4 && (_DWORD)v47 != -1 )
      goto LABEL_70;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01DB7A8);
    if ( !KeTestSpinLock(&qword_1C01DB7A0) )
    {
      _InterlockedDecrement(dword_1C01DB7A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v45);
      _InterlockedIncrement(dword_1C01DB7A8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
    }
    v14 = 0;
    if ( dword_1C01DB794 )
    {
      do
      {
        v15 = (_QWORD **)(qword_1C01DB798 + 16LL * v14);
        for ( j = *v15; j != v15; j = (_QWORD *)*j )
        {
          v17 = *((_DWORD *)j - 12);
          if ( v17 > v4 )
          {
            if ( HIDWORD(v47) == v17 )
              goto LABEL_85;
            if ( (_DWORD)v47 == -1 )
            {
              v34 = v48 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v48 == *(_QWORD *)((char *)j - 44) )
                v34 = *((_QWORD *)&v48 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v34 || HIDWORD(v47) == 1 )
              {
LABEL_85:
                if ( !v13 || v17 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v17 == v4 + 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < dword_1C01DB794 );
LABEL_25:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(dword_1C01DB7A8);
    KeLowerIrql(NewIrql);
    if ( !v13 )
    {
LABEL_70:
      *(_DWORD *)(a1 + 88) = v35;
      return v3;
    }
    v4 = *v13;
    v38 = *v13;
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
      goto LABEL_36;
    while ( 1 )
    {
      p_Signature = &v21[-5].Signature;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v21[-4].Signature) )
        break;
LABEL_34:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
        goto LABEL_35;
    }
    v24 = v35;
    if ( v35 != v37 )
    {
      v25 = v39 + 48LL * v35;
      v26 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)v25 = **(_DWORD **)v26;
      *(_QWORD *)(v25 + 8) = *(_QWORD *)(v26 + 16);
      *(_OWORD *)(v25 + 16) = *(_OWORD *)p_Signature[2];
      *(_OWORD *)(v25 + 32) = *(_OWORD *)**(_QWORD **)(*p_Signature + 16);
      if ( v40 )
      {
        v27 = v40 + 112LL * v35;
        memset(v42, 0, sizeof(v42));
        v28 = p_Signature[28];
        if ( v28 )
        {
          if ( *(_DWORD *)v28 == 1634496585 )
          {
            v31 = *(_QWORD *)(v28 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v31
                                              + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v28 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
          }
        }
        v42[13] = v28;
        IppFillPathInformation(p_Signature, 0LL, v42, 0LL);
        *(_DWORD *)v27 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v27 + 4) = v42[2];
        *(_QWORD *)(v27 + 8) = v42[3];
        v29 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v27 + 16) = 500
                              * (((v29 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v29) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v27 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v27 + 21) = *((_BYTE *)p_Signature + 41) & 1;
        *(_QWORD *)(v27 + 24) = v42[5];
        *(_QWORD *)(v27 + 32) = v42[6];
        *(_BYTE *)(v27 + 40) = BYTE1(v42[4]);
        *(_QWORD *)(v27 + 48) = v42[8];
        *(_QWORD *)(v27 + 56) = v42[9];
        *(_BYTE *)(v27 + 64) = BYTE1(v42[7]);
        *(_QWORD *)(v27 + 72) = v42[10];
        *(_QWORD *)(v27 + 80) = v42[11];
        *(_DWORD *)(v27 + 88) = *((_DWORD *)p_Signature + 9);
        *(_DWORD *)(v27 + 92) = *((_DWORD *)p_Signature + 10);
        if ( v28 )
        {
          if ( *(_DWORD *)v28 == 1701736521 )
            v30 = (_OWORD *)(v28 + 208);
          else
            v30 = **(_OWORD ***)(v28 + 16);
          *(_OWORD *)(v27 + 96) = *v30;
          if ( *(_DWORD *)v28 == 1634496585 )
          {
            if ( *(_DWORD *)(v28 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v28);
            }
            else
            {
              v32 = *(_QWORD *)(v28 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v32
                                                + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v32 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v28);
              }
            }
          }
          else if ( *(_DWORD *)v28 == 1701736521 )
          {
            if ( *(_DWORD *)(v28 + 4) == 2 && (*(_BYTE *)(v28 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 336LL) + 56LL));
            }
            if ( *(int *)(v28 + 4) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v28);
          }
        }
        v24 = v35;
        v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
      }
      if ( v41 )
      {
        *(_DWORD *)(v41 + 8LL * v35 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v41 + 8LL * v35) = p_Signature[24] != 0;
      }
      v35 = v24 + 1;
      goto LABEL_34;
    }
    v3 = 261;
LABEL_35:
    v4 = v38;
LABEL_36:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v3 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv6Global, (unsigned int)v4, &v47);
    if ( !NextCompartment )
      break;
    v2 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  *(_DWORD *)(a1 + 88) = v2;
  v3 &= -(v37 != 0);
  return v3;
}

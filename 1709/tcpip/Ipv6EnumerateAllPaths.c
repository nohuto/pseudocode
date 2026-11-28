/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C00048B0
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppGetNextCompartment @ 0x1C00045E4 (IppGetNextCompartment.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0086544 (IppFillPathInformation.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  int v2; // r13d
  unsigned int v3; // r12d
  int v4; // r15d
  int v6; // edx
  int v7; // eax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // bl
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  ULONG_PTR *p_Signature; // rsi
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
  int v37; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 v38; // [rsp+38h] [rbp-C8h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  _QWORD v42[18]; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  __int64 v47; // [rsp+160h] [rbp+60h] BYREF
  __int128 v48; // [rsp+168h] [rbp+68h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v36 = 0;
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
  _InterlockedIncrement(&dword_1C01ED790);
  if ( !KeTestSpinLock(&qword_1C01ED788) )
  {
    _InterlockedDecrement(&dword_1C01ED790);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v44);
    _InterlockedIncrement(&dword_1C01ED790);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
  }
  v10 = (_QWORD **)(qword_1C01ED780 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01ED77C - 1)));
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
  _InterlockedDecrement(&dword_1C01ED790);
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
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01ED790);
    if ( !KeTestSpinLock(&qword_1C01ED788) )
    {
      _InterlockedDecrement(&dword_1C01ED790);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v45);
      _InterlockedIncrement(&dword_1C01ED790);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
    }
    v15 = 0;
    if ( dword_1C01ED77C )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C01ED780 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v4 )
          {
            if ( HIDWORD(v47) == v18 )
              goto LABEL_85;
            if ( (_DWORD)v47 == -1 )
            {
              v35 = v48 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v48 == *(_QWORD *)((char *)j - 44) )
                v35 = *((_QWORD *)&v48 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v35 || HIDWORD(v47) == 1 )
              {
LABEL_85:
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
      while ( v15 < dword_1C01ED77C );
LABEL_25:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(&dword_1C01ED790);
    KeLowerIrql(v14);
    if ( !v13 )
    {
LABEL_70:
      *(_DWORD *)(a1 + 88) = v36;
      return v3;
    }
    v4 = *v13;
    v38 = *v13;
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
    v2 += *((_DWORD *)v13 + 297);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v22 )
      goto LABEL_36;
    while ( 1 )
    {
      p_Signature = &v22[-5].Signature;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v22[-4].Signature) )
        break;
LABEL_34:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
        goto LABEL_35;
    }
    v25 = v36;
    if ( v36 != v37 )
    {
      v26 = v39 + 48LL * v36;
      v27 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)v26 = **(_DWORD **)v27;
      *(_QWORD *)(v26 + 8) = *(_QWORD *)(v27 + 16);
      *(_OWORD *)(v26 + 16) = *(_OWORD *)p_Signature[2];
      *(_OWORD *)(v26 + 32) = *(_OWORD *)**(_QWORD **)(*p_Signature + 16);
      if ( v40 )
      {
        v28 = v40 + 112LL * v36;
        memset(v42, 0, 0x88uLL);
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
        v42[14] = v29;
        IppFillPathInformation(p_Signature, 0LL, v42, 0LL);
        *(_DWORD *)v28 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v28 + 4) = v42[2];
        *(_DWORD *)(v28 + 8) = HIDWORD(v42[3]);
        *(_DWORD *)(v28 + 12) = v42[4];
        v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v28 + 16) = 500
                              * (((v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v28 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v28 + 21) = *((_BYTE *)p_Signature + 40) >> 7;
        *(_QWORD *)(v28 + 24) = v42[6];
        *(_QWORD *)(v28 + 32) = v42[7];
        *(_BYTE *)(v28 + 40) = BYTE1(v42[5]);
        *(_QWORD *)(v28 + 48) = v42[9];
        *(_QWORD *)(v28 + 56) = v42[10];
        *(_BYTE *)(v28 + 64) = BYTE1(v42[8]);
        *(_QWORD *)(v28 + 72) = v42[11];
        *(_QWORD *)(v28 + 80) = v42[12];
        *(_DWORD *)(v28 + 88) = *((_DWORD *)p_Signature + 9);
        *(_DWORD *)(v28 + 92) = *((_DWORD *)p_Signature + 10);
        if ( v29 )
        {
          if ( *(_DWORD *)v29 == 1701736521 )
            v31 = (_OWORD *)(v29 + 208);
          else
            v31 = **(_OWORD ***)(v29 + 16);
          *(_OWORD *)(v28 + 96) = *v31;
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
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
      }
      if ( v41 )
      {
        *(_DWORD *)(v41 + 8LL * v36 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v41 + 8LL * v36) = p_Signature[24] != 0;
      }
      v36 = v25 + 1;
      goto LABEL_34;
    }
    v3 = 261;
LABEL_35:
    v4 = v38;
LABEL_36:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v3 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv6Global, v4, &v47);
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

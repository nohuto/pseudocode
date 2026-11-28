/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C003F7E0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathInformation @ 0x1C0040DA0 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C004BC5C (IppGetNextCompartment.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C00BA794 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  int v2; // r14d
  volatile signed __int32 v3; // r13d
  int v5; // edx
  __int64 v6; // rax
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  unsigned int v12; // ebx
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // r12
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  ULONG_PTR *p_Signature; // r14
  unsigned int v24; // r10d
  int v25; // r12d
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rsi
  ULONG_PTR v30; // rbx
  __int64 v31; // rdx
  _DWORD *v32; // rax
  volatile signed __int32 *NextCompartment; // rax
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rsi
  __int64 v37; // r8
  _DWORD *v38; // r12
  __int64 v40; // rdx
  unsigned int v41; // [rsp+38h] [rbp-D0h]
  int v42; // [rsp+3Ch] [rbp-CCh]
  int v43; // [rsp+40h] [rbp-C8h]
  int v44; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 v45; // [rsp+5Ch] [rbp-ACh]
  __int64 v46; // [rsp+68h] [rbp-A0h]
  __int64 v47; // [rsp+70h] [rbp-98h]
  __int64 v48; // [rsp+78h] [rbp-90h]
  _QWORD v49[16]; // [rsp+88h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+70h] BYREF
  __int64 v55; // [rsp+190h] [rbp+88h] BYREF
  __int128 v56; // [rsp+198h] [rbp+90h]

  v1 = *(_DWORD *)(a1 + 32);
  v43 = 0;
  v2 = 0;
  v3 = 0;
  v41 = 0;
  v42 = 0;
  if ( !v1 )
    return 3221225474LL;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v47 = *(_QWORD *)(a1 + 56);
  v46 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 40);
  v55 = 0LL;
  v56 = 0uLL;
  v48 = v6;
  v44 = *(_DWORD *)(a1 + 88);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v55, (char *)&v55 + 4);
  ThreadObjectCompartmentId = HIDWORD(v55);
  if ( !HIDWORD(v55) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  _InterlockedAdd(&dword_1C01D6558, 1u);
  if ( !KeTestSpinLock(&qword_1C01D6550) )
  {
    _InterlockedDecrement(&dword_1C01D6558);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v51);
    _InterlockedAdd(&dword_1C01D6558, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
  }
  v9 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedAdd((volatile signed __int32 *)v11 + 8, 1u);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedDecrement(&dword_1C01D6558);
  KeLowerIrql(v8);
  if ( v11 )
  {
    v56 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = 0;
  do
  {
    v13 = 0LL;
    if ( HIDWORD(v55) == v3 && (_DWORD)v55 != -1 )
      goto LABEL_79;
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01D6558);
    if ( !KeTestSpinLock(&qword_1C01D6550) )
    {
      _InterlockedDecrement(&dword_1C01D6558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v52);
      _InterlockedIncrement(&dword_1C01D6558);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v15 = 0;
    if ( dword_1C01D6544 )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C01D6548 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v3 )
          {
            if ( HIDWORD(v55) == v18 )
              goto LABEL_93;
            if ( (_DWORD)v55 == -1 )
            {
              v40 = v56 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v56 == *(_QWORD *)((char *)j - 44) )
                v40 = *((_QWORD *)&v56 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v40 || HIDWORD(v55) == 1 )
              {
LABEL_93:
                if ( !v13 || v18 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v18 == v3 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < dword_1C01D6544 );
LABEL_26:
      v2 = v42;
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(&dword_1C01D6558);
    KeLowerIrql(v14);
    if ( !v13 )
    {
LABEL_79:
      *(_DWORD *)(a1 + 88) = v41;
      return v12;
    }
    v3 = *v13;
    v45 = *v13;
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
    v42 = v2;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v22 )
    {
      v12 = v43;
      v25 = v44;
      goto LABEL_57;
    }
    while ( 1 )
    {
      p_Signature = &v22[-5].Signature;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v22[-4].Signature) )
        break;
LABEL_54:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
      {
        v12 = v43;
        v25 = v44;
        goto LABEL_56;
      }
    }
    v24 = v41;
    v25 = v44;
    if ( v41 != v44 )
    {
      v26 = 3LL * v41;
      v27 = v41;
      v28 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)(v46 + 8 * v26) = **(_DWORD **)v28;
      *(_QWORD *)(v46 + 8 * v26 + 8) = *(_QWORD *)(v28 + 16);
      *(_DWORD *)(v46 + 8 * v26 + 16) = *(_DWORD *)p_Signature[2];
      *(_DWORD *)(v46 + 8 * v26 + 20) = ***(_DWORD ***)(*p_Signature + 16);
      if ( v47 )
      {
        v29 = v47 + 104LL * v41;
        memset(v49, 0, sizeof(v49));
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
        v49[13] = v30;
        IppFillPathInformation(p_Signature, 0LL, v49, 0LL);
        *(_DWORD *)v29 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v29 + 4) = v49[2];
        *(_QWORD *)(v29 + 8) = v49[3];
        v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v29 + 16) = 500
                              * (((v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v29 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v29 + 21) = *((_BYTE *)p_Signature + 41) & 1;
        *(_QWORD *)(v29 + 24) = v49[5];
        *(_QWORD *)(v29 + 32) = v49[6];
        *(_BYTE *)(v29 + 40) = BYTE1(v49[4]);
        *(_QWORD *)(v29 + 48) = v49[8];
        *(_QWORD *)(v29 + 56) = v49[9];
        *(_BYTE *)(v29 + 64) = BYTE1(v49[7]);
        *(_QWORD *)(v29 + 72) = v49[10];
        *(_QWORD *)(v29 + 80) = v49[11];
        *(_DWORD *)(v29 + 88) = *((_DWORD *)p_Signature + 9);
        *(_DWORD *)(v29 + 92) = *((_DWORD *)p_Signature + 10);
        if ( v30 )
        {
          if ( *(_DWORD *)v30 == 1701736521 )
            v32 = (_DWORD *)(v30 + 208);
          else
            v32 = **(_DWORD ***)(v30 + 16);
          *(_DWORD *)(v29 + 96) = *v32;
          if ( *(_DWORD *)v30 == 1634496585 )
          {
            if ( *(_DWORD *)(v30 + 24) == 3 )
            {
              v36 = *(_QWORD *)(v30 + 8);
              _InterlockedIncrement((volatile signed __int32 *)(v36 + 144));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v36 + 384), &v53);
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
              KeReleaseInStackQueuedSpinLock(&v53);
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
        v27 = v41;
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
        v24 = v41;
      }
      if ( v48 )
      {
        *(_DWORD *)(v48 + 8 * v27 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v48 + 8 * v27) = p_Signature[24] != 0;
      }
      v41 = v24 + 1;
      goto LABEL_54;
    }
    v12 = 261;
    v43 = 261;
LABEL_56:
    v2 = v42;
    v3 = v45;
LABEL_57:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v12 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv4Global, (unsigned int)v3, &v55);
    if ( !NextCompartment )
      break;
    v2 += *((_DWORD *)NextCompartment + 297);
    v3 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  *(_DWORD *)(a1 + 88) = v2;
  v12 &= -(v25 != 0);
  return v12;
}

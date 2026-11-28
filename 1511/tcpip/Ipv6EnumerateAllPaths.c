/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0065920
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppGetNextCompartment @ 0x1C0064AA8 (IppGetNextCompartment.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_IIID @ 0x1C0157028 (WPP_SF_IIID.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r12
  unsigned int v3; // r14d
  int v4; // r15d
  volatile signed __int32 v5; // edi
  int v7; // edx
  __int64 v8; // rsi
  KIRQL v9; // bl
  unsigned int v10; // r8d
  _QWORD **v11; // rcx
  _QWORD *i; // rdx
  volatile signed __int32 v13; // r9d
  int v14; // edx
  _DWORD *v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v16; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  _LIST_ENTRY *Blink; // rdx
  __int64 v22; // rcx
  __int64 Flink; // rbx
  _LIST_ENTRY *v24; // rdx
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int Signature; // r12d
  int Signature_high; // eax
  __int64 v30; // rcx
  unsigned __int64 v31; // r14
  _LIST_ENTRY *v32; // r15
  KIRQL v33; // al
  ULONG_PTR v34; // rcx
  TraceLoggingHProvider v35; // rcx
  _LIST_ENTRY *v36; // rdx
  _DWORD *v37; // r8
  __int64 v38; // rdx
  _OWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r8
  unsigned __int64 v43; // rdx
  __int64 v44; // r8
  char v45; // r9
  _LIST_ENTRY *v46; // r8
  _LIST_ENTRY *v47; // r9
  char v48; // dl
  volatile signed __int32 *NextCompartment; // rax
  __int64 v50; // [rsp+48h] [rbp-B8h]
  int v51; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 v52; // [rsp+54h] [rbp-ACh]
  int v53; // [rsp+58h] [rbp-A8h]
  int v54; // [rsp+5Ch] [rbp-A4h]
  _QWORD v55[18]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  _DWORD *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  KIRQL NewIrql; // [rsp+1C0h] [rbp+C0h]
  int v64; // [rsp+1C8h] [rbp+C8h]
  int v65; // [rsp+1D0h] [rbp+D0h]
  int v66; // [rsp+1D8h] [rbp+D8h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = 0;
  v64 = 0;
  v4 = 0;
  v65 = 0;
  v5 = 0;
  if ( !v1 )
    return 3221225474LL;
  v7 = v1 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v56 = *(_QWORD *)(a1 + 16);
  v59 = *(_QWORD *)(a1 + 56);
  v57 = *(_QWORD *)(a1 + 40);
  v53 = *(_DWORD *)(a1 + 88);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v55, &v51);
  do
  {
    v8 = 0LL;
    v9 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B5808);
    if ( !KeTestSpinLock(&qword_1C01B5800) )
    {
      _InterlockedDecrement(dword_1C01B5808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v61);
      _InterlockedIncrement(dword_1C01B5808);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    v10 = 0;
    if ( dword_1C01B57F4 )
    {
      do
      {
        v11 = (_QWORD **)(qword_1C01B57F8 + 16LL * v10);
        for ( i = *v11; i != v11; i = (_QWORD *)*i )
        {
          v13 = *((_DWORD *)i - 6);
          if ( v13 > v5 && (!v8 || v13 < *(_DWORD *)v8) )
          {
            v8 = (__int64)(i - 3);
            if ( v13 == v5 + 1 )
              goto LABEL_14;
          }
        }
        ++v10;
      }
      while ( v10 < dword_1C01B57F4 );
LABEL_14:
      if ( v8 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 16));
    }
    _InterlockedDecrement(dword_1C01B5808);
    KeLowerIrql(v9);
    if ( !v8 )
      break;
    v5 = *(_DWORD *)v8;
    v52 = v5;
    if ( v51 != v5 && LODWORD(v55[0]) != -1 )
    {
      IppDereferenceCompartment(v8);
      continue;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
    v14 = 0;
    if ( *(int *)(v8 + 776) >= 0 )
    {
      v15 = (_DWORD *)(v8 + 832);
      do
      {
        while ( *v15 )
          ;
        ++v14;
        v15 += 16;
      }
      while ( v14 <= *(_DWORD *)(v8 + 776) );
    }
    v4 += *(_DWORD *)(v8 + 1188);
    v16 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 1168);
    v54 = v4;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 1168), &Enumerator);
    v17 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 1168), &Enumerator);
    if ( !v17 )
      goto LABEL_27;
    while ( *(_DWORD *)(v8 + 4) != LODWORD(v17[-4].Linkage.Blink) )
    {
LABEL_24:
      v17 = RtlEnumerateEntryHashTable(v16, &Enumerator);
      if ( !v17 )
      {
        v3 = v65;
        goto LABEL_26;
      }
    }
    if ( (_DWORD)v2 != v53 )
    {
      v19 = v56 + 48 * v2;
      v20 = (unsigned int)v2;
      Blink = v17[-5].Linkage.Blink->Blink;
      v50 = (unsigned int)v2;
      *(_DWORD *)v19 = Blink->Flink->Flink;
      *(_QWORD *)(v19 + 8) = Blink[1].Flink;
      *(_LIST_ENTRY *)(v19 + 16) = *v17[-4].Linkage.Flink;
      v22 = v59;
      *(_OWORD *)(v19 + 32) = *(_OWORD *)*(_QWORD *)v17[-5].Linkage.Blink[1].Flink;
      if ( !v22 )
      {
LABEL_61:
        v40 = v57;
        if ( v57 )
        {
          *(_DWORD *)(v57 + 8 * v20 + 4) = v17[4].Linkage.Flink != 0LL;
          *(_DWORD *)(v40 + 8 * v20) = v17[3].Signature != 0;
        }
        v2 = (unsigned int)(v2 + 1);
        v64 = v2;
        goto LABEL_24;
      }
      v58 = (_DWORD *)(v22 + 112LL * (unsigned int)v2);
      memset((char *)&v55[2] + 2, 0, 0x76uLL);
      Flink = (__int64)v17[5].Linkage.Flink;
      if ( Flink )
      {
        if ( *(_DWORD *)Flink == 1634496585 )
        {
          v41 = *(_QWORD *)(Flink + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v41
                                            + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
        }
        else if ( *(_DWORD *)Flink == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(Flink + 4));
        }
      }
      v24 = v17[-5].Linkage.Blink->Blink->Flink[7].Blink;
      v25 = WORD1(v24[2].Blink);
      if ( ((__int64)v17[-3].Linkage.Flink & 0x20) != 0 && v24 == (_LIST_ENTRY *)&Ipv6Global )
        v25 += 8;
      HIDWORD(v55[2]) = HIDWORD(v17[1].Signature) - v25;
      v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v27 = (int)v17[3].Linkage.Flink;
      if ( (unsigned int)((v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1)) >> 8) - v27 <= 0x3C && v27 )
      {
        Signature = v17[2].Signature;
        Signature_high = HIDWORD(v17[2].Signature);
        HIDWORD(v55[3]) = Signature;
        LODWORD(v55[4]) = Signature_high;
      }
      else
      {
        Signature = 3000;
        Signature_high = 0;
        *(_QWORD *)((char *)&v55[3] + 4) = 3000LL;
      }
      v66 = Signature_high;
      if ( Flink )
      {
        if ( *(_DWORD *)Flink == 1701736521 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(Flink + 16) + 40LL);
          v31 = *(_QWORD *)(v30 + 16);
          v32 = *(_LIST_ENTRY **)(v30 + 24);
        }
        else
        {
          v31 = 0LL;
          v32 = 0LL;
        }
        v55[11] = v31;
        v55[12] = v32;
      }
      else
      {
        v32 = (_LIST_ENTRY *)v55[12];
        v31 = v55[11];
      }
      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v17[3].Linkage.Blink);
      v34 = v17[3].Signature;
      NewIrql = v33;
      if ( v34 )
      {
        v43 = v31;
        v55[6] = v31;
        if ( !*(_BYTE *)(v34 + 32) || *(_QWORD *)(v34 + 8) )
        {
          v44 = *(_QWORD *)(v34 + 16);
          if ( *(_QWORD *)(v34 + 8) < v31 )
            v43 = *(_QWORD *)(v34 + 8);
          v45 = *(_BYTE *)(v34 + 24);
          v55[6] = v43;
          v55[7] = v44;
        }
        else
        {
          v55[7] = 0LL;
          v45 = 1;
        }
        BYTE1(v55[5]) = v45;
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_50;
        }
        WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      else
      {
        v55[6] = 0LL;
        v55[7] = 0LL;
        BYTE1(v55[5]) = 0;
      }
      v35 = WPP_GLOBAL_Control;
LABEL_50:
      v36 = v17[4].Linkage.Flink;
      if ( v36 )
      {
        v46 = v32;
        v55[9] = v32;
        if ( !LOBYTE(v36[2].Flink) || v36->Blink )
        {
          v47 = v36[1].Flink;
          if ( v36->Blink < v32 )
            v46 = v36->Blink;
          v48 = (char)v36[1].Blink;
          v55[9] = v46;
          v55[10] = v47;
        }
        else
        {
          v55[10] = 0LL;
          v48 = 1;
        }
        BYTE1(v55[8]) = v48;
        if ( v35 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v35 + 41) >= 5u
          && (*((_DWORD *)v35 + 11) & 0x40) != 0 )
        {
          WPP_SF_IIID(*((_QWORD *)v35 + 3));
        }
      }
      else
      {
        v55[9] = 0LL;
        v55[10] = 0LL;
        BYTE1(v55[8]) = 0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v17[3].Linkage.Blink, NewIrql);
      v37 = v58;
      *v58 = HIDWORD(v17[1].Signature);
      v37[1] = HIDWORD(v55[2]);
      v37[3] = v66;
      v37[2] = Signature;
      v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v37[4] = 500
             * (((v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8) - LODWORD(v17[4].Linkage.Blink));
      *((_BYTE *)v37 + 20) = v17[1].Linkage.Flink;
      *((_BYTE *)v37 + 21) = BYTE1(v17[-3].Linkage.Flink) & 1;
      *((_QWORD *)v37 + 3) = v55[6];
      *((_QWORD *)v37 + 4) = v55[7];
      *((_BYTE *)v37 + 40) = BYTE1(v55[5]);
      *((_QWORD *)v37 + 6) = v55[9];
      *((_QWORD *)v37 + 7) = v55[10];
      *((_BYTE *)v37 + 64) = BYTE1(v55[8]);
      *((_QWORD *)v37 + 9) = v55[11];
      *((_QWORD *)v37 + 10) = v55[12];
      v37[22] = HIDWORD(v17[-4].Signature);
      if ( Flink )
      {
        if ( *(_DWORD *)Flink == 1701736521 )
          v39 = (_OWORD *)(Flink + 208);
        else
          v39 = **(_OWORD ***)(Flink + 16);
        *(_OWORD *)(v37 + 23) = *v39;
        if ( *(_DWORD *)Flink == 1634496585 )
        {
          if ( *(_DWORD *)(Flink + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(Flink);
          }
          else
          {
            v42 = *(_QWORD *)(Flink + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v42
                                              + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v42 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              IppCleanupLocalAddress(Flink);
            }
          }
        }
        else if ( *(_DWORD *)Flink == 1701736521 )
        {
          if ( *(_DWORD *)(Flink + 4) == 2 && (*(_BYTE *)(Flink + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(Flink + 8) + 308LL));
            v38 = *(_QWORD *)(*(_QWORD *)(Flink + 8) + 328LL);
            _InterlockedIncrement((volatile signed __int32 *)(v38 + 56));
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Flink + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(Flink, v38);
        }
      }
      LODWORD(v2) = v64;
      v16 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 1168);
      v20 = v50;
      goto LABEL_61;
    }
    v3 = 261;
    v65 = 261;
LABEL_26:
    v4 = v54;
LABEL_27:
    RtlEndEnumerationHashTable(v16, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v8);
    v5 = v52;
  }
  while ( !v3 );
  if ( v3 == 261 )
  {
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment((__int64)&Ipv6Global, v5);
      if ( !NextCompartment )
        break;
      v5 = *NextCompartment;
      if ( LODWORD(v55[0]) == -1 || v51 == v5 )
        v4 += *((_DWORD *)NextCompartment + 297);
      IppDereferenceCompartment((__int64)NextCompartment);
    }
    v3 = v65;
    *(_DWORD *)(a1 + 88) = v4;
    if ( !v53 )
      return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 88) = v2;
  }
  return v3;
}

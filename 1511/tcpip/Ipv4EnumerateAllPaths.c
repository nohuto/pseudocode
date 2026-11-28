/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0071290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0064AA8 (IppGetNextCompartment.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C00AD440 (IppLeaveGroupAtFl.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_IIID @ 0x1C0157028 (WPP_SF_IIID.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r13
  unsigned int v3; // r15d
  int v4; // r12d
  volatile signed __int32 v5; // r14d
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // rsi
  KIRQL v13; // bl
  unsigned int v14; // r8d
  _QWORD **v15; // rcx
  _QWORD *i; // rdx
  volatile signed __int32 v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v20; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rdi
  __int64 v22; // r10
  __int64 v23; // r8
  __int64 v24; // r9
  _LIST_ENTRY *Blink; // rdx
  __int64 v26; // rax
  __int64 v27; // r12
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v29; // rdx
  int v30; // ecx
  __int64 v31; // rdx
  int v32; // eax
  int Signature; // r13d
  int Signature_high; // eax
  _LIST_ENTRY *v35; // rcx
  _LIST_ENTRY *v36; // r14
  _LIST_ENTRY *v37; // r15
  KIRQL v38; // al
  ULONG_PTR v39; // rcx
  TraceLoggingHProvider v40; // rcx
  _LIST_ENTRY *v41; // rdx
  __int64 v42; // rdx
  _LIST_ENTRY *v43; // rax
  __int64 v44; // rcx
  _LIST_ENTRY *v46; // r8
  _LIST_ENTRY *v47; // r8
  _LIST_ENTRY *v48; // rdx
  __int64 v49; // r8
  char v50; // r9
  _LIST_ENTRY *v51; // r8
  _LIST_ENTRY *v52; // r9
  char v53; // dl
  _LIST_ENTRY *v54; // r14
  _LIST_ENTRY *v55; // r8
  _LIST_ENTRY *v56; // r15
  volatile signed __int32 *NextCompartment; // rax
  bool v58; // zf
  __int64 v59; // [rsp+48h] [rbp-B8h]
  int v60; // [rsp+50h] [rbp-B0h] BYREF
  int v61; // [rsp+54h] [rbp-ACh]
  int v62; // [rsp+58h] [rbp-A8h]
  int v63; // [rsp+5Ch] [rbp-A4h] BYREF
  int v64; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 v65; // [rsp+64h] [rbp-9Ch]
  _WORD v66[59]; // [rsp+72h] [rbp-8Eh] BYREF
  __int64 v67; // [rsp+F0h] [rbp-10h]
  __int64 v68; // [rsp+F8h] [rbp-8h]
  __int64 v69; // [rsp+100h] [rbp+0h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  KIRQL NewIrql; // [rsp+1D8h] [rbp+D8h]
  int v76; // [rsp+1E0h] [rbp+E0h]
  int v77; // [rsp+1E8h] [rbp+E8h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = 0;
  v76 = 0;
  v4 = 0;
  v64 = 0;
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
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 56);
  v67 = v8;
  v10 = *(_QWORD *)(a1 + 40);
  v11 = *(_DWORD *)(a1 + 88);
  v69 = v9;
  v68 = v10;
  v61 = v11;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v63, &v60);
  do
  {
    v12 = 0LL;
    v13 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &v72);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
    }
    v14 = 0;
    if ( dword_1C01B05F4 )
    {
      do
      {
        v15 = (_QWORD **)(qword_1C01B05F8 + 16LL * v14);
        for ( i = *v15; i != v15; i = (_QWORD *)*i )
        {
          v17 = *((_DWORD *)i - 6);
          if ( v17 > v5 && (!v12 || v17 < *(_DWORD *)v12) )
          {
            v12 = (__int64)(i - 3);
            if ( v17 == v5 + 1 )
              goto LABEL_14;
          }
        }
        ++v14;
      }
      while ( v14 < dword_1C01B05F4 );
LABEL_14:
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 16));
    }
    _InterlockedDecrement(dword_1C01B0608);
    KeLowerIrql(v13);
    if ( !v12 )
      break;
    v5 = *(_DWORD *)v12;
    v65 = v5;
    if ( v60 != v5 && v63 != -1 )
    {
      IppDereferenceCompartment(v12);
      continue;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 768), &LockHandle);
    v18 = 0;
    if ( *(int *)(v12 + 776) >= 0 )
    {
      v19 = (_DWORD *)(v12 + 832);
      do
      {
        while ( *v19 )
          ;
        ++v18;
        v19 += 16;
      }
      while ( v18 <= *(_DWORD *)(v12 + 776) );
    }
    v4 += *(_DWORD *)(v12 + 1188);
    v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 1168);
    v62 = v4;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), &Enumerator);
    v21 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 1168), &Enumerator);
    if ( !v21 )
      goto LABEL_57;
    while ( *(_DWORD *)(v12 + 4) != LODWORD(v21[-4].Linkage.Blink) )
    {
LABEL_54:
      v21 = RtlEnumerateEntryHashTable(v20, &Enumerator);
      if ( !v21 )
      {
        v3 = v64;
        goto LABEL_56;
      }
    }
    if ( (_DWORD)v2 != v61 )
    {
      v22 = v67;
      v23 = 3 * v2;
      v24 = (unsigned int)v2;
      v59 = (unsigned int)v2;
      Blink = v21[-5].Linkage.Blink->Blink;
      *(_DWORD *)(v67 + 8 * v23) = Blink->Flink->Flink;
      *(_QWORD *)(v22 + 8 * v23 + 8) = Blink[1].Flink;
      *(_DWORD *)(v22 + 8 * v23 + 16) = v21[-4].Linkage.Flink->Flink;
      v26 = v69;
      *(_DWORD *)(v22 + 8 * v23 + 20) = v21[-5].Linkage.Blink[1].Flink->Flink->Flink;
      if ( !v26 )
      {
LABEL_51:
        v44 = v68;
        if ( v68 )
        {
          *(_DWORD *)(v68 + 8 * v24 + 4) = v21[4].Linkage.Flink != 0LL;
          *(_DWORD *)(v44 + 8 * v24) = v21[3].Signature != 0;
        }
        v2 = (unsigned int)(v2 + 1);
        v76 = v2;
        goto LABEL_54;
      }
      v27 = v26 + 96 * v2;
      memset(v66, 0, sizeof(v66));
      Flink = v21[5].Linkage.Flink;
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1634496585 )
        {
          v46 = Flink[2].Flink;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v46->Flink
                                            + (unsigned int)(LODWORD(v46[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v46[1].Flink)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)&v46[1].Blink, 2uLL);
        }
        else if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
        }
      }
      v29 = v21[-5].Linkage.Blink->Blink->Flink[7].Blink;
      v30 = WORD1(v29[2].Blink);
      if ( ((__int64)v21[-3].Linkage.Flink & 0x20) != 0 && v29 == (_LIST_ENTRY *)&Ipv6Global )
        v30 += 8;
      *(_DWORD *)&v66[1] = HIDWORD(v21[1].Signature) - v30;
      v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v32 = (int)v21[3].Linkage.Flink;
      if ( (unsigned int)((v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8) - v32 <= 0x3C && v32 )
      {
        Signature = v21[2].Signature;
        Signature_high = HIDWORD(v21[2].Signature);
        *(_DWORD *)&v66[5] = Signature;
        *(_DWORD *)&v66[7] = Signature_high;
      }
      else
      {
        Signature = 3000;
        Signature_high = 0;
        *(_QWORD *)&v66[5] = 3000LL;
      }
      v77 = Signature_high;
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          v35 = Flink[1].Flink[2].Blink;
          v36 = v35[1].Flink;
          v37 = v35[1].Blink;
        }
        else
        {
          v36 = 0LL;
          v37 = 0LL;
        }
        *(_QWORD *)&v66[35] = v36;
        *(_QWORD *)&v66[39] = v37;
      }
      else
      {
        v37 = *(_LIST_ENTRY **)&v66[39];
        v36 = *(_LIST_ENTRY **)&v66[35];
      }
      v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v21[3].Linkage.Blink);
      v39 = v21[3].Signature;
      NewIrql = v38;
      if ( v39 )
      {
        v48 = v36;
        *(_QWORD *)&v66[15] = v36;
        if ( !*(_BYTE *)(v39 + 32) || *(_QWORD *)(v39 + 8) )
        {
          v49 = *(_QWORD *)(v39 + 16);
          if ( *(_QWORD *)(v39 + 8) < (unsigned __int64)v36 )
            v48 = *(_LIST_ENTRY **)(v39 + 8);
          v50 = *(_BYTE *)(v39 + 24);
          *(_QWORD *)&v66[15] = v48;
          *(_QWORD *)&v66[19] = v49;
        }
        else
        {
          *(_QWORD *)&v66[19] = 0LL;
          v50 = 1;
        }
        HIBYTE(v66[11]) = v50;
        v40 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_40;
        }
        WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      else
      {
        *(_QWORD *)&v66[15] = 0LL;
        *(_QWORD *)&v66[19] = 0LL;
        HIBYTE(v66[11]) = 0;
      }
      v40 = WPP_GLOBAL_Control;
LABEL_40:
      v41 = v21[4].Linkage.Flink;
      if ( v41 )
      {
        v51 = v37;
        *(_QWORD *)&v66[27] = v37;
        if ( !LOBYTE(v41[2].Flink) || v41->Blink )
        {
          v52 = v41[1].Flink;
          if ( v41->Blink < v37 )
            v51 = v41->Blink;
          v53 = (char)v41[1].Blink;
          *(_QWORD *)&v66[27] = v51;
          *(_QWORD *)&v66[31] = v52;
        }
        else
        {
          *(_QWORD *)&v66[31] = 0LL;
          v53 = 1;
        }
        HIBYTE(v66[23]) = v53;
        if ( v40 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v40 + 41) >= 5u
          && (*((_DWORD *)v40 + 11) & 0x40) != 0 )
        {
          WPP_SF_IIID(*((_QWORD *)v40 + 3));
        }
      }
      else
      {
        *(_QWORD *)&v66[27] = 0LL;
        *(_QWORD *)&v66[31] = 0LL;
        HIBYTE(v66[23]) = 0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v21[3].Linkage.Blink, NewIrql);
      *(_DWORD *)v27 = HIDWORD(v21[1].Signature);
      *(_DWORD *)(v27 + 4) = *(_DWORD *)&v66[1];
      *(_DWORD *)(v27 + 12) = v77;
      *(_DWORD *)(v27 + 8) = Signature;
      v42 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v27 + 16) = 500
                            * (((v42 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v42) >> 1)) >> 8)
                             - LODWORD(v21[4].Linkage.Blink));
      *(_BYTE *)(v27 + 20) = v21[1].Linkage.Flink;
      *(_BYTE *)(v27 + 21) = BYTE1(v21[-3].Linkage.Flink) & 1;
      *(_QWORD *)(v27 + 24) = *(_QWORD *)&v66[15];
      *(_QWORD *)(v27 + 32) = *(_QWORD *)&v66[19];
      *(_BYTE *)(v27 + 40) = HIBYTE(v66[11]);
      *(_QWORD *)(v27 + 48) = *(_QWORD *)&v66[27];
      *(_QWORD *)(v27 + 56) = *(_QWORD *)&v66[31];
      *(_BYTE *)(v27 + 64) = HIBYTE(v66[23]);
      *(_QWORD *)(v27 + 72) = *(_QWORD *)&v66[35];
      *(_QWORD *)(v27 + 80) = *(_QWORD *)&v66[39];
      *(_DWORD *)(v27 + 88) = HIDWORD(v21[-4].Signature);
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1701736521 )
          v43 = Flink + 13;
        else
          v43 = Flink[1].Flink->Flink;
        *(_DWORD *)(v27 + 92) = v43->Flink;
        if ( LODWORD(Flink->Flink) == 1634496585 )
        {
          if ( LODWORD(Flink[1].Blink) == 3 )
          {
            v54 = Flink->Blink;
            _InterlockedAdd((volatile signed __int32 *)&v54[9], 1u);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v54[23].Blink, &v71);
            while ( LODWORD(v54[24].Flink) )
              ;
            v55 = Flink[2].Flink;
            v56 = Flink->Blink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v55->Flink
                                              + (unsigned int)(LODWORD(v55[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v55[1].Flink)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)&v55[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
            {
              if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
              {
                IppDeleteAdaptiveTableEntry(&v56[41].Blink);
                IppLeaveGroupAtFl(Flink);
              }
              IppAddressTrace(
                4,
                (unsigned int)"Removing multicast group",
                v56->Flink[7].Blink,
                Flink[1].Flink->Flink,
                v56->Blink);
              IppCleanupLocalAddress(Flink);
            }
            KeReleaseInStackQueuedSpinLock(&v71);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v54[9], 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v54[8].Blink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v54);
          }
          else
          {
            v47 = Flink[2].Flink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v47->Flink
                                              + (unsigned int)(LODWORD(v47[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v47[1].Flink)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)&v47[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
            {
              IppCleanupLocalAddress(Flink);
            }
          }
        }
        else if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          if ( HIDWORD(Flink->Flink) == 2 && (BYTE5(Flink[4].Flink) & 9) == 8 )
          {
            _InterlockedAdd((volatile signed __int32 *)&Flink->Blink[19].Flink + 1, 1u);
            v42 = (__int64)Flink->Blink[20].Blink;
            _InterlockedAdd((volatile signed __int32 *)(v42 + 56), 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(Flink, v42);
        }
      }
      v24 = v59;
      v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 1168);
      LODWORD(v2) = v76;
      goto LABEL_51;
    }
    v3 = 261;
    v64 = 261;
LABEL_56:
    v4 = v62;
    v5 = v65;
LABEL_57:
    RtlEndEnumerationHashTable(v20, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v12);
  }
  while ( !v3 );
  if ( v3 == 261 )
  {
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v5);
      if ( !NextCompartment )
        break;
      v5 = *NextCompartment;
      if ( v63 == -1 || v60 == v5 )
        v4 += *((_DWORD *)NextCompartment + 297);
      IppDereferenceCompartment((__int64)NextCompartment);
    }
    v58 = v61 == 0;
    *(_DWORD *)(a1 + 88) = v4;
    if ( v58 )
      return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 88) = v2;
  }
  return v3;
}

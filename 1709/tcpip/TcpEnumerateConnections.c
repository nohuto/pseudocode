/*
 * XREFs of TcpEnumerateConnections @ 0x1C00A4000
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C00A3EDC (TcpEnumerateConnectionType.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C00A4874 (IN6ADDR_SETSOCKADDR.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C012F1F8 (TcpCleanupTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v8; // r13
  KIRQL v9; // di
  __int64 v10; // r14
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  PRTL_DYNAMIC_HASH_TABLE *v13; // rsi
  PKSPIN_LOCK v14; // rbx
  int v15; // edx
  _DWORD *v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rbx
  __int64 v20; // r8
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v23; // r12
  _LIST_ENTRY *v24; // r10
  __int64 v25; // r9
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v27; // rdx
  __int64 v28; // rcx
  _LIST_ENTRY *v29; // rax
  __int64 v30; // r9
  _LIST_ENTRY *v31; // rdx
  __int64 v32; // r10
  _LIST_ENTRY *v33; // rcx
  int v34; // edx
  PKSPIN_LOCK v35; // rbx
  int v36; // edx
  _DWORD *v37; // rcx
  KIRQL v38; // r13
  _LIST_ENTRY *v39; // r10
  __int64 v40; // r9
  _LIST_ENTRY *v41; // rax
  _LIST_ENTRY *v42; // rdx
  __int64 v43; // rcx
  ULONG_PTR *p_Signature; // rdx
  __int64 v45; // r9
  __int64 v46; // r10
  PKSPIN_LOCK v47; // rbx
  int v48; // edx
  _DWORD *v49; // rcx
  PKSPIN_LOCK v50; // rbx
  int v51; // edx
  _DWORD *v52; // rcx
  PKSPIN_LOCK v53; // rbx
  int v54; // edx
  _DWORD *v55; // rcx
  _LIST_ENTRY **v56; // rbx
  KIRQL v57; // r12
  _LIST_ENTRY *v58; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v59; // rcx
  int ThreadObjectCompartmentId; // [rsp+38h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-41h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+58h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int16 v64; // [rsp+D8h] [rbp+57h]

  v8 = a3;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  _InterlockedAdd(dword_1C01F6AB8, 1u);
  if ( !KeTestSpinLock(&qword_1C01F6AB0) )
  {
    _InterlockedDecrement(dword_1C01F6AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &v63);
    _InterlockedAdd(dword_1C01F6AB8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
  }
  v10 = *((_QWORD *)&TcpInetTransport + a1 + 59);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v11
                                      + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01F6AB8);
  KeLowerIrql(v9);
  if ( v10 )
  {
    v12 = 0;
    v64 = 0;
    if ( PartitionCount )
    {
      while ( 2 )
      {
        v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * v12);
        v14 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        v15 = 0;
        if ( *((int *)v14 + 2) >= 0 )
        {
          v16 = v14 + 8;
          do
          {
            while ( *v16 )
              ;
            ++v15;
            v16 += 16;
          }
          while ( v15 <= *((_DWORD *)v14 + 2) );
        }
        RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
        while ( 1 )
        {
          v17 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
          if ( !v17 )
            break;
          if ( *a6 == a5 )
          {
            v59 = v13[1];
LABEL_106:
            RtlEndWeakEnumerationHashTable(v59, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v10);
            return 261LL;
          }
          p_Blink = &v17[-2].Linkage.Blink;
          _InterlockedIncrement((volatile signed __int32 *)&v17[2].Signature);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
          if ( (*((_DWORD *)p_Blink + 29) & 4) != 0
            && (v24 = p_Blink[2], v24 == (_LIST_ENTRY *)v10)
            && LODWORD(p_Blink[93]->Flink) == ThreadObjectCompartmentId )
          {
            v25 = *((unsigned __int16 *)p_Blink + 56);
            Flink = p_Blink[3]->Flink[1].Flink;
            v27 = Flink->Flink;
            v28 = a2 + 56LL * (unsigned int)*a6;
            if ( LOWORD(v24[1].Blink) == 23 )
            {
              IN6ADDR_SETSOCKADDR(v28, v27, LODWORD(Flink->Blink), v25);
            }
            else
            {
              *(_DWORD *)(v28 + 4) = v27->Flink;
              *(_WORD *)v28 = 2;
              *(_WORD *)(v28 + 2) = v25;
              *(_QWORD *)(v28 + 8) = 0LL;
            }
            v29 = p_Blink[3];
            v30 = *((unsigned __int16 *)p_Blink + 57);
            v31 = v29[1].Flink;
            v32 = a2 + 56LL * (unsigned int)*a6;
            if ( LOWORD(p_Blink[2][1].Blink) == 23 )
            {
              IN6ADDR_SETSOCKADDR(v32 + 28, v31, LODWORD(v29->Blink), v30);
            }
            else
            {
              *(_DWORD *)(v32 + 32) = v31->Flink;
              *(_WORD *)(v32 + 28) = 2;
              *(_WORD *)(v32 + 30) = v30;
              *(_QWORD *)(v32 + 36) = 0LL;
            }
            if ( v8 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8) = (*((_BYTE *)p_Blink + 601) & 4) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8 + 1) = (*((_BYTE *)p_Blink + 601) & 0x10) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8 + 2) = (*((_DWORD *)p_Blink + 153) & 0x4000) != 0;
              *(_DWORD *)(32LL * (unsigned int)*a6 + v8 + 4) = *((unsigned __int8 *)p_Blink + 608);
              *(_DWORD *)(32LL * (unsigned int)*a6 + v8 + 8) = *((unsigned __int8 *)p_Blink + 609);
              *(_DWORD *)(32LL * (unsigned int)*a6 + v8 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)p_Blink[79]);
              *(_QWORD *)(32LL * (unsigned int)*a6 + v8 + 16) = p_Blink[81];
              *(_QWORD *)(32LL * (unsigned int)*a6 + v8 + 24) = p_Blink[82];
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8 + 3) = 0;
            }
            if ( a4 )
            {
              *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = (*((_BYTE *)p_Blink + 601) & 0x40) == 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = *((_DWORD *)p_Blink + 27) + 1;
              v33 = p_Blink[87];
              if ( v33 && ((__int64)v33[5].Flink & 2) == 0 )
                v34 = (int)v33[1].Flink;
              else
                v34 = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = v34;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)p_Blink + 141) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
            if ( !*((_DWORD *)p_Blink + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
            {
              if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 64);
              }
              else
              {
                p_Blink[64] = 0LL;
                TcpCleanupTcbWorkQueueRoutine(p_Blink + 64);
              }
            }
            ++*a6;
            v35 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            v36 = 0;
            if ( *((int *)v35 + 2) >= 0 )
            {
              v37 = v35 + 8;
              do
              {
                while ( *v37 )
                  ;
                ++v36;
                v37 += 16;
              }
              while ( v36 <= *((_DWORD *)v35 + 2) );
            }
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
            if ( !*((_DWORD *)p_Blink + 26) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
            {
              if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 64);
              }
              else
              {
                p_Blink[64] = 0LL;
                TcpCleanupTcbWorkQueueRoutine(p_Blink + 64);
              }
            }
            v50 = (PKSPIN_LOCK)*v13;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
            v51 = 0;
            if ( *((int *)v50 + 2) >= 0 )
            {
              v52 = v50 + 8;
              do
              {
                while ( *v52 )
                  ;
                ++v51;
                v52 += 16;
              }
              while ( v51 <= *((_DWORD *)v50 + 2) );
            }
          }
        }
        RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        for ( i = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
              i;
              i = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator) )
        {
          if ( *a6 == a5 )
          {
            v59 = v13[1] + 3;
            goto LABEL_106;
          }
          v56 = &i[-1].Linkage.Blink;
          _InterlockedIncrement((volatile signed __int32 *)&i[-1].Signature);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v56);
          if ( (*((_BYTE *)v56 + 130) & 1) != 0
            && (v58 = v56[9], v58 == (_LIST_ENTRY *)v10)
            && v56[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v58[1].Blink,
              a2 + 56LL * (unsigned int)*a6,
              (__int128 *)v56[10][1].Flink->Flink,
              (int)v56[10][1].Flink->Blink,
              *((_WORD *)v56 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v56[9][1].Blink,
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)(v56 + 13),
              *((_DWORD *)v56 + 30),
              *((_WORD *)v56 + 63));
            if ( v8 )
            {
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8) = (*((_BYTE *)v56 + 130) & 0x10) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8 + 1) = (*((_BYTE *)v56 + 130) & 0x20) != 0;
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8 + 2) = *((_BYTE *)v56 + 130) >> 7;
              *(_DWORD *)(32LL * (unsigned int)*a6 + v8 + 4) = *((unsigned __int8 *)v56 + 163);
              *(_DWORD *)(32LL * (unsigned int)*a6 + v8 + 8) = *((unsigned __int8 *)v56 + 162);
              *(_DWORD *)(32LL * (unsigned int)*a6 + v8 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v56[11][3].Flink);
              *(_QWORD *)(32LL * (unsigned int)*a6 + v8 + 24) = 0LL;
              *(_QWORD *)(32LL * (unsigned int)*a6 + v8 + 16) = 0LL;
              *(_BYTE *)(32LL * (unsigned int)*a6 + v8 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v56 + 42) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v56, v57);
            TcpDereferenceSynTcb(v56);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v56, v57);
            TcpDereferenceSynTcb(v56);
          }
          RtlAcquireScalableWriteLock((__int64)*v13, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        v19 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
        if ( v19 )
        {
          while ( *a6 != a5 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v19[2].Signature);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v19[2].Linkage.Blink);
            if ( BYTE5(v19[2].Signature)
              && (v39 = v19[2].Linkage.Flink, v39 == (_LIST_ENTRY *)v10)
              && v19[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
            {
              v40 = WORD1(v19[3].Linkage.Flink);
              v41 = v19[3].Linkage.Blink[1].Flink;
              v42 = v41->Flink;
              v43 = a2 + 56LL * (unsigned int)*a6;
              if ( LOWORD(v39[1].Blink) == 23 )
              {
                IN6ADDR_SETSOCKADDR(v43, v42, LODWORD(v41->Blink), v40);
              }
              else
              {
                *(_DWORD *)(v43 + 4) = v42->Flink;
                *(_WORD *)v43 = 2;
                *(_WORD *)(v43 + 2) = v40;
                *(_QWORD *)(v43 + 8) = 0LL;
              }
              p_Signature = &v19[3].Signature;
              v45 = WORD2(v19[3].Linkage.Flink);
              v46 = a2 + 56LL * (unsigned int)*a6;
              if ( LOWORD(v19[2].Linkage.Flink[1].Blink) == 23 )
              {
                IN6ADDR_SETSOCKADDR(v46 + 28, p_Signature, HIDWORD(v19[4].Linkage.Blink), v45);
              }
              else
              {
                *(_DWORD *)(v46 + 32) = *(_DWORD *)p_Signature;
                *(_WORD *)(v46 + 28) = 2;
                *(_WORD *)(v46 + 30) = v45;
                *(_QWORD *)(v46 + 36) = 0LL;
              }
              if ( a3 )
                memset((void *)(a3 + 32LL * (unsigned int)*a6), 0, 0x20uLL);
              if ( a4 )
              {
                *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 11;
                *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
                *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
                *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = 6;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)&v19[2].Linkage.Blink, v38);
              if ( !LODWORD(v19[2].Signature) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v19[2].Signature, 0xFFFFFFFF) == 1 )
                TcpCleanupTimeWaitTcb(v19);
              ++*a6;
              v47 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              v48 = 0;
              if ( *((int *)v47 + 2) >= 0 )
              {
                v49 = v47 + 8;
                do
                {
                  while ( *v49 )
                    ;
                  ++v48;
                  v49 += 16;
                }
                while ( v48 <= *((_DWORD *)v47 + 2) );
              }
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&v19[2].Linkage.Blink, v38);
              if ( !LODWORD(v19[2].Signature) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v19[2].Signature, 0xFFFFFFFF) == 1 )
                TcpCleanupTimeWaitTcb(v19);
              v53 = (PKSPIN_LOCK)*v13;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
              v54 = 0;
              if ( *((int *)v53 + 2) >= 0 )
              {
                v55 = v53 + 8;
                do
                {
                  while ( *v55 )
                    ;
                  ++v54;
                  v55 += 16;
                }
                while ( v54 <= *((_DWORD *)v53 + 2) );
              }
            }
            v19 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
            if ( !v19 )
            {
              v8 = a3;
              goto LABEL_17;
            }
          }
          v59 = v13[1] + 1;
          goto LABEL_106;
        }
LABEL_17:
        RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = ++v64;
        if ( v64 < (unsigned __int16)PartitionCount )
          continue;
        break;
      }
    }
    v20 = *(_QWORD *)(v10 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v20
                                      + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      InetCleanupAf(v10);
    }
  }
  return 0LL;
}

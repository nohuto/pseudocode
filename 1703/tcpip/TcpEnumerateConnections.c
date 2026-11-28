/*
 * XREFs of TcpEnumerateConnections @ 0x1C007BFA8
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007BE80 (TcpEnumerateConnectionType.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     CarReleaseCacheAwareReference @ 0x1C003C890 (CarReleaseCacheAwareReference.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0129BDC (TcpCleanupTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbx
  KIRQL v9; // di
  __int64 v10; // r15
  unsigned __int16 v11; // ax
  _DWORD *v12; // rdi
  PRTL_DYNAMIC_HASH_TABLE *v13; // rsi
  PKSPIN_LOCK v14; // rbx
  int v15; // edx
  _DWORD *v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rbx
  KIRQL v21; // al
  _LIST_ENTRY *v22; // r8
  __int16 v23; // r9
  _LIST_ENTRY *v24; // rdx
  int v25; // eax
  IN6_ADDR *v26; // r10
  __int64 v27; // rdx
  __int16 v28; // r8
  int Blink_high; // eax
  __int64 v30; // rdx
  PKSPIN_LOCK v31; // rbx
  int v32; // edx
  _DWORD *v33; // rcx
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v35; // r13
  _LIST_ENTRY *v36; // r8
  __int16 v37; // r9
  _LIST_ENTRY *Flink; // rdx
  int Blink; // eax
  IN6_ADDR *v40; // r10
  __int64 v41; // rdx
  _LIST_ENTRY *v42; // rcx
  __int16 v43; // r8
  int v44; // eax
  IN6_ADDR *v45; // r9
  __int64 v46; // rdx
  _LIST_ENTRY *v47; // rcx
  int v48; // edx
  PKSPIN_LOCK v49; // rbx
  int v50; // edx
  _DWORD *v51; // rcx
  PKSPIN_LOCK v52; // rbx
  int v53; // edx
  _DWORD *v54; // rcx
  PKSPIN_LOCK v55; // rbx
  int v56; // edx
  _DWORD *v57; // rcx
  IN6_ADDR *v58; // rcx
  _DWORD *v59; // rdx
  IN6_ADDR v60; // xmm0
  IN6_ADDR *v61; // rcx
  _DWORD *v62; // rdx
  IN6_ADDR *v63; // rcx
  _DWORD *v64; // rdx
  IN6_ADDR v65; // xmm0
  IN6_ADDR *v66; // rcx
  _DWORD *v67; // rdx
  _LIST_ENTRY **v68; // rbx
  KIRQL v69; // r13
  _LIST_ENTRY *v70; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v71; // rcx
  unsigned __int16 v72; // [rsp+30h] [rbp-50h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+C0h] [rbp+40h]

  v6 = a1;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C01E4B50);
  v10 = *((_QWORD *)&TcpInetTransport + v6 + 59);
  if ( v10 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 16), 1);
  _InterlockedDecrement(dword_1C01E4B58);
  KeLowerIrql(v9);
  if ( !v10 )
    return 0LL;
  v11 = 0;
  v72 = 0;
  if ( !PartitionCount )
    goto LABEL_18;
  v12 = a6;
  while ( 2 )
  {
    v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * v11);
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
      v12 = a6;
    }
    RtlInitWeakEnumerationHashTable(v13[1], &Enumerator);
    while ( 1 )
    {
      v17 = RtlWeaklyEnumerateEntryHashTable(v13[1], &Enumerator);
      if ( !v17 )
        break;
      if ( *v12 == a5 )
      {
        v71 = v13[1];
LABEL_106:
        RtlEndWeakEnumerationHashTable(v71, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        InetDereferenceAf(v10);
        return 261LL;
      }
      p_Blink = &v17[-2].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v17[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      if ( (*((_DWORD *)p_Blink + 29) & 4) != 0
        && (v36 = p_Blink[2], v36 == (_LIST_ENTRY *)v10)
        && LODWORD(p_Blink[93]->Flink) == ThreadObjectCompartmentId )
      {
        v37 = *((_WORD *)p_Blink + 56);
        Flink = p_Blink[3]->Flink[1].Flink;
        Blink = (int)Flink->Blink;
        v40 = (IN6_ADDR *)Flink->Flink;
        v41 = a2 + 56LL * (unsigned int)*v12;
        if ( LOWORD(v36[1].Blink) == 23 )
        {
          *(_DWORD *)(v41 + 4) = 0;
          v63 = (IN6_ADDR *)(v41 + 8);
          *(_WORD *)v41 = 23;
          *(_WORD *)(v41 + 2) = v37;
          v64 = (_DWORD *)(v41 + 24);
          v65 = *v40;
          *v64 = Blink;
          *v63 = v65;
          IN6_UNCANONICALIZE_SCOPE_ID(v63, v64);
        }
        else
        {
          *(_DWORD *)(v41 + 4) = *(_DWORD *)v40->u.Byte;
          *(_WORD *)v41 = 2;
          *(_WORD *)(v41 + 2) = v37;
          *(_QWORD *)(v41 + 8) = 0LL;
        }
        v42 = p_Blink[3];
        v43 = *((_WORD *)p_Blink + 57);
        v44 = (int)v42->Blink;
        v45 = (IN6_ADDR *)v42[1].Flink;
        v46 = 56LL * (unsigned int)*v12;
        if ( LOWORD(p_Blink[2][1].Blink) == 23 )
        {
          *(_DWORD *)(v46 + a2 + 32) = 0;
          v66 = (IN6_ADDR *)(v46 + a2 + 36);
          *(_WORD *)(v46 + a2 + 28) = 23;
          *(_WORD *)(v46 + a2 + 30) = v43;
          v67 = (_DWORD *)(a2 + v46 + 52);
          *v66 = *v45;
          *v67 = v44;
          IN6_UNCANONICALIZE_SCOPE_ID(v66, v67);
        }
        else
        {
          *(_DWORD *)(v46 + a2 + 32) = *(_DWORD *)v45->u.Byte;
          *(_WORD *)(v46 + a2 + 28) = 2;
          *(_WORD *)(v46 + a2 + 30) = v43;
          *(_QWORD *)(v46 + a2 + 36) = 0LL;
        }
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3) = (*((_BYTE *)p_Blink + 601) & 4) != 0;
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3 + 1) = (*((_BYTE *)p_Blink + 601) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3 + 2) = (*((_DWORD *)p_Blink + 153) & 0x4000) != 0;
          *(_DWORD *)(32LL * (unsigned int)*v12 + a3 + 4) = *((unsigned __int8 *)p_Blink + 608);
          *(_DWORD *)(32LL * (unsigned int)*v12 + a3 + 8) = *((unsigned __int8 *)p_Blink + 609);
          *(_DWORD *)(32LL * (unsigned int)*v12 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)p_Blink[79]);
          *(_QWORD *)(32LL * (unsigned int)*v12 + a3 + 16) = p_Blink[81];
          *(_QWORD *)(32LL * (unsigned int)*v12 + a3 + 24) = p_Blink[82];
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_BYTE *)(a4 + 16LL * (unsigned int)*v12 + 4) = (~*((_BYTE *)p_Blink + 601) & 0x40) != 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12) = *((_DWORD *)p_Blink + 27) + 1;
          v47 = p_Blink[87];
          if ( v47 && ((__int64)v47[5].Flink & 2) == 0 )
            v48 = (int)v47[1].Flink;
          else
            v48 = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12 + 8) = v48;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12 + 12) = (int)(*((_DWORD *)p_Blink + 141) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v35);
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
        ++*v12;
        v49 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        v50 = 0;
        if ( *((int *)v49 + 2) >= 0 )
        {
          v51 = v49 + 8;
          do
          {
            while ( *v51 )
              ;
            ++v50;
            v51 += 16;
          }
          while ( v50 <= *((_DWORD *)v49 + 2) );
          goto LABEL_62;
        }
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v35);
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
        v55 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        v56 = 0;
        if ( *((int *)v55 + 2) >= 0 )
        {
          v57 = v55 + 8;
          do
          {
            while ( *v57 )
              ;
            ++v56;
            v57 += 16;
          }
          while ( v56 <= *((_DWORD *)v55 + 2) );
LABEL_62:
          v12 = a6;
        }
      }
    }
    RtlEndWeakEnumerationHashTable(v13[1], &Enumerator);
    RtlInitWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
    for ( i = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator);
          i;
          i = RtlWeaklyEnumerateEntryHashTable(v13[1] + 3, &Enumerator) )
    {
      if ( *v12 == a5 )
      {
        v71 = v13[1] + 3;
        goto LABEL_106;
      }
      v68 = &i[-1].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&i[-1].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v68);
      if ( (*((_BYTE *)v68 + 130) & 1) != 0
        && (v70 = v68[9], v70 == (_LIST_ENTRY *)v10)
        && v68[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
      {
        INETADDR_SETSOCKADDR(
          (__int16)v70[1].Blink,
          a2 + 56LL * (unsigned int)*v12,
          (__int128 *)v68[10][1].Flink->Flink,
          (int)v68[10][1].Flink->Blink,
          *((_WORD *)v68 + 62));
        INETADDR_SETSOCKADDR(
          (__int16)v68[9][1].Blink,
          56LL * (unsigned int)*v12 + a2 + 28,
          (__int128 *)(v68 + 13),
          *((_DWORD *)v68 + 30),
          *((_WORD *)v68 + 63));
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3) = (*((_BYTE *)v68 + 130) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3 + 1) = (*((_BYTE *)v68 + 130) & 0x20) != 0;
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3 + 2) = *((_BYTE *)v68 + 130) >> 7;
          *(_DWORD *)(32LL * (unsigned int)*v12 + a3 + 4) = *((unsigned __int8 *)v68 + 163);
          *(_DWORD *)(32LL * (unsigned int)*v12 + a3 + 8) = *((unsigned __int8 *)v68 + 162);
          *(_DWORD *)(32LL * (unsigned int)*v12 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v68[11][3].Flink);
          *(_QWORD *)(32LL * (unsigned int)*v12 + a3 + 24) = 0LL;
          *(_QWORD *)(32LL * (unsigned int)*v12 + a3 + 16) = 0LL;
          *(_BYTE *)(32LL * (unsigned int)*v12 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12) = 4;
          *(_BYTE *)(a4 + 16LL * (unsigned int)*v12 + 4) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12 + 12) = (int)(*((_DWORD *)v68 + 42) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v68, v69);
        TcpDereferenceSynTcb(v68);
        ++*v12;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v68, v69);
        TcpDereferenceSynTcb(v68);
      }
      RtlAcquireScalableWriteLock((__int64)*v13, &LockHandle);
    }
    RtlEndWeakEnumerationHashTable(v13[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
    while ( 1 )
    {
      v19 = RtlWeaklyEnumerateEntryHashTable(v13[1] + 1, &Enumerator);
      if ( !v19 )
        break;
      if ( *v12 == a5 )
      {
        v71 = v13[1] + 1;
        goto LABEL_106;
      }
      _InterlockedAdd((volatile signed __int32 *)&v19[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v19[2].Linkage.Blink);
      NewIrql = v21;
      if ( BYTE5(v19[2].Signature)
        && (v22 = v19[2].Linkage.Flink, v22 == (_LIST_ENTRY *)v10)
        && v19[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
      {
        v23 = WORD1(v19[3].Linkage.Flink);
        v24 = v19[3].Linkage.Blink[1].Flink;
        v25 = (int)v24->Blink;
        v26 = (IN6_ADDR *)v24->Flink;
        v27 = a2 + 56LL * (unsigned int)*v12;
        if ( LOWORD(v22[1].Blink) == 23 )
        {
          *(_DWORD *)(v27 + 4) = 0;
          v58 = (IN6_ADDR *)(v27 + 8);
          *(_WORD *)v27 = 23;
          *(_WORD *)(v27 + 2) = v23;
          v59 = (_DWORD *)(v27 + 24);
          v60 = *v26;
          *v59 = v25;
          *v58 = v60;
          IN6_UNCANONICALIZE_SCOPE_ID(v58, v59);
        }
        else
        {
          *(_DWORD *)(v27 + 4) = *(_DWORD *)v26->u.Byte;
          *(_WORD *)v27 = 2;
          *(_WORD *)(v27 + 2) = v23;
          *(_QWORD *)(v27 + 8) = 0LL;
        }
        v28 = WORD2(v19[3].Linkage.Flink);
        Blink_high = HIDWORD(v19[4].Linkage.Blink);
        v30 = 56LL * (unsigned int)*v12;
        if ( LOWORD(v19[2].Linkage.Flink[1].Blink) == 23 )
        {
          *(_DWORD *)(v30 + a2 + 32) = 0;
          v61 = (IN6_ADDR *)(v30 + a2 + 36);
          *(_WORD *)(v30 + a2 + 28) = 23;
          *(_WORD *)(v30 + a2 + 30) = v28;
          v62 = (_DWORD *)(a2 + v30 + 52);
          *v61 = *(IN6_ADDR *)&v19[3].Signature;
          *v62 = Blink_high;
          IN6_UNCANONICALIZE_SCOPE_ID(v61, v62);
        }
        else
        {
          *(_DWORD *)(v30 + a2 + 32) = v19[3].Signature;
          *(_WORD *)(v30 + a2 + 28) = 2;
          *(_WORD *)(v30 + a2 + 30) = v28;
          *(_QWORD *)(v30 + a2 + 36) = 0LL;
        }
        if ( a3 )
          memset((void *)(a3 + 32LL * (unsigned int)*v12), 0, 0x20uLL);
        if ( a4 )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12) = 11;
          *(_BYTE *)(a4 + 16LL * (unsigned int)*v12 + 4) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*v12 + 12) = 6;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)&v19[2].Linkage.Blink, NewIrql);
        if ( !LODWORD(v19[2].Signature) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v19[2].Signature, 0xFFFFFFFF) == 1 )
          TcpCleanupTimeWaitTcb(v19);
        ++*v12;
        v31 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        v32 = 0;
        if ( *((int *)v31 + 2) >= 0 )
        {
          v33 = v31 + 8;
          do
          {
            while ( *v33 )
              ;
            ++v32;
            v33 += 16;
          }
          while ( v32 <= *((_DWORD *)v31 + 2) );
LABEL_40:
          v12 = a6;
          continue;
        }
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&v19[2].Linkage.Blink, v21);
        if ( !LODWORD(v19[2].Signature) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v19[2].Signature, 0xFFFFFFFF) == 1 )
          TcpCleanupTimeWaitTcb(v19);
        v52 = (PKSPIN_LOCK)*v13;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
        v53 = 0;
        if ( *((int *)v52 + 2) >= 0 )
        {
          v54 = v52 + 8;
          do
          {
            while ( *v54 )
              ;
            ++v53;
            v54 += 16;
          }
          while ( v53 <= *((_DWORD *)v52 + 2) );
          goto LABEL_40;
        }
      }
    }
    RtlEndWeakEnumerationHashTable(v13[1] + 1, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = ++v72;
    if ( v72 < (unsigned __int16)PartitionCount )
      continue;
    break;
  }
LABEL_18:
  if ( CarReleaseCacheAwareReference(*(_QWORD *)(v10 + 16)) )
    InetCleanupAf(v10);
  return 0LL;
}

/*
 * XREFs of TcpEnumerateConnections @ 0x1C0087EC0
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C0087CB4 (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C0001B6C (TcpCleanupTimeWaitTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C0088880 (IN6ADDR_SETSOCKADDR.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v9; // r15
  bool v10; // cf
  unsigned __int16 v11; // ax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  PRTL_DYNAMIC_HASH_TABLE *v14; // rsi
  PKSPIN_LOCK v15; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  PKSPIN_LOCK v18; // rbx
  int v19; // edx
  _DWORD *v20; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v23; // r14
  _LIST_ENTRY *v24; // r9
  __int16 v25; // r10
  _LIST_ENTRY *Flink; // rdx
  int Blink; // eax
  _LIST_ENTRY *v28; // r11
  __int64 v29; // r8
  _WORD *v30; // rdx
  _LIST_ENTRY v31; // xmm0
  __int128 *v32; // rcx
  int v33; // ecx
  _LIST_ENTRY *v34; // rcx
  __int16 v35; // dx
  int v36; // eax
  _LIST_ENTRY *v37; // r9
  __int64 v38; // r8
  __int64 v39; // rdx
  _LIST_ENTRY v40; // xmm0
  __int128 *v41; // rcx
  int v42; // ecx
  _LIST_ENTRY *v43; // rcx
  int v44; // edx
  PKSPIN_LOCK v45; // rbx
  int v46; // edx
  _DWORD *v47; // rcx
  KIRQL v48; // r15
  _LIST_ENTRY *v49; // r10
  __int64 v50; // r9
  _LIST_ENTRY *v51; // rax
  _LIST_ENTRY *v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r9
  ULONG_PTR *p_Signature; // rdx
  __int64 v56; // r10
  PKSPIN_LOCK v57; // rbx
  int v58; // edx
  _DWORD *v59; // rcx
  PKSPIN_LOCK v60; // rbx
  int v61; // edx
  _DWORD *v62; // rcx
  char v64; // al
  char v65; // al
  _LIST_ENTRY **v66; // rbx
  KIRQL v67; // r14
  _LIST_ENTRY *v68; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v69; // rcx
  __int64 v70; // rcx
  unsigned __int16 v71; // [rsp+30h] [rbp-89h]
  int ThreadObjectCompartmentId; // [rsp+34h] [rbp-85h]
  __int64 v73; // [rsp+40h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-69h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+68h] [rbp-51h] BYREF
  _LIST_ENTRY v77; // [rsp+90h] [rbp-29h] BYREF
  _LIST_ENTRY v78; // [rsp+A0h] [rbp-19h] BYREF

  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v73 = InetFindAndReferenceAf(&TcpInetTransport, a1);
  v9 = v73;
  if ( !v73 )
    return 0LL;
  v10 = PartitionCount != 0;
  v11 = 0;
  while ( 2 )
  {
    v71 = v11;
    if ( !v10 )
    {
      InetDereferenceAf(v9);
      return 0LL;
    }
    v14 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 128 * (unsigned __int64)v11);
    v15 = (PKSPIN_LOCK)*v14;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
    v16 = 0;
    if ( *((int *)v15 + 2) >= 0 )
    {
      v17 = v15 + 8;
      do
      {
        while ( *v17 )
          ;
        ++v16;
        v17 += 16;
      }
      while ( v16 <= *((_DWORD *)v15 + 2) );
      v9 = v73;
    }
    RtlInitWeakEnumerationHashTable(v14[1], &Enumerator);
    while ( 1 )
    {
      v21 = RtlWeaklyEnumerateEntryHashTable(v14[1], &Enumerator);
      if ( !v21 )
        break;
      if ( *a6 == a5 )
      {
        v69 = v14[1];
LABEL_167:
        RtlEndWeakEnumerationHashTable(v69, &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v70 = v9;
        goto LABEL_169;
      }
      p_Blink = &v21[-2].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v21[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      if ( (*((_DWORD *)p_Blink + 29) & 4) != 0
        && (v24 = p_Blink[2], v24 == (_LIST_ENTRY *)v9)
        && LODWORD(p_Blink[90]->Flink) == ThreadObjectCompartmentId )
      {
        v25 = *((_WORD *)p_Blink + 56);
        Flink = p_Blink[3]->Flink[1].Flink;
        Blink = (int)Flink->Blink;
        v28 = Flink->Flink;
        v29 = a2 + 56LL * (unsigned int)*a6;
        if ( LOWORD(v24[1].Blink) == 23 )
        {
          *(_WORD *)(v29 + 2) = v25;
          v30 = (_WORD *)(v29 + 8);
          *(_WORD *)v29 = 23;
          *(_DWORD *)(v29 + 4) = 0;
          v31 = *v28;
          *(_DWORD *)(v29 + 24) = Blink;
          *(_LIST_ENTRY *)(v29 + 8) = v31;
          if ( *(_BYTE *)(v29 + 8) == 0xFF )
          {
            v33 = *(_BYTE *)(v29 + 9) & 0xF;
          }
          else
          {
            v32 = (__int128 *)(v29 + 8);
            if ( ((unsigned __int8)v30 & 1) != 0 )
            {
              v77 = v31;
              v32 = (__int128 *)&v77;
            }
            if ( (*(_BYTE *)v32 != 0xFE || (*((_BYTE *)v32 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v32
               || *((_WORD *)v32 + 1)
               || *((_WORD *)v32 + 2)
               || *((_WORD *)v32 + 3)
               || *((_WORD *)v32 + 4)
               || *((_WORD *)v32 + 5)
               || *((_WORD *)v32 + 6)
               || *((_WORD *)v32 + 7) != 256) )
            {
              if ( *(_BYTE *)v32 != 0xFE || (v64 = *((_BYTE *)v32 + 1), v33 = 5, (v64 & 0xC0) != 0xC0) )
                v33 = 14;
            }
            else
            {
              v33 = 2;
            }
          }
          if ( !*v30
            && !*(_WORD *)(v29 + 10)
            && !*(_WORD *)(v29 + 12)
            && !*(_WORD *)(v29 + 14)
            && !*(_WORD *)(v29 + 16)
            && !*(_WORD *)(v29 + 18)
            && !*(_WORD *)(v29 + 20)
            && *(_WORD *)(v29 + 22) == 256
            || v33 == 14 )
          {
            *(_DWORD *)(v29 + 24) = 0;
          }
          if ( *(_DWORD *)(v29 + 24) >> 28 == v33 )
            *(_DWORD *)(v29 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v29 + 4) = v28->Flink;
          *(_WORD *)(v29 + 2) = v25;
          *(_WORD *)v29 = 2;
          *(_QWORD *)(v29 + 8) = 0LL;
        }
        v34 = p_Blink[3];
        v35 = *((_WORD *)p_Blink + 57);
        v36 = (int)v34->Blink;
        v37 = v34[1].Flink;
        v38 = 56LL * (unsigned int)*a6;
        v9 = v73;
        if ( LOWORD(p_Blink[2][1].Blink) == 23 )
        {
          *(_WORD *)(v38 + a2 + 30) = v35;
          *(_WORD *)(v38 + a2 + 28) = 23;
          v39 = v38 + a2 + 36;
          *(_DWORD *)(v38 + a2 + 32) = 0;
          v40 = *v37;
          *(_DWORD *)(v38 + a2 + 52) = v36;
          *(_LIST_ENTRY *)v39 = v40;
          if ( *(_BYTE *)v39 == 0xFF )
          {
            v42 = *(_BYTE *)(v39 + 1) & 0xF;
          }
          else
          {
            v41 = (__int128 *)(v38 + a2 + 36);
            if ( (v39 & 1) != 0 )
            {
              v78 = v40;
              v41 = (__int128 *)&v78;
            }
            if ( (*(_BYTE *)v41 != 0xFE || (*((_BYTE *)v41 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v41
               || *((_WORD *)v41 + 1)
               || *((_WORD *)v41 + 2)
               || *((_WORD *)v41 + 3)
               || *((_WORD *)v41 + 4)
               || *((_WORD *)v41 + 5)
               || *((_WORD *)v41 + 6)
               || *((_WORD *)v41 + 7) != 256) )
            {
              if ( *(_BYTE *)v41 != 0xFE || (v65 = *((_BYTE *)v41 + 1), v42 = 5, (v65 & 0xC0) != 0xC0) )
                v42 = 14;
            }
            else
            {
              v42 = 2;
            }
          }
          if ( !*(_WORD *)v39
            && !*(_WORD *)(v39 + 2)
            && !*(_WORD *)(v39 + 4)
            && !*(_WORD *)(v39 + 6)
            && !*(_WORD *)(v39 + 8)
            && !*(_WORD *)(v39 + 10)
            && !*(_WORD *)(v39 + 12)
            && *(_WORD *)(v39 + 14) == 256
            || v42 == 14 )
          {
            *(_DWORD *)(v38 + a2 + 52) = 0;
          }
          if ( *(_DWORD *)(v38 + a2 + 52) >> 28 == v42 )
            *(_DWORD *)(v38 + a2 + 52) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v38 + a2 + 32) = v37->Flink;
          *(_WORD *)(v38 + a2 + 28) = 2;
          *(_WORD *)(v38 + a2 + 30) = v35;
          *(_QWORD *)(v38 + a2 + 36) = 0LL;
        }
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = ((_BYTE)p_Blink[72] & 4) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = ((_BYTE)p_Blink[72] & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*((_DWORD *)p_Blink + 147) & 0x8000) != 0;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)p_Blink + 584);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)p_Blink + 585);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)p_Blink[76]);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = p_Blink[78];
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = p_Blink[79];
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = (~*((_BYTE *)p_Blink + 576) & 0x40) != 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = *((_DWORD *)p_Blink + 27) + 1;
          v43 = p_Blink[84];
          if ( v43 && ((__int64)v43[5].Flink & 2) == 0 )
            v44 = (int)v43[1].Flink;
          else
            v44 = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = v44;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)p_Blink + 135) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v23);
        if ( !*((_DWORD *)p_Blink + 26) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 61);
          }
          else
          {
            p_Blink[61] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(p_Blink + 61);
          }
        }
        ++*a6;
        v45 = (PKSPIN_LOCK)*v14;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
        v46 = 0;
        if ( *((int *)v45 + 2) >= 0 )
        {
          v47 = v45 + 8;
          do
          {
            while ( *v47 )
              ;
            ++v46;
            v47 += 16;
          }
          while ( v46 <= *((_DWORD *)v45 + 2) );
          goto LABEL_20;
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
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 61);
          }
          else
          {
            p_Blink[61] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(p_Blink + 61);
          }
        }
        v18 = (PKSPIN_LOCK)*v14;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
        v19 = 0;
        if ( *((int *)v18 + 2) >= 0 )
        {
          v20 = v18 + 8;
          do
          {
            while ( *v20 )
              ;
            ++v19;
            v20 += 16;
          }
          while ( v19 <= *((_DWORD *)v18 + 2) );
LABEL_20:
          v9 = v73;
        }
      }
    }
    RtlEndWeakEnumerationHashTable(v14[1], &Enumerator);
    RtlInitWeakEnumerationHashTable(v14[1] + 3, &Enumerator);
    for ( i = RtlWeaklyEnumerateEntryHashTable(v14[1] + 3, &Enumerator);
          i;
          i = RtlWeaklyEnumerateEntryHashTable(v14[1] + 3, &Enumerator) )
    {
      if ( *a6 == a5 )
      {
        v69 = v14[1] + 3;
        goto LABEL_167;
      }
      v66 = &i[-1].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&i[-1].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v67 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v66);
      if ( (*((_BYTE *)v66 + 130) & 1) != 0
        && (v68 = v66[9], v68 == (_LIST_ENTRY *)v9)
        && v66[11][5].Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
      {
        INETADDR_SETSOCKADDR(
          (__int16)v68[1].Blink,
          a2 + 56LL * (unsigned int)*a6,
          (int *)v66[10][1].Flink->Flink,
          (unsigned int)v66[10][1].Flink->Blink,
          *((_WORD *)v66 + 62));
        INETADDR_SETSOCKADDR(
          (__int16)v66[9][1].Blink,
          56LL * (unsigned int)*a6 + a2 + 28,
          (int *)v66 + 26,
          *((_DWORD *)v66 + 30),
          *((_WORD *)v66 + 63));
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v66 + 130) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v66 + 130) & 0x20) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v66 + 130) >> 7;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v66 + 159);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v66 + 158);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v66[11][3].Flink);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 4;
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v66 + 41) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v66, v67);
        TcpDereferenceSynTcb(v66);
        ++*a6;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v66, v67);
        TcpDereferenceSynTcb(v66);
      }
      RtlAcquireScalableWriteLock((__int64)*v14, &LockHandle);
    }
    RtlEndWeakEnumerationHashTable(v14[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable(v14[1] + 1, &Enumerator);
    v13 = RtlWeaklyEnumerateEntryHashTable(v14[1] + 1, &Enumerator);
    if ( !v13 )
    {
LABEL_6:
      RtlEndWeakEnumerationHashTable(v14[1] + 1, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = v71 + 1;
      v10 = (unsigned __int16)(v71 + 1) < (unsigned __int16)PartitionCount;
      continue;
    }
    break;
  }
  while ( *a6 != a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)&v13[2].Signature, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v13[2].Linkage.Blink);
    if ( BYTE5(v13[2].Signature)
      && (v49 = v13[2].Linkage.Flink, v49 == (_LIST_ENTRY *)v73)
      && v13[5].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
    {
      v50 = WORD1(v13[3].Linkage.Flink);
      v51 = v13[3].Linkage.Blink[1].Flink;
      v52 = v51->Flink;
      v53 = a2 + 56LL * (unsigned int)*a6;
      if ( LOWORD(v49[1].Blink) == 23 )
      {
        IN6ADDR_SETSOCKADDR(v53, v52, LODWORD(v51->Blink), v50);
      }
      else
      {
        *(_DWORD *)(v53 + 4) = v52->Flink;
        *(_WORD *)v53 = 2;
        *(_WORD *)(v53 + 2) = v50;
        *(_QWORD *)(v53 + 8) = 0LL;
      }
      v54 = WORD2(v13[3].Linkage.Flink);
      p_Signature = &v13[3].Signature;
      v56 = 56LL * (unsigned int)*a6 + a2 + 28;
      if ( LOWORD(v13[2].Linkage.Flink[1].Blink) == 23 )
      {
        IN6ADDR_SETSOCKADDR(56LL * (unsigned int)*a6 + a2 + 28, p_Signature, LODWORD(v13[4].Linkage.Blink), v54);
      }
      else
      {
        *(_DWORD *)(v56 + 4) = *(_DWORD *)p_Signature;
        *(_WORD *)v56 = 2;
        *(_WORD *)(v56 + 2) = v54;
        *(_QWORD *)(v56 + 8) = 0LL;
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
      KeReleaseSpinLock((PKSPIN_LOCK)&v13[2].Linkage.Blink, v48);
      if ( !LODWORD(v13[2].Signature) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb((__int64)v13);
      ++*a6;
      v57 = (PKSPIN_LOCK)*v14;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
      v58 = 0;
      if ( *((int *)v57 + 2) >= 0 )
      {
        v59 = v57 + 8;
        do
        {
          while ( *v59 )
            ;
          ++v58;
          v59 += 16;
        }
        while ( v58 <= *((_DWORD *)v57 + 2) );
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&v13[2].Linkage.Blink, v48);
      if ( !LODWORD(v13[2].Signature) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb((__int64)v13);
      v60 = (PKSPIN_LOCK)*v14;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v14)->Flags, &LockHandle);
      v61 = 0;
      if ( *((int *)v60 + 2) >= 0 )
      {
        v62 = v60 + 8;
        do
        {
          while ( *v62 )
            ;
          ++v61;
          v62 += 16;
        }
        while ( v61 <= *((_DWORD *)v60 + 2) );
      }
    }
    v13 = RtlWeaklyEnumerateEntryHashTable(v14[1] + 1, &Enumerator);
    if ( !v13 )
    {
      v9 = v73;
      goto LABEL_6;
    }
  }
  RtlEndWeakEnumerationHashTable(v14[1] + 1, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v70 = v73;
LABEL_169:
  InetDereferenceAf(v70);
  return 261LL;
}

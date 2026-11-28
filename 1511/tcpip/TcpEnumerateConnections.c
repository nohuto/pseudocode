/*
 * XREFs of TcpEnumerateConnections @ 0x1C0097860
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009769C (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     CarReleaseCacheAwareReference @ 0x1C002A21C (CarReleaseCacheAwareReference.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005D3C8 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0123DA0 (TcpCleanupTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v7; // r15
  __int64 v8; // r13
  bool v9; // cf
  unsigned __int16 v10; // ax
  int v11; // edx
  _DWORD *v12; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rbx
  PRTL_DYNAMIC_HASH_TABLE *v16; // rsi
  PKSPIN_LOCK v17; // rbx
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v19; // al
  KIRQL v20; // r14
  _LIST_ENTRY *v21; // r9
  __int16 v22; // r10
  _LIST_ENTRY *Flink; // rcx
  int Blink; // eax
  _LIST_ENTRY *v25; // r11
  __int64 v26; // r8
  _WORD *v27; // rdx
  _LIST_ENTRY v28; // xmm0
  __int128 *v29; // rcx
  int v30; // ecx
  _LIST_ENTRY *v31; // rcx
  __int16 v32; // dx
  int v33; // eax
  _LIST_ENTRY *v34; // r9
  __int64 v35; // r8
  __int64 v36; // rdx
  _LIST_ENTRY v37; // xmm0
  __int128 *v38; // rcx
  int v39; // ecx
  _LIST_ENTRY *v40; // rcx
  int v41; // edx
  __int64 v42; // rdx
  PKSPIN_LOCK v43; // rbx
  int v44; // edx
  _DWORD *v45; // rcx
  __int64 v46; // rdx
  PKSPIN_LOCK v47; // rbx
  int v48; // edx
  _DWORD *v49; // rcx
  KIRQL v50; // al
  KIRQL v51; // r15
  _LIST_ENTRY *v52; // r9
  __int16 v53; // r10
  _LIST_ENTRY *v54; // rdx
  int v55; // ecx
  _LIST_ENTRY *v56; // r11
  __int64 v57; // r8
  __int16 v58; // r8
  int v59; // eax
  __int64 v60; // rdx
  PKSPIN_LOCK v61; // rbx
  int v62; // edx
  _DWORD *v63; // rcx
  PKSPIN_LOCK v64; // rbx
  int v65; // edx
  _DWORD *v66; // rcx
  _LIST_ENTRY v68; // xmm0
  IN6_ADDR *v69; // rcx
  _DWORD *v70; // rdx
  char v71; // al
  char v72; // al
  _LIST_ENTRY **v73; // rbx
  KIRQL v74; // r14
  _LIST_ENTRY *v75; // r10
  _RTL_DYNAMIC_HASH_TABLE *v76; // rcx
  unsigned __int16 v77; // [rsp+30h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-61h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+60h] [rbp-49h] BYREF
  _LIST_ENTRY v82; // [rsp+88h] [rbp-21h] BYREF
  _LIST_ENTRY v83; // [rsp+98h] [rbp-11h] BYREF

  v7 = a4;
  v8 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( !v8 )
    return 0LL;
  v9 = PartitionCount != 0;
  v10 = 0;
  while ( 2 )
  {
    v77 = v10;
    if ( !v9 )
    {
      if ( CarReleaseCacheAwareReference(*(_QWORD *)(v8 + 16)) )
        InetCleanupAf(v8);
      return 0LL;
    }
    v16 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * v10);
    v17 = (PKSPIN_LOCK)*v16;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
    v11 = 0;
    if ( *((int *)v17 + 2) >= 0 )
    {
      v12 = v17 + 8;
      do
      {
        while ( *v12 )
          ;
        ++v11;
        v12 += 16;
      }
      while ( v11 <= *((_DWORD *)v17 + 2) );
      v7 = a4;
    }
    RtlInitWeakEnumerationHashTable(v16[1], &Enumerator);
    while ( 1 )
    {
      v13 = RtlWeaklyEnumerateEntryHashTable(v16[1], &Enumerator);
      if ( !v13 )
        break;
      if ( *a6 == a5 )
      {
        v76 = v16[1];
        goto LABEL_159;
      }
      p_Blink = &v13[-2].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v13[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      v20 = v19;
      if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 && (v21 = p_Blink[2], v21 == (_LIST_ENTRY *)v8) )
      {
        v22 = *((_WORD *)p_Blink + 56);
        Flink = p_Blink[3]->Flink[1].Flink;
        Blink = (int)Flink->Blink;
        v25 = Flink->Flink;
        v26 = a2 + 56LL * (unsigned int)*a6;
        if ( LOWORD(v21[1].Blink) == 23 )
        {
          *(_WORD *)(v26 + 2) = v22;
          v27 = (_WORD *)(v26 + 8);
          *(_WORD *)v26 = 23;
          *(_DWORD *)(v26 + 4) = 0;
          v28 = *v25;
          *(_DWORD *)(v26 + 24) = Blink;
          *(_LIST_ENTRY *)(v26 + 8) = v28;
          if ( *(_BYTE *)(v26 + 8) == 0xFF )
          {
            v30 = *(_BYTE *)(v26 + 9) & 0xF;
          }
          else
          {
            v29 = (__int128 *)(v26 + 8);
            if ( ((unsigned __int8)v27 & 1) != 0 )
            {
              v83 = v28;
              v29 = (__int128 *)&v83;
            }
            if ( (*(_BYTE *)v29 != 0xFE || (*((_BYTE *)v29 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v29
               || *((_WORD *)v29 + 1)
               || *((_WORD *)v29 + 2)
               || *((_WORD *)v29 + 3)
               || *((_WORD *)v29 + 4)
               || *((_WORD *)v29 + 5)
               || *((_WORD *)v29 + 6)
               || *((_WORD *)v29 + 7) != 256) )
            {
              if ( *(_BYTE *)v29 != 0xFE || (v71 = *((_BYTE *)v29 + 1), v30 = 5, (v71 & 0xC0) != 0xC0) )
                v30 = 14;
            }
            else
            {
              v30 = 2;
            }
          }
          if ( !*v27
            && !*(_WORD *)(v26 + 10)
            && !*(_WORD *)(v26 + 12)
            && !*(_WORD *)(v26 + 14)
            && !*(_WORD *)(v26 + 16)
            && !*(_WORD *)(v26 + 18)
            && !*(_WORD *)(v26 + 20)
            && *(_WORD *)(v26 + 22) == 256
            || v30 == 14 )
          {
            *(_DWORD *)(v26 + 24) = 0;
          }
          if ( *(_DWORD *)(v26 + 24) >> 28 == v30 )
            *(_DWORD *)(v26 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v26 + 4) = v25->Flink;
          *(_WORD *)(v26 + 2) = v22;
          *(_WORD *)v26 = 2;
          *(_QWORD *)(v26 + 8) = 0LL;
        }
        v31 = p_Blink[3];
        v32 = *((_WORD *)p_Blink + 57);
        v33 = (int)v31->Blink;
        v34 = v31[1].Flink;
        v35 = 56LL * (unsigned int)*a6;
        if ( LOWORD(p_Blink[2][1].Blink) == 23 )
        {
          *(_WORD *)(v35 + a2 + 30) = v32;
          *(_WORD *)(v35 + a2 + 28) = 23;
          v36 = v35 + a2 + 36;
          *(_DWORD *)(v35 + a2 + 32) = 0;
          v37 = *v34;
          *(_DWORD *)(v35 + a2 + 52) = v33;
          *(_LIST_ENTRY *)v36 = v37;
          if ( *(_BYTE *)v36 == 0xFF )
          {
            v39 = *(_BYTE *)(v36 + 1) & 0xF;
          }
          else
          {
            v38 = (__int128 *)(v35 + a2 + 36);
            if ( (v36 & 1) != 0 )
            {
              v82 = v37;
              v38 = (__int128 *)&v82;
            }
            if ( (*(_BYTE *)v38 != 0xFE || (*((_BYTE *)v38 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v38
               || *((_WORD *)v38 + 1)
               || *((_WORD *)v38 + 2)
               || *((_WORD *)v38 + 3)
               || *((_WORD *)v38 + 4)
               || *((_WORD *)v38 + 5)
               || *((_WORD *)v38 + 6)
               || *((_WORD *)v38 + 7) != 256) )
            {
              if ( *(_BYTE *)v38 != 0xFE || (v72 = *((_BYTE *)v38 + 1), v39 = 5, (v72 & 0xC0) != 0xC0) )
                v39 = 14;
            }
            else
            {
              v39 = 2;
            }
          }
          if ( !*(_WORD *)v36
            && !*(_WORD *)(v36 + 2)
            && !*(_WORD *)(v36 + 4)
            && !*(_WORD *)(v36 + 6)
            && !*(_WORD *)(v36 + 8)
            && !*(_WORD *)(v36 + 10)
            && !*(_WORD *)(v36 + 12)
            && *(_WORD *)(v36 + 14) == 256
            || v39 == 14 )
          {
            *(_DWORD *)(v35 + a2 + 52) = 0;
          }
          if ( *(_DWORD *)(v35 + a2 + 52) >> 28 == v39 )
            *(_DWORD *)(v35 + a2 + 52) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v35 + a2 + 32) = v34->Flink;
          *(_WORD *)(v35 + a2 + 28) = 2;
          *(_WORD *)(v35 + a2 + 30) = v32;
          *(_QWORD *)(v35 + a2 + 36) = 0LL;
        }
        v7 = a4;
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = ((_BYTE)p_Blink[71] & 4) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = ((_BYTE)p_Blink[71] & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*((_DWORD *)p_Blink + 145) & 0x8000) != 0;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)p_Blink + 576);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)p_Blink + 577);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)p_Blink[75]);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = p_Blink[77];
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = p_Blink[78];
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( a4 )
        {
          *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = (~*((_BYTE *)p_Blink + 568) & 0x40) != 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = *((_DWORD *)p_Blink + 27) + 1;
          v40 = p_Blink[84];
          if ( v40 && ((__int64)v40[5].Flink & 2) == 0 )
            v41 = (int)v40[1].Flink;
          else
            v41 = 0;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = v41;
          *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)p_Blink + 133) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v20);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 60);
          }
          else
          {
            p_Blink[60] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(p_Blink + 60, v42);
          }
        }
        ++*a6;
        v43 = (PKSPIN_LOCK)*v16;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
        v44 = 0;
        if ( *((int *)v43 + 2) >= 0 )
        {
          v45 = v43 + 8;
          do
          {
            while ( *v45 )
              ;
            ++v44;
            v45 += 16;
          }
          while ( v44 <= *((_DWORD *)v43 + 2) );
          goto LABEL_56;
        }
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v19);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 60);
          }
          else
          {
            p_Blink[60] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(p_Blink + 60, v46);
          }
        }
        v47 = (PKSPIN_LOCK)*v16;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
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
LABEL_56:
          v7 = a4;
        }
      }
    }
    RtlEndWeakEnumerationHashTable(v16[1], &Enumerator);
    RtlInitWeakEnumerationHashTable(v16[1] + 3, &Enumerator);
    for ( i = RtlWeaklyEnumerateEntryHashTable(v16[1] + 3, &Enumerator);
          i;
          i = RtlWeaklyEnumerateEntryHashTable(v16[1] + 3, &Enumerator) )
    {
      if ( *a6 == a5 )
      {
        v76 = v16[1] + 3;
        goto LABEL_159;
      }
      v73 = &i[-1].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&i[-1].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v74 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v73);
      if ( (*((_BYTE *)v73 + 130) & 1) != 0 && (v75 = v73[9], v75 == (_LIST_ENTRY *)v8) )
      {
        INETADDR_SETSOCKADDR(
          (__int16)v75[1].Blink,
          a2 + 56LL * (unsigned int)*a6,
          (__int128 *)v73[10][1].Flink->Flink,
          (int)v73[10][1].Flink->Blink,
          *((_WORD *)v73 + 62));
        INETADDR_SETSOCKADDR(
          (__int16)v73[9][1].Blink,
          56LL * (unsigned int)*a6 + a2 + 28,
          (__int128 *)(v73 + 13),
          *((_DWORD *)v73 + 30),
          *((_WORD *)v73 + 63));
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v73 + 130) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v73 + 130) & 0x20) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v73 + 130) >> 7;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v73 + 159);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v73 + 158);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v73[11][3].Flink);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( v7 )
        {
          *(_DWORD *)(v7 + 16LL * (unsigned int)*a6) = 4;
          *(_BYTE *)(v7 + 16LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(v7 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v73 + 41) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v73, v74);
        TcpDereferenceSynTcb(v73);
        ++*a6;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v73, v74);
        TcpDereferenceSynTcb(v73);
      }
      RtlAcquireScalableWriteLock((__int64)*v16, &LockHandle);
    }
    RtlEndWeakEnumerationHashTable(v16[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable(v16[1] + 1, &Enumerator);
    v15 = RtlWeaklyEnumerateEntryHashTable(v16[1] + 1, &Enumerator);
    if ( !v15 )
    {
LABEL_11:
      RtlEndWeakEnumerationHashTable(v16[1] + 1, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v10 = v77 + 1;
      v9 = (unsigned __int16)(v77 + 1) < (unsigned __int16)PartitionCount;
      continue;
    }
    break;
  }
  while ( *a6 != a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)&v15[2].Signature, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v15[2].Linkage.Blink);
    v51 = v50;
    if ( BYTE5(v15[2].Signature) && (v52 = v15[2].Linkage.Flink, v52 == (_LIST_ENTRY *)v8) )
    {
      v53 = WORD1(v15[3].Linkage.Flink);
      v54 = v15[3].Linkage.Blink[1].Flink;
      v55 = (int)v54->Blink;
      v56 = v54->Flink;
      v57 = a2 + 56LL * (unsigned int)*a6;
      if ( LOWORD(v52[1].Blink) == 23 )
      {
        *(_DWORD *)(v57 + 4) = 0;
        *(_WORD *)v57 = 23;
        *(_WORD *)(v57 + 2) = v53;
        v68 = *v56;
        *(_DWORD *)(v57 + 24) = v55;
        *(_LIST_ENTRY *)(v57 + 8) = v68;
        IN6_UNCANONICALIZE_SCOPE_ID((const IN6_ADDR *)(v57 + 8), (_DWORD *)(v57 + 24));
      }
      else
      {
        *(_DWORD *)(v57 + 4) = v56->Flink;
        *(_WORD *)v57 = 2;
        *(_WORD *)(v57 + 2) = v53;
        *(_QWORD *)(v57 + 8) = 0LL;
      }
      v58 = WORD2(v15[3].Linkage.Flink);
      v59 = (int)v15[4].Linkage.Blink;
      v60 = 56LL * (unsigned int)*a6;
      if ( LOWORD(v15[2].Linkage.Flink[1].Blink) == 23 )
      {
        *(_DWORD *)(v60 + a2 + 32) = 0;
        v69 = (IN6_ADDR *)(v60 + a2 + 36);
        *(_WORD *)(v60 + a2 + 28) = 23;
        *(_WORD *)(v60 + a2 + 30) = v58;
        v70 = (_DWORD *)(a2 + v60 + 52);
        *v69 = *(IN6_ADDR *)&v15[3].Signature;
        *v70 = v59;
        IN6_UNCANONICALIZE_SCOPE_ID(v69, v70);
      }
      else
      {
        *(_DWORD *)(v60 + a2 + 32) = v15[3].Signature;
        *(_WORD *)(v60 + a2 + 28) = 2;
        *(_WORD *)(v60 + a2 + 30) = v58;
        *(_QWORD *)(v60 + a2 + 36) = 0LL;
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
      KeReleaseSpinLock((PKSPIN_LOCK)&v15[2].Linkage.Blink, v51);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v15[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb(v15);
      ++*a6;
      v61 = (PKSPIN_LOCK)*v16;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
      v62 = 0;
      if ( *((int *)v61 + 2) >= 0 )
      {
        v63 = v61 + 8;
        do
        {
          while ( *v63 )
            ;
          ++v62;
          v63 += 16;
        }
        while ( v62 <= *((_DWORD *)v61 + 2) );
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&v15[2].Linkage.Blink, v50);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v15[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb(v15);
      v64 = (PKSPIN_LOCK)*v16;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
      v65 = 0;
      if ( *((int *)v64 + 2) >= 0 )
      {
        v66 = v64 + 8;
        do
        {
          while ( *v66 )
            ;
          ++v65;
          v66 += 16;
        }
        while ( v65 <= *((_DWORD *)v64 + 2) );
      }
    }
    v15 = RtlWeaklyEnumerateEntryHashTable(v16[1] + 1, &Enumerator);
    if ( !v15 )
    {
      v7 = a4;
      goto LABEL_11;
    }
  }
  v76 = v16[1] + 1;
LABEL_159:
  RtlEndWeakEnumerationHashTable(v76, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  InetDereferenceAf(v8);
  return 261LL;
}

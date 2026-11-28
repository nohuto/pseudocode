/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C00161D0
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0015D10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C00B9BE8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C00178D0 (WfpAlepIsSameEndpoint.c)
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C013F938 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C013F9C0 (WPP_SF__IPV6_d_IPV6_dd.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        struct _LOCK_STATE_EX *LockState,
        __int16 a7,
        __int64 a8,
        char a9,
        struct _LOCK_STATE_EX LockStatea,
        char a11,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a12)
{
  __int64 *v16; // rax
  struct _LOCK_STATE_EX *v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // esi
  unsigned int v21; // edi
  bool v22; // bl
  __int64 v23; // rcx
  __int64 v24; // rax
  struct _LOCK_STATE_EX *v25; // rdx
  __int64 v26; // r8
  __int64 OldIrql; // rcx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rdx
  bool v31; // zf
  ULONG_PTR v32; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v34; // rbx
  __int64 v35; // r9
  volatile signed __int32 v36; // edx
  char v37; // cl
  volatile signed __int32 *p_Blink; // r14
  char v39; // r9
  volatile signed __int32 v40; // edx
  unsigned __int64 v41; // kr00_8
  __int32 v42; // eax
  unsigned __int64 v43; // rdi
  unsigned int v44; // r8d
  _DWORD **v45; // rax
  unsigned int v46; // r8d
  KSPIN_LOCK *v47; // rcx
  _LIST_ENTRY **v48; // rcx
  char v49; // r9
  signed __int32 v50; // edx
  signed __int32 v51; // ecx
  _DWORD *v52; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v56[73]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v58; // [rsp+308h] [rbp+200h]
  volatile signed __int32 *v59; // [rsp+308h] [rbp+200h]
  int v60; // [rsp+320h] [rbp+218h]

  v60 = a4;
  *a12 = 0LL;
  memset(v56, 0, sizeof(v56));
  v16 = *(__int64 **)(a4 + 16);
  v17 = LockState;
  v56[57] = a1;
  LOWORD(v56[5]) = a2;
  v18 = *v16;
  BYTE4(v56[56]) = a9;
  BYTE5(v56[56]) = LockStatea.OldIrql;
  LOBYTE(v56[71]) = a11;
  v19 = *(_QWORD *)(a4 + 8);
  v56[55] = v18;
  LODWORD(v56[3]) = a3;
  v56[2] = LockState;
  v56[54] = *(_QWORD *)(v19 + 16);
  if ( a2 == 2 )
  {
    v20 = 4;
    LODWORD(v56[56]) = 4;
    if ( a3 != 1 )
    {
LABEL_3:
      v21 = LOBYTE(v56[65]);
      WORD1(v56[5]) = a5;
      WORD2(v56[5]) = a7;
      goto LABEL_4;
    }
  }
  else
  {
    v20 = 16;
    LODWORD(v56[56]) = 16;
    if ( a2 != 23 || a3 != 58 )
      goto LABEL_3;
  }
  v21 = *(unsigned __int8 *)(a8 + 4);
  HIDWORD(v56[5]) = *(_DWORD *)a8;
  BYTE1(v56[65]) = *(_BYTE *)(a8 + 5);
  LOBYTE(v56[65]) = v21;
LABEL_4:
  v22 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(remoteEndpointTableLock, &LockStatea, 0);
  if ( !v22 && gWfpPerProContext )
  {
    v23 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v21 = LOBYTE(v56[65]);
    v20 = v56[56];
    *(_QWORD *)(v23 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v23 = 4;
  }
  v24 = 0LL;
  if ( v20 )
  {
    v25 = v17;
    v26 = v20;
    do
    {
      OldIrql = v25->OldIrql;
      v25 = (struct _LOCK_STATE_EX *)((char *)v25 + 1);
      v24 = OldIrql + 37 * v24;
      --v26;
    }
    while ( v26 );
  }
  v28 = BYTE3(v56[5])
      + 37
      * (BYTE2(v56[5])
       + 37 * (HIBYTE(v56[5]) + 37 * (BYTE6(v56[5]) + 37 * (BYTE5(v56[5]) + 37 * (BYTE4(v56[5]) + 37 * v24)))));
  LockState = (struct _LOCK_STATE_EX *)v28;
  if ( a3 == 58 )
  {
    if ( a2 == 23 && (unsigned __int8)(v21 + 123) > 3u && (unsigned __int8)(v21 + 0x80) > 1u )
      v28 = BYTE1(v56[65]) + 37 * ((unsigned __int8)v21 + 37 * v28);
  }
  else if ( a3 == 1 && a2 == 2 )
  {
    if ( (unsigned __int8)v21 > 0x12u || (v29 = 419585, !_bittest(&v29, v21)) )
    {
      WfpUpdateHash(&v56[65], 1LL, &LockState);
      WfpUpdateHash((char *)&v56[65] + 1, 1LL, &LockState);
      v28 = (__int64)LockState;
    }
  }
  v30 = 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37
        * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37 * ((unsigned __int8)a1 + 37 * v28)))))));
  v31 = HIBYTE(a1) + v30 == 0;
  v32 = HIBYTE(a1) + v30;
  LockState = (struct _LOCK_STATE_EX *)v32;
  if ( v31 )
    v32 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&remoteEndpointTable, v32, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      v34 = NextEntryHashTable - 22;
      if ( (unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-22], v56) )
        break;
      NextEntryHashTable = RtlGetNextEntryHashTable(&remoteEndpointTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_28;
    }
    if ( v34 )
    {
      p_Blink = (volatile signed __int32 *)&v34[4].Linkage.Blink;
      v59 = (volatile signed __int32 *)&v34[4].Linkage.Blink;
      v39 = BYTE5(v34[4].Linkage.Blink);
      do
      {
        v40 = *v59;
        if ( (*v59 & 2) != 0 || (v40 & 1) == 0 && (v39 || (v40 & 0xFFFFFFFC) == 0) )
          goto LABEL_28;
      }
      while ( v40 != _InterlockedCompareExchange(v59, *v59 & 3 ^ ((*v59 & 0xFFFFFFFC) + 4), *v59) );
      v41 = MEMORY[0xFFFFF78000000008];
      v42 = _InterlockedExchange((volatile __int32 *)&v34[21].Linkage.Blink + 1, HIDWORD(v34[21].Linkage.Blink));
      v43 = v41 / 0x2710;
      if ( v42 != 1 )
      {
        if ( v42 == 2 )
          v34 = 0LL;
        goto LABEL_71;
      }
      v44 = dword_1C018F278[currentLruLevel];
      if ( (unsigned int)((v43 - _InterlockedExchange64((volatile __int64 *)&v34[21], (__int64)v34[21].Linkage.Flink))
                        / 0x3E8) >= HIDWORD(v34[20].Linkage.Blink) / v44 )
      {
        if ( gWfpPerProContext )
        {
          v45 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v45 == 4 )
            **v45 = 0;
        }
        NdisReleaseRWLock(remoteEndpointTableLock, &LockStatea);
        WfpAcquireFastWriteLock(&remoteEndpointTableLock, &LockStatea);
        v46 = dword_1C018F278[currentLruLevel];
        if ( (unsigned int)((v43 - _InterlockedExchange64((volatile __int64 *)&v34[21], (__int64)v34[21].Linkage.Flink))
                          / 0x3E8) >= HIDWORD(v34[20].Linkage.Blink) / v46 )
        {
          v47 = &LruContext;
          if ( (v34[18].Signature & 0x200000000LL) != 0 )
            v47 = &LruContextLoose;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v47, &LockHandle);
          if ( (*p_Blink & 1) != 0 )
          {
            v48 = &v34[19].Linkage.Blink;
            if ( (v34[18].Signature & 0x200000000LL) == 0 )
            {
              WfpLruProcessExpiredEndpoint(v48, &LruContext, WfpAlePreprocessLruEntryDelete, 0LL);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              goto LABEL_71;
            }
            WfpLruProcessExpiredEndpoint(v48, &LruContextLoose, 0LL, WfpAleDeleteRemoteEndpointLru);
          }
          v34 = 0LL;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
      }
LABEL_71:
      v49 = *((_BYTE *)p_Blink + 4);
      do
      {
        v51 = *p_Blink & 3 | (4 * ((unsigned __int32)*p_Blink >> 2) - 4);
        if ( v49 && ((4 * ((unsigned __int32)*p_Blink >> 2) - 4) & 0xFFFFFFFC) == 0 )
          v51 |= 2u;
        v50 = *p_Blink;
      }
      while ( v50 != _InterlockedCompareExchange(p_Blink, v51, v50) );
      if ( (v51 & 0xFFFFFFFC) == 0 && ((v51 & 1) == 0 || (v51 & 2) != 0) )
        (*((void (__fastcall **)(_QWORD))p_Blink + 2))(*((_QWORD *)p_Blink + 1));
      goto LABEL_29;
    }
  }
LABEL_28:
  v34 = 0LL;
LABEL_29:
  WfpLruQueueLruCleanupWorkItemForContext(&LruContext, 1LL);
  WfpLruQueueLruCleanupWorkItemForContext(&LruContextLoose, 1LL);
  if ( v34 )
  {
    v58 = (volatile signed __int32 *)&v34[4].Linkage.Blink;
    v35 = BYTE5(v34[4].Linkage.Blink);
    do
    {
      v36 = *v58;
      if ( (*v58 & 2) != 0 || (v36 & 1) == 0 && ((_BYTE)v35 || (v36 & 0xFFFFFFFC) == 0) )
        goto LABEL_84;
    }
    while ( v36 != _InterlockedCompareExchange(v58, *v58 & 3 ^ ((*v58 & 0xFFFFFFFC) + 4), *v58) );
    if ( ((__int64)v34[1].Linkage.Blink & 0x8000) == 0 )
    {
      if ( (a9 & 2) != 0 )
      {
        v37 = a11;
        if ( !a11 )
          goto LABEL_41;
      }
      WfpRefreshEntryLru(&v34[19].Linkage.Blink, 0LL, 0LL, v35);
    }
    v37 = a11;
LABEL_41:
    if ( ((__int64)v34[1].Linkage.Blink & 0x100000) == 0 && v37 )
      BYTE6(v34[18].Signature) = 1;
    v31 = *(_WORD *)(a1 + 40) == 2;
    *a12 = v34;
    if ( v31 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF__IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
          v60,
          *(_WORD *)(a1 + 42),
          (__int64)v17,
          a7,
          *(_DWORD *)(a1 + 24));
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13,
        (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
        v60,
        *(_WORD *)(a1 + 42),
        (__int64)v17);
    }
  }
LABEL_84:
  if ( gWfpPerProContext )
  {
    v52 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v52 == 4 )
      *v52 = 0;
  }
  NdisReleaseRWLock(remoteEndpointTableLock, &LockStatea);
  return 0LL;
}

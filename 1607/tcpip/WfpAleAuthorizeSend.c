/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C006C88C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0145A94 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0145B70 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        volatile signed __int32 *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        int *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        PKSPIN_LOCK *a19,
        _BYTE *a20)
{
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r8
  int v25; // edx
  int LockArray_high; // eax
  __int64 v27; // rbx
  char *v28; // r15
  int v29; // edx
  _DWORD *v30; // rcx
  PVOID v31; // rbx
  int v32; // r15d
  __int64 v33; // rdx
  PKSPIN_LOCK v34; // rbx
  char v35; // r12
  __int64 v36; // r15
  char v37; // bl
  __int64 v38; // rcx
  __int64 v40; // r11
  __int64 v41; // r12
  __int16 v42; // r13
  __int64 v43; // rcx
  __int16 v44; // r10
  __int16 v45; // r8
  __int64 v46; // r13
  __int64 v47; // r12
  __int64 v48; // rcx
  __int16 v49; // r10
  __int16 v50; // r8
  char v51; // al
  __int64 v52; // r8
  char v53; // [rsp+E4h] [rbp-7Ch]
  _BYTE v54[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  unsigned int *v55; // [rsp+E8h] [rbp-78h]
  __int64 v56; // [rsp+F0h] [rbp-70h]
  int v57; // [rsp+F8h] [rbp-68h]
  int v58; // [rsp+FCh] [rbp-64h]
  int v59; // [rsp+100h] [rbp-60h]
  PVOID Context; // [rsp+108h] [rbp-58h]
  __int64 v61; // [rsp+110h] [rbp-50h]
  void *v62; // [rsp+118h] [rbp-48h]
  _BYTE *v63; // [rsp+120h] [rbp-40h]
  int v64; // [rsp+128h] [rbp-38h] BYREF
  unsigned int *v65; // [rsp+130h] [rbp-30h]
  int v66; // [rsp+138h] [rbp-28h] BYREF
  __int64 v67; // [rsp+140h] [rbp-20h]
  __int64 v68; // [rsp+148h] [rbp-18h]
  __int64 v69; // [rsp+150h] [rbp-10h]
  __int64 v70; // [rsp+158h] [rbp-8h]
  _DWORD *v71; // [rsp+160h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+180h] [rbp+20h] BYREF
  _BYTE v74[24]; // [rsp+198h] [rbp+38h] BYREF
  _QWORD v75[42]; // [rsp+1B0h] [rbp+50h] BYREF
  __int64 v76[5]; // [rsp+300h] [rbp+1A0h] BYREF

  v61 = a8;
  v58 = a10;
  v70 = a16;
  v69 = a17;
  v71 = a18;
  v59 = a3;
  v63 = a20;
  v56 = a4;
  v55 = a6;
  Context = (PVOID)a9;
  v54[0] = 0;
  memset(v75, 0, sizeof(v75));
  v22 = v56;
  HIDWORD(v75[1]) = 4;
  v75[2] = 0LL;
  v75[5] = 0LL;
  v75[4] = 0LL;
  v75[26] = v56;
  LOWORD(v75[27]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v75[27] + 2) = *a6;
  else
    *(_OWORD *)((char *)&v75[27] + 2) = *(_OWORD *)a6;
  WORD1(v75[29]) = a7;
  if ( v61 )
    *(_QWORD *)((char *)&v75[29] + 4) = *(_QWORD *)v61;
  v75[31] = a9;
  _InterlockedIncrement(a9 + 36);
  v23 = *a15;
  v75[33] = a15;
  if ( v23 == 1634496585 )
  {
    v24 = *((_QWORD *)a15 + 4);
    v22 = v56;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
  }
  else if ( v23 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  v25 = 3;
  LODWORD(v75[32]) = v58;
  v75[3] = WfpAlepAuthorizeSendCompletion;
  v75[39] = a12;
  LOBYTE(v75[40]) = 0;
  LOBYTE(v75[9]) = 1;
  if ( a2 == 2 )
  {
    v57 = 48;
    v75[7] = &dword_1C01D089C;
    v75[6] = &dword_1C01D08A0;
    v75[8] = &dword_1C01D0898;
    v62 = &unk_1C019F190;
    LODWORD(v67) = _byteswap_ulong(***(_DWORD ***)(v22 + 16));
    LODWORD(v65) = _byteswap_ulong(*a6);
  }
  else
  {
    v65 = a6;
    LOWORD(v57) = 50;
    v25 = 11;
    v75[7] = &dword_1C01D08C0;
    v75[6] = &dword_1C01D08C4;
    v75[8] = &dword_1C01D08BC;
    v62 = &unk_1C019F1E0;
    v67 = **(_QWORD **)(v22 + 16);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v64 = v25;
  v66 = v25;
  v27 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v28 = (char *)endpointHandleTable + v27;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v27 + 64), &LockHandle);
  v29 = 0;
  if ( *((int *)v28 + 18) >= 0 )
  {
    v30 = v28 + 128;
    do
    {
      while ( *v30 )
        ;
      ++v29;
      v30 += 16;
    }
    while ( v29 <= *((_DWORD *)v28 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v27 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v27 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v27 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v27 + 384));
    v68 = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v76, 0, sizeof(v76));
  v31 = Context;
  v32 = v59;
  v33 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v57,
          (_DWORD)v62,
          a2,
          v59,
          v56,
          (__int64)&v66,
          a5,
          *(_BYTE *)(v56 + 24),
          *(_QWORD *)(*(_QWORD *)(v56 + 8) + 16LL),
          (__int64)v55,
          (__int64)&v64,
          a7,
          v61,
          (__int64)Context,
          v58,
          a11,
          a12,
          (__int64)v75,
          a13,
          a14,
          (__int64)a15,
          v70,
          v69,
          (__int64)v76,
          (__int64)a19,
          (__int64)v63,
          (__int64)v54);
  v62 = (void *)v33;
  *v71 = v76[4];
  v53 = BYTE1(v75[9]);
  if ( !BYTE1(v75[9]) )
  {
    if ( *a19 && !*v63 )
    {
      if ( ((*a19)[4] & 0x8000) != 0 )
        v33 = -1073741790LL;
      v62 = (void *)v33;
    }
    if ( v33 )
      goto LABEL_46;
  }
  v34 = *a19;
  if ( !*a19 )
  {
    v31 = Context;
LABEL_46:
    v35 = BYTE1(v75[9]);
    goto LABEL_47;
  }
  KeAcquireInStackQueuedSpinLock(*a19, &v73);
  while ( *((_DWORD *)v34 + 2) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
  {
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)*a19 + 9, 0x2000u, 1);
    if ( a12 && (v63 || !(*a19)[52]) && *((_DWORD *)v34 + 6) == 6 && (v34[4] & 0x10) == 0 )
    {
      (*a19)[52] = a12;
      _InterlockedIncrement((volatile signed __int32 *)(a12 + 344));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v73);
  WfpAleModifyFlagsAtomic((volatile signed __int32 *)v34 + 9, 0x80u, 1);
  v35 = v53;
  if ( !v53 || v54[0] )
  {
    v31 = Context;
  }
  else
  {
    v36 = v75[41];
    WfpAcquireSpinLock(v75[41], v74);
    v37 = *(_BYTE *)(v36 + 320);
    *(_QWORD *)(v36 + 16) = *a19;
    WfpReleaseSmallWriteLock(v38, v74);
    if ( v37 )
      WfpAleHandleSendCompletion((PSLIST_ENTRY)v36);
    v31 = Context;
    v32 = v59;
  }
LABEL_47:
  if ( v35 )
    return 259LL;
  if ( LODWORD(v76[0]) != 4097 )
  {
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
      {
        v46 = v56;
        v47 = (__int64)v55;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14,
            (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            **(_QWORD **)(v56 + 16),
            a5,
            (__int64)v55,
            a7,
            *(_DWORD *)(a1 + 24));
        goto LABEL_89;
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v46 = v56;
      v47 = (__int64)v55;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(v56 + 16),
          a5,
          (__int64)v55,
          a7,
          *(_DWORD *)(a1 + 24));
      goto LABEL_89;
    }
    v46 = v56;
    v47 = (__int64)v55;
LABEL_89:
    if ( (_BYTE)auditInformation )
    {
      if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
      {
        v48 = v61;
        v49 = __ROR2__(*(unsigned __int8 *)(v61 + 5), 8);
      }
      else
      {
        v49 = a7;
        v48 = v61;
      }
      if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
        v50 = __ROR2__(*(unsigned __int8 *)(v48 + 4), 8);
      else
        v50 = a5;
      WfpAleAuditEvent(
        5156,
        8,
        (unsigned __int16)v57,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        a2,
        v46,
        v50,
        v47,
        v49,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        v76[2],
        v76[0]);
    }
    goto LABEL_103;
  }
  _InterlockedIncrement((volatile signed __int32 *)v75[7]);
  v40 = v56;
  if ( *(_DWORD *)(v56 + 24) != 1 )
    goto LABEL_62;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v41 = (__int64)v55;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v42 = a7;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(v56 + 16),
          a5,
          (__int64)v55,
          a7,
          *(_DWORD *)(a1 + 24));
LABEL_57:
        v40 = v56;
        goto LABEL_64;
      }
      goto LABEL_63;
    }
LABEL_62:
    v41 = (__int64)v55;
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_62;
  v41 = (__int64)v55;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v42 = a7;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13,
      (unsigned int)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v56 + 16),
      a5,
      (__int64)v55,
      a7,
      *(_DWORD *)(a1 + 24));
    goto LABEL_57;
  }
LABEL_63:
  v42 = a7;
LABEL_64:
  if ( HIBYTE(auditInformation) )
  {
    if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
    {
      v43 = v61;
      v44 = __ROR2__(*(unsigned __int8 *)(v61 + 5), 8);
    }
    else
    {
      v43 = v61;
      v44 = v42;
    }
    if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
      v45 = __ROR2__(*(unsigned __int8 *)(v43 + 4), 8);
    else
      v45 = a5;
    WfpAleAuditEvent(
      5157,
      16,
      (unsigned __int16)v57,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      a2,
      v40,
      v45,
      v41,
      v44,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      0LL,
      0LL,
      v76[2],
      v76[0]);
  }
LABEL_103:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      IppDereferenceLocalMulticastAddress((__int64)a15);
    }
    else
    {
      v52 = *((_QWORD *)a15 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v52
                                        + (unsigned int)(*(_DWORD *)(v52 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v52 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v52 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a15);
      }
    }
  }
  else if ( *a15 == 1701736521 )
  {
    if ( a15[1] == 2 )
    {
      v51 = *((_BYTE *)a15 + 69);
      if ( (v51 & 1) == 0 && (v51 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 336LL) + 56LL));
      }
    }
    if ( a15[1] <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor((__int64)a15);
  }
  if ( *((int *)v31 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v31 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v31);
  return (__int64)v62;
}

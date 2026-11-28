/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C0018D74
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C013D244 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C013D338 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C013FC08 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C0146B98 (WfpAleAuditEvent.c)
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
        void *a9,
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
  int v23; // eax
  __int64 v24; // r8
  int v25; // edx
  int LockArray_high; // eax
  __int64 v27; // rbx
  char *v28; // r14
  int v29; // edx
  _DWORD *v30; // rcx
  __int64 v31; // r14
  int v32; // ebx
  __int64 v33; // rdx
  PKSPIN_LOCK v34; // rbx
  PKSPIN_LOCK v35; // r14
  char v36; // r13
  __int64 v37; // r14
  char v38; // bl
  __int64 v39; // rcx
  __int64 v41; // rdx
  __int64 v42; // r11
  __int16 v43; // r12
  __int16 v44; // r13
  __int64 v45; // rcx
  __int16 v46; // r10
  __int16 v47; // r8
  __int64 v48; // r13
  __int16 v49; // r12
  __int64 v50; // rcx
  __int16 v51; // r10
  __int16 v52; // r8
  char v53; // al
  __int64 v54; // r8
  __int64 v55; // rbx
  PIO_WORKITEM *v56; // rcx
  char v57; // [rsp+E4h] [rbp-7Ch]
  _BYTE v58[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  int v59; // [rsp+E8h] [rbp-78h]
  __int64 v60; // [rsp+F0h] [rbp-70h]
  int v61; // [rsp+F8h] [rbp-68h]
  int v62; // [rsp+FCh] [rbp-64h]
  void *v63; // [rsp+100h] [rbp-60h]
  __int64 v64; // [rsp+108h] [rbp-58h]
  unsigned int *v65; // [rsp+110h] [rbp-50h]
  PVOID Context; // [rsp+118h] [rbp-48h]
  _BYTE *v67; // [rsp+120h] [rbp-40h]
  int v68; // [rsp+128h] [rbp-38h] BYREF
  __int64 v69; // [rsp+130h] [rbp-30h]
  int v70; // [rsp+138h] [rbp-28h] BYREF
  unsigned int *v71; // [rsp+140h] [rbp-20h]
  _DWORD *v72; // [rsp+148h] [rbp-18h]
  __int64 v73; // [rsp+150h] [rbp-10h]
  __int64 v74; // [rsp+158h] [rbp-8h]
  __int64 v75; // [rsp+160h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+168h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+180h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+198h] [rbp+38h] BYREF
  _QWORD v79[42]; // [rsp+1B0h] [rbp+50h] BYREF
  _BYTE v80[24]; // [rsp+300h] [rbp+1A0h] BYREF
  __int64 v81[5]; // [rsp+318h] [rbp+1B8h] BYREF

  v64 = a8;
  Context = a9;
  v61 = a10;
  v75 = a16;
  v73 = a17;
  v72 = a18;
  v59 = a3;
  v67 = a20;
  v60 = a4;
  v65 = a6;
  v58[0] = 0;
  memset(v79, 0, sizeof(v79));
  HIDWORD(v79[1]) = 4;
  v79[2] = 0LL;
  v79[5] = 0LL;
  v79[4] = 0LL;
  v79[26] = a4;
  LOWORD(v79[27]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v79[27] + 2) = *a6;
  else
    *(_OWORD *)((char *)&v79[27] + 2) = *(_OWORD *)a6;
  WORD1(v79[29]) = a7;
  if ( v64 )
    *(_QWORD *)((char *)&v79[29] + 4) = *(_QWORD *)v64;
  v79[31] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 36);
  v23 = *a15;
  v79[33] = a15;
  if ( v23 == 1634496585 )
  {
    v24 = *((_QWORD *)a15 + 4);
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
  LODWORD(v79[32]) = v61;
  v79[3] = WfpAlepAuthorizeSendCompletion;
  v79[39] = a12;
  LOBYTE(v79[40]) = 0;
  LOBYTE(v79[9]) = 1;
  if ( a2 == 2 )
  {
    v62 = 48;
    v79[7] = &dword_1C01BF54C;
    v79[6] = &dword_1C01BF550;
    v79[8] = &dword_1C01BF548;
    v63 = &unk_1C0189060;
    LODWORD(v69) = _byteswap_ulong(***(_DWORD ***)(a4 + 16));
    LODWORD(v71) = _byteswap_ulong(*a6);
  }
  else
  {
    v71 = a6;
    LOWORD(v62) = 50;
    v25 = 11;
    v79[7] = &dword_1C01BF570;
    v79[6] = &dword_1C01BF574;
    v79[8] = &dword_1C01BF56C;
    v63 = &unk_1C01890AE;
    v69 = **(_QWORD **)(a4 + 16);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v70 = v25;
  v68 = v25;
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
    WfpHashtableInsert((char *)endpointHandleTable + v27 + 384, a1 + 472);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v27 + 384));
    v74 = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v81, 0, sizeof(v81));
  v31 = (__int64)v65;
  v32 = v59;
  v33 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v62,
          (_DWORD)v63,
          a2,
          v59,
          v60,
          (__int64)&v68,
          a5,
          *(_BYTE *)(v60 + 24),
          *(_QWORD *)(*(_QWORD *)(v60 + 8) + 16LL),
          (__int64)v65,
          (__int64)&v70,
          a7,
          v64,
          (__int64)Context,
          v61,
          a11,
          a12,
          (__int64)v79,
          a13,
          a14,
          (__int64)a15,
          v75,
          v73,
          (__int64)v81,
          (__int64)a19,
          (__int64)v67,
          (__int64)v58);
  v63 = (void *)v33;
  *v72 = v81[4];
  v57 = BYTE1(v79[9]);
  if ( !BYTE1(v79[9]) )
  {
    if ( *a19 && !*v67 )
    {
      if ( ((*a19)[4] & 0x8000) != 0 )
        v33 = -1073741790LL;
      v63 = (void *)v33;
    }
    if ( v33 )
      goto LABEL_48;
  }
  v34 = *a19;
  if ( !*a19 )
  {
    v32 = v59;
LABEL_48:
    v36 = BYTE1(v79[9]);
    goto LABEL_49;
  }
  if ( a11 )
    _InterlockedOr((volatile signed __int32 *)v34 + 8, 0x1000000u);
  v35 = *a19;
  KeAcquireInStackQueuedSpinLock(*a19, &v76);
  while ( *((_DWORD *)v35 + 2) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
  {
    _InterlockedOr((volatile signed __int32 *)*a19 + 9, 0x2000u);
    if ( a12 && (v67 || !(*a19)[52]) && *((_DWORD *)v34 + 6) == 6 && (v34[4] & 0x10) == 0 )
    {
      (*a19)[52] = a12;
      _InterlockedIncrement((volatile signed __int32 *)(a12 + 344));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v76);
  _InterlockedOr((volatile signed __int32 *)v34 + 9, 0x80u);
  v36 = v57;
  if ( v57 )
  {
    if ( !v58[0] )
    {
      v37 = v79[41];
      WfpAcquireSpinLock(v79[41], v80);
      v38 = *(_BYTE *)(v37 + 320);
      *(_QWORD *)(v37 + 16) = *a19;
      WfpReleaseSmallWriteLock(v39, v80);
      if ( v38 )
        WfpAleHandleSendCompletion((PSLIST_ENTRY)v37);
    }
  }
  v32 = v59;
  v31 = (__int64)v65;
LABEL_49:
  if ( v36 )
    return 259LL;
  v41 = 2LL;
  if ( LODWORD(v81[0]) != 4097 )
  {
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
      {
        v48 = v60;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v49 = a7;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14,
            (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
            **(_QWORD **)(v60 + 16),
            a5,
            v31,
            a7,
            *(_DWORD *)(a1 + 24));
LABEL_83:
          v41 = 2LL;
          goto LABEL_90;
        }
        goto LABEL_89;
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v48 = v60;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v49 = a7;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(v60 + 16),
          a5,
          v31,
          a7,
          *(_DWORD *)(a1 + 24));
        goto LABEL_83;
      }
LABEL_89:
      v49 = a7;
LABEL_90:
      if ( (_BYTE)auditInformation )
      {
        if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
        {
          v50 = v64;
          v51 = __ROR2__(*(unsigned __int8 *)(v64 + 5), 8);
        }
        else
        {
          v50 = v64;
          v51 = v49;
        }
        if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
          v52 = __ROR2__(*(unsigned __int8 *)(v50 + 4), 8);
        else
          v52 = a5;
        WfpAleAuditEvent(
          5156,
          8,
          (unsigned __int16)v62,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
          a2,
          v48,
          v52,
          v31,
          v51,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
          0LL,
          0LL,
          v81[2],
          v81[0]);
      }
      goto LABEL_104;
    }
    v48 = v60;
    goto LABEL_89;
  }
  _InterlockedIncrement((volatile signed __int32 *)v79[7]);
  v42 = v60;
  if ( *(_DWORD *)(v60 + 24) == 1 )
  {
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v43 = a7;
        v44 = a5;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(v60 + 16),
          a5,
          v31,
          a7,
          *(_DWORD *)(a1 + 24));
LABEL_58:
        v42 = v60;
        v41 = 2LL;
        goto LABEL_64;
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v43 = a7;
      v44 = a5;
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13,
        (unsigned int)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        **(_QWORD **)(v60 + 16),
        a5,
        v31,
        a7,
        *(_DWORD *)(a1 + 24));
      goto LABEL_58;
    }
  }
  v43 = a7;
  v44 = a5;
LABEL_64:
  if ( HIBYTE(auditInformation) )
  {
    if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
    {
      v45 = v64;
      v46 = __ROR2__(*(unsigned __int8 *)(v64 + 5), 8);
    }
    else
    {
      v45 = v64;
      v46 = v43;
    }
    if ( a2 == 2 && v32 == 1 || a2 == 23 && v32 == 58 )
      v47 = __ROR2__(*(unsigned __int8 *)(v45 + 4), 8);
    else
      v47 = v44;
    WfpAleAuditEvent(
      5157,
      16,
      (unsigned __int16)v62,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      a2,
      v42,
      v47,
      v31,
      v46,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      0LL,
      0LL,
      v81[2],
      v81[0]);
  }
LABEL_104:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      v55 = *((_QWORD *)a15 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v55 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v55 + 376), &v77);
      while ( *(_DWORD *)(v55 + 384) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a15);
      KeReleaseInStackQueuedSpinLock(&v77);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v55 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v55);
    }
    else
    {
      v54 = *((_QWORD *)a15 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v54
                                        + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v54 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a15);
      }
    }
  }
  else if ( *a15 == 1701736521 )
  {
    if ( a15[1] == 2 )
    {
      v53 = *((_BYTE *)a15 + 69);
      if ( (v53 & 1) == 0 && (v53 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
        v41 = *(_QWORD *)(*((_QWORD *)a15 + 1) + 328LL);
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 56));
      }
    }
    if ( !_InterlockedDecrement(a15 + 1) )
      IppCleanupNeighbor(a15, v41);
  }
  v56 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v56[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v56);
  return (__int64)v63;
}

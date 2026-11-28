/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C000E34C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     CarReleaseCacheAwareReference @ 0x1C003C890 (CarReleaseCacheAwareReference.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01448FC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01449D4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C0148000 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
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
  char v22; // r10
  __int64 v23; // rcx
  int v24; // r11d
  int v25; // eax
  int v26; // edx
  int LockArray_high; // eax
  __int64 v28; // rsi
  char *v29; // r15
  int v30; // edx
  _DWORD *v31; // rcx
  PVOID v32; // rsi
  int v33; // r15d
  __int64 v34; // rdx
  PKSPIN_LOCK v35; // rsi
  PKSPIN_LOCK v36; // r15
  char v37; // r13
  __int64 v38; // rdx
  __int64 v39; // r13
  __int64 v40; // r12
  __int64 v42; // r11
  __int64 v43; // r12
  __int16 v44; // r13
  __int64 v45; // rsi
  bool v46; // zf
  char v47; // r15
  _DWORD *v48; // rcx
  __int64 v49; // rcx
  __int16 v50; // r10
  __int16 v51; // r8
  __int64 v52; // rcx
  __int16 v53; // r10
  __int16 v54; // r8
  char v55; // [rsp+E4h] [rbp-7Ch]
  _BYTE v56[3]; // [rsp+E5h] [rbp-7Bh] BYREF
  unsigned int *v57; // [rsp+E8h] [rbp-78h]
  __int64 v58; // [rsp+F0h] [rbp-70h]
  int v59; // [rsp+F8h] [rbp-68h]
  int v60; // [rsp+FCh] [rbp-64h]
  int v61; // [rsp+100h] [rbp-60h]
  PVOID Context; // [rsp+108h] [rbp-58h]
  __int64 v63; // [rsp+110h] [rbp-50h]
  void *v64; // [rsp+118h] [rbp-48h]
  _BYTE *v65; // [rsp+120h] [rbp-40h]
  int v66; // [rsp+128h] [rbp-38h] BYREF
  unsigned int *v67; // [rsp+130h] [rbp-30h]
  int v68; // [rsp+138h] [rbp-28h] BYREF
  __int64 v69; // [rsp+140h] [rbp-20h]
  __int64 v70; // [rsp+148h] [rbp-18h]
  __int64 v71; // [rsp+150h] [rbp-10h]
  __int64 v72; // [rsp+158h] [rbp-8h]
  _DWORD *v73; // [rsp+160h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+180h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+198h] [rbp+38h] BYREF
  _QWORD v77[42]; // [rsp+1B0h] [rbp+50h] BYREF
  __int64 v78[5]; // [rsp+300h] [rbp+1A0h] BYREF

  v63 = a8;
  v61 = a10;
  v72 = a16;
  v71 = a17;
  v73 = a18;
  v59 = a3;
  v65 = a20;
  v58 = a4;
  v57 = a6;
  Context = (PVOID)a9;
  v56[0] = 0;
  memset(v77, 0, sizeof(v77));
  v22 = 0;
  v23 = v58;
  LOWORD(v77[27]) = a5;
  HIDWORD(v77[1]) = 4;
  v77[2] = 0LL;
  v77[5] = 0LL;
  v77[4] = 0LL;
  v77[26] = v58;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v77[27] + 2) = *a6;
  else
    *(_OWORD *)((char *)&v77[27] + 2) = *(_OWORD *)a6;
  WORD1(v77[29]) = a7;
  if ( v63 )
    *(_QWORD *)((char *)&v77[29] + 4) = *(_QWORD *)v63;
  v77[31] = a9;
  v24 = 1;
  _InterlockedAdd(a9 + 36, 1u);
  v25 = *a15;
  v77[33] = a15;
  if ( v25 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)a15 + 4), 1LL);
    v23 = v58;
  }
  else if ( v25 == 1701736521 )
  {
    _InterlockedAdd(a15 + 1, 1u);
  }
  v26 = 3;
  LODWORD(v77[32]) = v61;
  v77[3] = WfpAlepAuthorizeSendCompletion;
  v77[39] = a12;
  LOBYTE(v77[40]) = v22;
  LOBYTE(v77[9]) = v24;
  if ( a2 == 2 )
  {
    v60 = 48;
    v77[7] = &dword_1C01E5A2C;
    v77[6] = &dword_1C01E5A30;
    v77[8] = &dword_1C01E5A28;
    v64 = &unk_1C01A9910;
    LODWORD(v69) = _byteswap_ulong(***(_DWORD ***)(v23 + 16));
    LODWORD(v67) = _byteswap_ulong(*a6);
  }
  else
  {
    v67 = a6;
    LOWORD(v60) = 50;
    v26 = 11;
    v77[7] = &dword_1C01E5A50;
    v77[6] = &dword_1C01E5A54;
    v77[8] = &dword_1C01E5A4C;
    v64 = &unk_1C01A996A;
    v69 = **(_QWORD **)(v23 + 16);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v66 = v26;
  v68 = v26;
  v28 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - v24));
  v29 = (char *)endpointHandleTable + v28;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v28 + 64), &LockHandle);
  v30 = 0;
  if ( *((int *)v29 + 18) >= 0 )
  {
    v31 = v29 + 128;
    do
    {
      while ( *v31 )
        ;
      ++v30;
      v31 += 16;
    }
    while ( v30 <= *((_DWORD *)v29 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v28 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v28 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v28 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v28 + 384));
    v70 = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  memset(v78, 0, sizeof(v78));
  v32 = Context;
  v33 = v59;
  v34 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v60,
          (_DWORD)v64,
          a2,
          v59,
          v58,
          (__int64)&v68,
          a5,
          *(_BYTE *)(v58 + 24),
          *(_QWORD *)(*(_QWORD *)(v58 + 8) + 16LL),
          (__int64)v57,
          (__int64)&v66,
          a7,
          v63,
          (__int64)Context,
          v61,
          a11,
          a12,
          (__int64)v77,
          a13,
          a14,
          (__int64)a15,
          v72,
          v71,
          (__int64)v78,
          (__int64)a19,
          (__int64)v65,
          (__int64)v56);
  v64 = (void *)v34;
  *v73 = v78[4];
  v55 = BYTE1(v77[9]);
  if ( !BYTE1(v77[9]) )
  {
    if ( *a19 && !*v65 )
    {
      if ( ((*a19)[4] & 0x8000) != 0 )
        v34 = -1073741790LL;
      v64 = (void *)v34;
    }
    if ( v34 )
      goto LABEL_59;
  }
  v35 = *a19;
  if ( !*a19 )
  {
    v32 = Context;
LABEL_59:
    v37 = BYTE1(v77[9]);
    goto LABEL_30;
  }
  if ( a11 )
    _InterlockedOr((volatile signed __int32 *)v35 + 8, 0x1000000u);
  v36 = *a19;
  KeAcquireInStackQueuedSpinLock(*a19, &v75);
  while ( *((_DWORD *)v36 + 2) )
    ;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
  {
    _InterlockedOr((volatile signed __int32 *)*a19 + 9, 0x2000u);
    if ( a12 && (v65 || !(*a19)[54]) && *((_DWORD *)v35 + 6) == 6 && (v35[4] & 0x10) == 0 )
    {
      (*a19)[54] = a12;
      _InterlockedIncrement((volatile signed __int32 *)(a12 + 344));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v75);
  _InterlockedOr((volatile signed __int32 *)v35 + 9, 0x80u);
  v37 = v55;
  if ( v55 && !v56[0] )
  {
    v45 = v77[41];
    WfpAcquireSpinLock(v77[41], &v76);
    v46 = gWfpPerProContext == 0;
    v47 = *(_BYTE *)(v45 + 320);
    *(_QWORD *)(v45 + 16) = *a19;
    if ( !v46 )
    {
      v48 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v48 == 4 )
        *v48 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v76);
    if ( v47 )
      WfpAleHandleSendCompletion((PSLIST_ENTRY)v45);
  }
  v32 = Context;
  v33 = v59;
LABEL_30:
  if ( v37 )
    return 259LL;
  v38 = 2LL;
  if ( LODWORD(v78[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v77[7]);
    v42 = v58;
    if ( *(_DWORD *)(v58 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
          goto LABEL_64;
        v43 = (__int64)v57;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
          goto LABEL_65;
        v44 = a7;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v58 + 16),
          a5,
          (__int64)v57,
          a7,
          *(_DWORD *)(a1 + 24));
      }
      else
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
          goto LABEL_64;
        v43 = (__int64)v57;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
          goto LABEL_65;
        v44 = a7;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v58 + 16),
          a5,
          (__int64)v57,
          a7,
          *(_DWORD *)(a1 + 24));
      }
      v42 = v58;
      v38 = 2LL;
LABEL_66:
      if ( HIBYTE(auditInformation) )
      {
        if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
        {
          v49 = v63;
          v50 = __ROR2__(*(unsigned __int8 *)(v63 + 5), 8);
        }
        else
        {
          v49 = v63;
          v50 = v44;
        }
        if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
          v51 = __ROR2__(*(unsigned __int8 *)(v49 + 4), 8);
        else
          v51 = a5;
        WfpAleAuditEvent(
          5157,
          16,
          (unsigned __int16)v60,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          a2,
          v42,
          v51,
          v43,
          v50,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          0LL,
          0LL,
          v78[2],
          v78[0]);
      }
      goto LABEL_37;
    }
LABEL_64:
    v43 = (__int64)v57;
LABEL_65:
    v44 = a7;
    goto LABEL_66;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
      goto LABEL_35;
    v39 = v58;
    v40 = (__int64)v57;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v58 + 16),
        a5,
        (__int64)v57,
        a7,
        *(_DWORD *)(a1 + 24));
LABEL_107:
      v38 = 2LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
    {
LABEL_35:
      v39 = v58;
      v40 = (__int64)v57;
      goto LABEL_36;
    }
    v39 = v58;
    v40 = (__int64)v57;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v58 + 16),
        a5,
        (__int64)v57,
        a7,
        *(_DWORD *)(a1 + 24));
      goto LABEL_107;
    }
  }
LABEL_36:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
    {
      v52 = v63;
      v53 = __ROR2__(*(unsigned __int8 *)(v63 + 5), 8);
    }
    else
    {
      v53 = a7;
      v52 = v63;
    }
    if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
      v54 = __ROR2__(*(unsigned __int8 *)(v52 + 4), 8);
    else
      v54 = a5;
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v60,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v39,
      v54,
      v40,
      v53,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      0LL,
      0LL,
      v78[2],
      v78[0]);
  }
LABEL_37:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      IppDereferenceLocalMulticastAddress((__int64)a15);
    }
    else if ( (unsigned __int8)CarReleaseCacheAwareReference(*((_QWORD *)a15 + 4), v38) )
    {
      IppCleanupLocalAddress(a15);
    }
  }
  else if ( *a15 == 1701736521 )
  {
    if ( a15[1] == 2 && (*((_BYTE *)a15 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 336LL) + 56LL));
    }
    if ( a15[1] <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a15);
  }
  if ( *((int *)v32 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v32 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v32);
  return (__int64)v64;
}

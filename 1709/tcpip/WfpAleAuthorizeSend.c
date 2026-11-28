/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C00356D4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C000E9B4 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C014E5DC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C014E6B4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C01529D0 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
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
        __int64 a19,
        _BYTE *a20)
{
  __int16 v22; // r14
  __int16 v23; // r15
  __int64 v24; // rcx
  int v25; // eax
  int v26; // edx
  int LockArray_high; // eax
  __int64 v28; // rsi
  char *v29; // r13
  int v30; // edx
  _DWORD *v31; // rcx
  __int64 v32; // r13
  int v33; // esi
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // r13
  __int64 v37; // rcx
  __int64 v38; // r13
  unsigned int *v39; // r13
  PIO_WORKITEM *v40; // rcx
  __int64 v42; // r8
  __int64 v43; // rdi
  __int64 v44; // r11
  unsigned int *v45; // r13
  __int64 v46; // rsi
  bool v47; // zf
  __int64 v48; // rax
  char v49; // r13
  _DWORD *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  char v53; // [rsp+E0h] [rbp-80h] BYREF
  char v54; // [rsp+E1h] [rbp-7Fh]
  unsigned int *v55; // [rsp+E8h] [rbp-78h]
  int v56; // [rsp+F0h] [rbp-70h]
  __int64 v57; // [rsp+F8h] [rbp-68h]
  int v58; // [rsp+100h] [rbp-60h]
  int v59; // [rsp+104h] [rbp-5Ch]
  __int64 v60; // [rsp+108h] [rbp-58h]
  void *v61; // [rsp+110h] [rbp-50h]
  __int64 v62; // [rsp+118h] [rbp-48h]
  _BYTE *v63; // [rsp+120h] [rbp-40h]
  __int64 v64; // [rsp+128h] [rbp-38h]
  PVOID Context; // [rsp+130h] [rbp-30h]
  int v66; // [rsp+138h] [rbp-28h] BYREF
  unsigned int *v67; // [rsp+140h] [rbp-20h]
  int v68; // [rsp+148h] [rbp-18h] BYREF
  __int64 v69; // [rsp+150h] [rbp-10h]
  __int64 v70; // [rsp+158h] [rbp-8h]
  __int64 v71; // [rsp+160h] [rbp+0h]
  __int64 v72; // [rsp+168h] [rbp+8h]
  _DWORD *v73; // [rsp+170h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+190h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+1A8h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+1C0h] [rbp+60h] BYREF
  _QWORD v78[42]; // [rsp+1E0h] [rbp+80h] BYREF
  __int64 v79[5]; // [rsp+330h] [rbp+1D0h] BYREF

  v22 = a5;
  v23 = a7;
  v55 = a6;
  v60 = a8;
  v59 = a10;
  v72 = a16;
  v71 = a17;
  v73 = a18;
  v64 = a19;
  v56 = a3;
  v63 = a20;
  v57 = a4;
  Context = (PVOID)a9;
  v62 = a12;
  v53 = 0;
  memset(v78, 0, sizeof(v78));
  v24 = v57;
  HIDWORD(v78[1]) = 4;
  v78[2] = 0LL;
  v78[5] = 0LL;
  v78[4] = 0LL;
  v78[26] = v57;
  LOWORD(v78[27]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v78[27] + 2) = *v55;
  else
    *(_OWORD *)((char *)&v78[27] + 2) = *(_OWORD *)v55;
  WORD1(v78[29]) = a7;
  if ( v60 )
    *(_QWORD *)((char *)&v78[29] + 4) = *(_QWORD *)v60;
  v78[31] = a9;
  _InterlockedIncrement(a9 + 36);
  v25 = *a15;
  v78[33] = a15;
  if ( v25 == 1634496585 )
  {
    v42 = *((_QWORD *)a15 + 4);
    v24 = v57;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v42
                                      + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
  }
  else if ( v25 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  v26 = 3;
  LODWORD(v78[32]) = v59;
  v78[3] = WfpAlepAuthorizeSendCompletion;
  v78[39] = a12;
  LOBYTE(v78[40]) = 0;
  LOBYTE(v78[9]) = 1;
  if ( a2 == 2 )
  {
    v58 = 48;
    v78[7] = &dword_1C01F7ABC;
    v78[6] = &dword_1C01F7AC0;
    v78[8] = &dword_1C01F7AB8;
    v61 = &unk_1C01BDDC0;
    LODWORD(v69) = _byteswap_ulong(***(_DWORD ***)(v24 + 16));
    LODWORD(v67) = _byteswap_ulong(*a6);
  }
  else
  {
    v67 = a6;
    LOWORD(v58) = 50;
    v26 = 11;
    v78[7] = &dword_1C01F7AE0;
    v78[6] = &dword_1C01F7AE4;
    v78[8] = &dword_1C01F7ADC;
    v61 = &unk_1C01BDE1A;
    v69 = **(_QWORD **)(v24 + 16);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v66 = v26;
  v68 = v26;
  v28 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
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
  memset(v79, 0, sizeof(v79));
  v32 = v64;
  v33 = v56;
  v34 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v58,
          (_DWORD)v61,
          a2,
          v56,
          v57,
          (__int64)&v68,
          a5,
          *(_BYTE *)(v57 + 24),
          *(_QWORD *)(*(_QWORD *)(v57 + 8) + 16LL),
          (__int64)v55,
          (__int64)&v66,
          a7,
          v60,
          (__int64)Context,
          v59,
          a11,
          v62,
          (__int64)v78,
          a13,
          a14,
          (__int64)a15,
          v72,
          v71,
          (__int64)v79,
          v64,
          (__int64)v63,
          (__int64)&v53);
  v61 = (void *)v34;
  *v73 = v79[4];
  v54 = BYTE1(v78[9]);
  if ( BYTE1(v78[9]) )
    goto LABEL_20;
  if ( *(_QWORD *)v32 && !*v63 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v32 + 32LL) & 0x8000) != 0 )
      v34 = -1073741790LL;
    v61 = (void *)v34;
  }
  if ( !v34 )
  {
LABEL_20:
    v35 = *(_QWORD *)v32;
    if ( !*(_QWORD *)v32 )
    {
LABEL_30:
      v33 = v56;
      goto LABEL_31;
    }
    if ( a11 )
      _InterlockedOr((volatile signed __int32 *)(v35 + 32), 0x1000000u);
    v36 = *(_QWORD *)v32;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v36, &v75);
    while ( *(_DWORD *)(v36 + 8) )
      ;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 || *(_DWORD *)(a1 + 24) == 17 || (*(_DWORD *)(a1 + 36) & 0x2000) == 0 )
    {
      v37 = v62;
      if ( !v62 )
      {
        v38 = v64;
LABEL_29:
        KeReleaseInStackQueuedSpinLock(&v75);
        _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x80u);
        if ( v54 && !v53 )
        {
          v46 = v78[41];
          WfpAcquireSpinLock(v78[41], &v76);
          v47 = gWfpPerProContext == 0;
          v48 = *(_QWORD *)v38;
          v49 = *(_BYTE *)(v46 + 320);
          *(_QWORD *)(v46 + 16) = v48;
          if ( !v47 )
          {
            v50 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            if ( *v50 == 4 )
              *v50 = 0;
          }
          KeReleaseInStackQueuedSpinLock(&v76);
          if ( v49 )
            WfpAleHandleSendCompletion((PSLIST_ENTRY)v46);
        }
        goto LABEL_30;
      }
    }
    else
    {
      v37 = v62;
    }
    v38 = v64;
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v64 + 36LL), 0x2000u);
    if ( v37
      && (v63 || !*(_QWORD *)(*(_QWORD *)v38 + 432LL))
      && *(_DWORD *)(v35 + 24) == 6
      && (*(_DWORD *)(v35 + 32) & 0x10) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)v38 + 432LL) = v37;
      _InterlockedIncrement((volatile signed __int32 *)(v37 + 344));
    }
    goto LABEL_29;
  }
LABEL_31:
  if ( v54 )
    return 259LL;
  if ( LODWORD(v79[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v78[7]);
    v44 = v57;
    if ( *(_DWORD *)(v57 + 24) != 1 )
    {
LABEL_67:
      v45 = v55;
      goto LABEL_68;
    }
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        goto LABEL_67;
      v45 = v55;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v57 + 16),
          a5,
          (__int64)v55,
          a7,
          *(_DWORD *)(a1 + 24));
LABEL_90:
        v44 = v57;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        goto LABEL_67;
      v45 = v55;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v57 + 16),
          a5,
          (__int64)v55,
          a7,
          *(_DWORD *)(a1 + 24));
        goto LABEL_90;
      }
    }
LABEL_68:
    if ( HIBYTE(auditInformation) )
    {
      if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
      {
        v51 = v60;
        v23 = __ROR2__(*(unsigned __int8 *)(v60 + 5), 8);
      }
      else
      {
        v51 = v60;
      }
      if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v51 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v58,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        v44,
        v22,
        (__int64)v45,
        v23,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        v79[2],
        v79[0]);
    }
    goto LABEL_38;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v39 = v55;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14,
          (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v57 + 16),
          a5,
          (__int64)v55,
          a7,
          *(_DWORD *)(a1 + 24));
      goto LABEL_37;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
  {
    v39 = v55;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v57 + 16),
        a5,
        (__int64)v55,
        a7,
        *(_DWORD *)(a1 + 24));
    goto LABEL_37;
  }
  v39 = v55;
LABEL_37:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
    {
      v52 = v60;
      v23 = __ROR2__(*(unsigned __int8 *)(v60 + 5), 8);
    }
    else
    {
      v52 = v60;
    }
    if ( a2 == 2 && v33 == 1 || a2 == 23 && v33 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v52 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v58,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v57,
      v22,
      (__int64)v39,
      v23,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      0LL,
      0LL,
      v79[2],
      v79[0]);
  }
LABEL_38:
  if ( *a15 == 1634496585 )
  {
    if ( a15[6] == 3 )
    {
      v43 = *((_QWORD *)a15 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v43 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v43 + 384), &v77);
      while ( *(_DWORD *)(v43 + 392) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock((__int64)a15);
      KeReleaseInStackQueuedSpinLock(&v77);
      IppDereferenceInterface((PVOID)v43);
    }
    else if ( CarReleaseCacheAwareReference(*((_QWORD *)a15 + 4)) )
    {
      IppCleanupLocalAddress((__int64)a15);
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
      IppCleanupNeighbor((__int64)a15);
  }
  v40 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v40[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v40);
  return (__int64)v61;
}

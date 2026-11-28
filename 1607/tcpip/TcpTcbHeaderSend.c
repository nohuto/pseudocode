/*
 * XREFs of TcpTcbHeaderSend @ 0x1C003B690
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpInjectFin @ 0x1C01236D8 (TcpInjectFin.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     TcpOptionsForTcbAckSend @ 0x1C000CD38 (TcpOptionsForTcbAckSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C011C384 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011C4F4 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqp @ 0x1C011C5F0 (Template_pqp.c)
 *     Template_pqqqqqqqq @ 0x1C011CAB0 (Template_pqqqqqqqq.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  unsigned int LockArray_high; // edx
  PKSPIN_LOCK v5; // rdi
  __int16 v6; // cx
  int v8; // ecx
  int v9; // edx
  char v10; // dl
  _DWORD *v11; // rdx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // r13
  KSPIN_LOCK v14; // r8
  unsigned __int8 v15; // dl
  __int64 i; // r8
  int v17; // r8d
  KSPIN_LOCK v18; // rax
  __int64 v19; // r9
  int v20; // edx
  unsigned int v21; // ecx
  unsigned __int8 v22; // al
  unsigned int v23; // r13d
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rsi
  __int64 v27; // r14
  PMDL *v28; // r15
  __int64 v29; // r15
  KSPIN_LOCK v30; // r14
  KSPIN_LOCK v31; // r14
  _QWORD *v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // r14
  char v37; // r10
  __int64 v38; // rcx
  PVOID v39; // rax
  __int64 v40; // rbx
  __int64 v41; // r8
  char v42; // dl
  __int64 v43; // rcx
  char v44; // r12
  __int64 v45; // rdx
  char v46; // r12
  unsigned __int64 v47; // rdx
  __int16 v48; // ax
  __int64 v49; // rbx
  void (__fastcall *v50)(__int64); // rax
  KSPIN_LOCK v51; // r12
  KSPIN_LOCK v52; // r13
  KSPIN_LOCK v53; // r14
  _QWORD *v54; // rax
  void (__fastcall *v55)(__int64); // rax
  __int16 v56; // ax
  __int64 v57; // r8
  __int64 v58; // r8
  int v59; // ecx
  char v60; // al
  PMDL v61; // rax
  ULONG v62; // eax
  void *v63; // rbx
  int v64; // r11d
  __int64 BindingHandleByTcb; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  unsigned int v69; // eax
  unsigned int *v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rcx
  int v74; // [rsp+60h] [rbp-A8h]
  unsigned __int8 v75; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v77; // [rsp+6Ah] [rbp-9Eh]
  int v78; // [rsp+6Ch] [rbp-9Ch]
  int v79; // [rsp+6Ch] [rbp-9Ch]
  bool v80; // [rsp+6Ch] [rbp-9Ch]
  __int16 v81; // [rsp+70h] [rbp-98h]
  int v82; // [rsp+70h] [rbp-98h]
  unsigned int v83; // [rsp+74h] [rbp-94h]
  int v84; // [rsp+74h] [rbp-94h]
  ULONG BufferSize; // [rsp+78h] [rbp-90h] BYREF
  int v86; // [rsp+7Ch] [rbp-8Ch]
  int v87; // [rsp+80h] [rbp-88h] BYREF
  KSPIN_LOCK v88; // [rsp+88h] [rbp-80h]
  __int64 v89; // [rsp+90h] [rbp-78h] BYREF
  KSPIN_LOCK *v90; // [rsp+98h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v93[26]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v94[26]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v95[2]; // [rsp+278h] [rbp+170h] BYREF
  __int128 v96; // [rsp+288h] [rbp+180h] BYREF

  v90 = SpinLock;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = SpinLock;
  v6 = *((_WORD *)SpinLock + 293);
  v83 = LockArray_high;
  if ( (v6 & 0x100) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + ((unsigned __int64)LockArray_high << 7) + 76);
    KeReleaseSpinLock(v5, a3);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v95[0] = v5;
      v95[1] = 0LL;
      Template_pqp(v59, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v95, (_DWORD)v5, 4, 0);
    }
    return;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (v6 & 0x1000) != 0) )
  {
    v60 = TcpComputeRtoTcbSendInternal((__int64)v5, 1);
    v96 = (unsigned __int64)v5;
    v74 = *((_DWORD *)v5 + 83);
    Template_pqqqqqqqq(
      v74,
      (unsigned int)&TCP_DATA_TRANSFER_SEND,
      (unsigned int)&v96,
      (_DWORD)v5,
      *((_DWORD *)v5 + 48),
      *((_DWORD *)v5 + 37),
      0,
      *((_DWORD *)v5 + 32),
      *((_DWORD *)v5 + 126),
      *((_DWORD *)v5 + 127),
      v60,
      v74);
  }
  *((_DWORD *)v5 + 29) &= ~0x8000u;
  v8 = *((unsigned __int8 *)v5 + 571);
  v9 = *((unsigned __int8 *)v5 + 168);
  if ( v8 == 2 )
    v10 = v9 % 2;
  else
    v10 = v9 % v8;
  *((_BYTE *)v5 + 168) = v10;
  v11 = (_DWORD *)v5[3];
  if ( v11[7] != *((_DWORD *)v5 + 43) || v11[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v11 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(v5, 0LL);
  if ( (a2 & 4) != 0 )
  {
    v22 = 20;
    LOWORD(v23) = 0;
    v75 = 20;
  }
  else
  {
    v12 = *((_BYTE *)v5 + 576);
    v13 = 20;
    v75 = 20;
    if ( (v12 & 0x10) != 0 )
    {
      v13 = 32;
      v75 = 32;
    }
    if ( ((v12 >> 2) & ((v5[15] & 0x10) != 0)) != 0 )
    {
      v14 = v5[85];
      v15 = 0;
      if ( *(_DWORD *)(v14 + 48) )
        v15 = v13 + 12 <= 60;
      for ( i = *(_QWORD *)(v14 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          if ( v13 + 8 * v15 + 12 > 60 )
            break;
          ++v15;
        }
      }
      if ( v15 )
        v75 = 8 * v15 + 4 + v13;
    }
    v17 = *((_DWORD *)v5 + 29);
    if ( (v17 & 0x800) != 0 )
    {
      v18 = v5[56];
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 24);
      else
        LODWORD(v19) = 0;
      v20 = *((_DWORD *)v5 + 136) - *((_DWORD *)v5 + 92) - v19;
      v21 = *((_DWORD *)v5 + 136) >> 1;
      if ( v21 >= *((_DWORD *)v5 + 41) )
        v21 = *((_DWORD *)v5 + 41);
      if ( v20 - *((_DWORD *)v5 + 83) >= (int)v21 )
        *((_DWORD *)v5 + 83) = v20;
      *((_DWORD *)v5 + 29) = v17 & 0xFFFFF7FF;
    }
    v22 = v75;
    v23 = *((_DWORD *)v5 + 83) >> *((_BYTE *)v5 + 585);
    if ( v23 > 0xFFFF )
      LOWORD(v23) = -1;
  }
  v86 = v22;
  v24 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v22);
  v26 = v24;
  if ( !v24 )
  {
    if ( (_bittest((const signed __int32 *)v5 + 29, 0x11u) & ((v5[15] & 2) == 0)) != 0 )
    {
      TcpTcbKeepAliveSend(v5, 0LL);
      KeLowerIrql(a3);
    }
    else
    {
      KeReleaseSpinLock(v5, a3);
    }
    return;
  }
  v27 = *(_QWORD *)(v24 + 8);
  v28 = *(PMDL **)(v27 + 32);
  if ( (*(_BYTE *)(v5[3] + 41) & 2) != 0 )
  {
    BufferSize = 64;
    v61 = NetioAllocateMdl(&BufferSize);
    *v28 = v61;
    if ( v61 )
    {
      v61->Next = 0LL;
      NetioExtendNetBuffer(v27, BufferSize);
      v62 = BufferSize;
      *(_DWORD *)(v27 + 24) -= BufferSize;
      *(_DWORD *)(v27 + 88) += v62;
      *(_DWORD *)(v27 + 92) |= 4u;
    }
  }
  v29 = 0LL;
  *(_QWORD *)(v26 + 208) = *((unsigned int *)v5 + 14);
  v30 = v5[80];
  if ( v30 )
  {
    v31 = v30 + 592;
    if ( *(_QWORD *)(v31 + 24) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v31) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v31, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v32 = *(_QWORD **)(v31 + 24);
      if ( v32 && (*(_DWORD *)(v31 + 16) & 0x20) == 0 )
      {
        v29 = v32[1] ? v32[2] : *v32;
        if ( v29 )
        {
          do
          {
            v33 = dword_1C01CC460;
            if ( (dword_1C01CC460 & 1) != 0 )
              goto LABEL_147;
          }
          while ( v33 != _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) );
          v34 = *(_QWORD *)(qword_1C01CC458 + 8);
          v89 = v29;
          v35 = (*(__int64 (__fastcall **)(__int64 *))(v34 + 40))(&v89);
          v78 = v35;
          if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
          {
            v63 = *(void **)(qword_1C01CC458 + 24);
            *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
            RtlAcquireWriteLock((__int64)&qword_1C01CC468, &v92);
            qword_1C01CC458 = 0LL;
            KeReleaseInStackQueuedSpinLock(&v92);
            NmrClientDetachProviderComplete(v63);
            v35 = v78;
          }
          if ( v35 < 0 )
LABEL_147:
            v29 = 0LL;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v31 + 8));
    }
  }
  *(_QWORD *)(v26 + 168) = v29;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(v26, v5, 23LL);
  v36 = *(_QWORD *)(v26 + 8);
  v37 = 1;
  v38 = *(_QWORD *)(v36 + 8);
  if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
  {
    v39 = *(PVOID *)(v38 + 24);
  }
  else
  {
    v39 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
    v37 = 1;
  }
  v40 = (__int64)v39 + *(unsigned int *)(v36 + 16);
  *(_WORD *)v40 = *((_WORD *)v5 + 56);
  *(_WORD *)(v40 + 2) = *((_WORD *)v5 + 57);
  if ( *((_DWORD *)v5 + 37) )
    v41 = *((unsigned int *)v5 + 32);
  else
    v41 = *((unsigned int *)v5 + 31);
  v79 = v41;
  *(_DWORD *)(v40 + 4) = _byteswap_ulong(v41);
  v42 = 0;
  *(_DWORD *)(v40 + 8) = _byteswap_ulong(*((_DWORD *)v5 + 79));
  v43 = *((unsigned int *)v5 + 147);
  if ( (v43 & 0x8000) != 0 )
  {
    if ( (v43 & 0x20000) == 0 )
      goto LABEL_51;
    if ( *((int *)v5 + 27) >= 4 )
    {
      if ( (int)v41 - *((_DWORD *)v5 + 33) <= 0 || (v5[15] & 0x20) != 0 )
      {
LABEL_51:
        v43 = *((unsigned int *)v5 + 147);
        if ( (v43 & 0x10000) != 0 )
        {
          v42 |= 0x40u;
          if ( (*((_BYTE *)v5 + 575) & 7) == 3 && *((int *)v5 + 27) >= 4 )
          {
            v25 = *((unsigned int *)v5 + 55);
            if ( (_DWORD)v25 )
            {
              v64 = *((_DWORD *)v5 + 79);
              v82 = *((_DWORD *)v5 + 132);
              if ( v64 - v82 < (unsigned int)v25 )
              {
                v25 = (unsigned int)(v82 + v25 - v64);
                *((_DWORD *)v5 + 55) = v25;
              }
              else
              {
                *((_DWORD *)v5 + 55) = 0;
              }
            }
            if ( !*((_DWORD *)v5 + 55) )
            {
              LODWORD(v43) = v43 & 0xFFFEFFFF;
              *((_DWORD *)v5 + 147) = v43;
            }
          }
        }
        goto LABEL_52;
      }
      *((_DWORD *)v5 + 147) = v43 & 0xFFFDFFFF;
    }
    v42 = 0x80;
    goto LABEL_51;
  }
LABEL_52:
  v44 = v42 | a2;
  *(_WORD *)(v40 + 14) = __ROR2__(v23, 8);
  *(_BYTE *)(v40 + 13) = v44;
  *(_WORD *)(v40 + 16) = 0;
  *(_BYTE *)(v40 + 12) = 4 * (v75 & 0xFC);
  v45 = *((unsigned __int16 *)v5 + 60);
  LOBYTE(v43) = (*((_DWORD *)v5 + 147) & 0x108000) == 0x8000;
  if ( ((unsigned __int8)v43 & ((v5[15] & 0x20) == 0)) != 0 )
  {
    if ( (v45 & 1) != 0 || (int)v41 - *((_DWORD *)v5 + 33) > 0 )
      *(_DWORD *)(v36 + 92) = *(_DWORD *)(v36 + 92) & 0xFFFFFFDC | 2;
    else
      *(_DWORD *)(v36 + 92) &= 0xFFFFFFDC;
  }
  else
  {
    *(_DWORD *)(v36 + 92) &= 0xFFFFFFFC;
    v43 = *(unsigned int *)(v36 + 92);
    if ( (*((_DWORD *)v5 + 147) & 0x8000) == 0 )
      v37 = 0;
    *(_DWORD *)(v36 + 92) = v43 ^ ((unsigned __int8)v43 ^ (unsigned __int8)(32 * v37)) & 0x20;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v43, v45, v41, v25) )
  {
    if ( v5[4] )
    {
      if ( (*((_WORD *)v5 + 293) & 0x800) == 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v5);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
        {
          v66 = *(_QWORD *)(v26 + 16);
          v67 = *(unsigned __int16 *)(v66 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
          *(_QWORD *)(v67 + v66 + 16) = v5;
          *((_WORD *)v5 + 293) |= 0x800u;
          *(_DWORD *)(v36 + 92) |= 0x40u;
        }
      }
    }
    if ( (*(_DWORD *)(v36 + 92) & 0x40) == 0 )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v26 + 16) + 10LL) + *(_QWORD *)(v26 + 16) + 16LL) = 0LL;
  }
  v46 = v44 & 4;
  if ( ((v46 == 0) & _bittest((const signed __int32 *)v5 + 29, 0xCu)) != 0 && *((_DWORD *)v5 + 34) - v79 > 0 )
  {
    *(_BYTE *)(v40 + 13) |= 0x20u;
    if ( (unsigned int)(*((_DWORD *)v5 + 34) - v79) > 0xFFFF )
      *(_WORD *)(v40 + 18) = -1;
    else
      *(_WORD *)(v40 + 18) = __ROR2__(*((_WORD *)v5 + 68) - v79, 8);
  }
  else
  {
    *(_WORD *)(v40 + 18) = 0;
  }
  if ( v75 == 20 )
  {
    v81 = 0;
  }
  else
  {
    TcpOptionsForTcbAckSend((__int64)v5, v40, v75, v83);
    v81 = 1;
  }
  v47 = (unsigned __int64)v83 << 7;
  ++*(_QWORD *)(*(_QWORD *)(v5[2] + 128) + v47 + 32);
  if ( v46 )
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + v47 + 44);
  if ( (v5[70] & 0x20) != 0 )
  {
    v68 = *(_QWORD *)(v5[83] + 40);
    v69 = *((_DWORD *)v5 + 83);
    if ( *(_DWORD *)(v68 + 4) > v69 )
      *(_DWORD *)(v68 + 4) = v69;
    v70 = *(unsigned int **)(v5[83] + 40);
    v71 = *((_DWORD *)v5 + 83);
    if ( *v70 < v71 )
      *v70 = v71;
    if ( *((_DWORD *)v5 + 132) == *((_DWORD *)v5 + 79)
      && (v72 = *(_QWORD *)(v5[83] + 40), *(_DWORD *)(v72 + 44) == *((_DWORD *)v5 + 83)) )
    {
      ++*(_DWORD *)(v72 + 12);
      ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 40LL);
    }
    else
    {
      v73 = *(_QWORD *)(v5[83] + 40);
      if ( *(_DWORD *)(v73 + 40) )
      {
        *(_DWORD *)(v73 + 40) = 0;
        ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 8LL);
      }
    }
    if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v5) )
      ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 16LL);
    *(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 44LL) = *((_DWORD *)v5 + 83);
  }
  v48 = *((_WORD *)v5 + 280);
  if ( v48 && (v48 & 1) != 0 )
    ++*(_QWORD *)(*(_QWORD *)v5[83] + 32LL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24LL,
      &WPP_eb771888b8783b968364e6a968f83b69_Traceguids,
      v5,
      *((_DWORD *)v5 + 79) - *((_DWORD *)v5 + 132));
  }
  v49 = v5[82];
  *((_DWORD *)v5 + 132) = *((_DWORD *)v5 + 79);
  if ( v49 )
  {
    v50 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v5[2] + 48) + 152LL);
    if ( (char *)v50 == (char *)IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v49 == 1634496585 )
      {
        v58 = *(_QWORD *)(v49 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v58
                                          + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v58 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v49 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v49 + 4));
      }
    }
    else
    {
      v50(v49);
    }
  }
  if ( (_bittest((const signed __int32 *)v5 + 29, 0x11u) & ((v5[15] & 2) == 0)) != 0 )
    TcpTcbKeepAliveSend(v5, (char *)v26);
  KeReleaseSpinLock(v5, a3);
  v51 = v5[3];
  v52 = v5[2];
  v53 = v5[80];
  v80 = a3 == 2;
  v77 = *((_WORD *)v5 + 85);
  v88 = v5[81];
  if ( v51 && v49 && (!v81 || (*((_DWORD *)v5 + 147) & 0x80u) != 0) && !*(_QWORD *)(v26 + 168) )
  {
    v84 = EQoSPolicyEpoch;
    if ( (*(_DWORD *)(v53 + 32) & 0x40000000) == 0
      && (*(_DWORD *)(v53 + 248) & 1) == 0
      && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v53 + 384), &v87)
      && *(_DWORD *)(v53 + 376) == v87
      && (v53 == -592LL || *(_DWORD *)(v53 + 612) == v84) )
    {
      memset(v94, 0, sizeof(v94));
      v94[3] = v88;
      LOWORD(v94[7]) = 6;
      v94[2] = v5 + 14;
      HIDWORD(v94[6]) = v77;
      HIDWORD(v94[7]) = v86;
      v94[0] = v26;
      v94[1] = v53;
      v94[4] = v51;
      v94[5] = v49;
      while ( !**(_QWORD **)(v26 + 8) )
      {
        v56 = 16;
        if ( *(_QWORD *)(v26 + 160) )
          v56 = -1;
        LOWORD(v94[6]) = v56;
        v94[0] = v26;
        v26 = *(_QWORD *)v26;
        *(_QWORD *)v94[0] = 0LL;
        (*(void (__fastcall **)(_QWORD, bool, _QWORD *))(*(_QWORD *)(v52 + 48) + 24LL))(*(_QWORD *)(v52 + 40), v80, v94);
        if ( !v26 )
          goto LABEL_84;
      }
    }
  }
  if ( v26 )
  {
    memset(&v93[1], 0, 0xC8uLL);
    v93[3] = v88;
    LOWORD(v93[7]) = 6;
    v93[2] = v5 + 14;
    HIDWORD(v93[7]) = v86;
    v93[1] = v53;
    v93[4] = v51;
    HIDWORD(v93[6]) = v77;
    v93[9] = 0LL;
    HIDWORD(v93[8]) = 0;
    v93[5] = v49;
    do
    {
      v54 = (_QWORD *)v26;
      v93[0] = v26;
      if ( *(_QWORD *)(v26 + 160) )
      {
        LOWORD(v93[6]) = -1;
      }
      else
      {
        LOWORD(v93[6]) = 16;
        LOWORD(v93[8]) = v81;
      }
      v26 = *(_QWORD *)v26;
      *v54 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v52 + 48) + 16LL))(*(_QWORD *)(v52 + 40), v93);
    }
    while ( v26 );
    v5 = v90;
  }
LABEL_84:
  if ( v49 )
  {
    v55 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v5[2] + 48) + 160LL);
    if ( (char *)v55 == (char *)IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v49 == 1634496585 )
      {
        if ( *(_DWORD *)(v49 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v49);
        }
        else
        {
          v57 = *(_QWORD *)(v49 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v57
                                            + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress(v49);
          }
        }
      }
      else if ( *(_DWORD *)v49 == 1701736521 )
      {
        if ( *(_DWORD *)(v49 + 4) == 2 && (*(_BYTE *)(v49 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v49 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 336LL) + 56LL));
        }
        if ( *(int *)(v49 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v49 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v49);
      }
    }
    else
    {
      v55(v49);
    }
  }
}

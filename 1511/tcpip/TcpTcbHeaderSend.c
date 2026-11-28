/*
 * XREFs of TcpTcbHeaderSend @ 0x1C004CF40
 * Callers:
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0051890 (TcpOptionsForTcbAckSend.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C007D350 (OlmQueryBindingHandleByTcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0117368 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0117440 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqp @ 0x1C01174E8 (Template_pqp.c)
 *     Template_pqqqqqqqq @ 0x1C0117804 (Template_pqqqqqqqq.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  unsigned int LockArray_high; // edx
  PKSPIN_LOCK v5; // rdi
  __int16 v6; // cx
  KIRQL v7; // bl
  int v8; // ecx
  int v9; // edx
  char v10; // dl
  _DWORD *v11; // rdx
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // bl
  KSPIN_LOCK v14; // rcx
  unsigned __int8 v15; // dl
  __int64 i; // r8
  int v17; // r8d
  KSPIN_LOCK v18; // rax
  __int64 v19; // r9
  int v20; // edx
  unsigned int v21; // ecx
  __int64 v22; // rax
  _QWORD *v23; // rsi
  __int64 v24; // rbx
  PMDL *v25; // r14
  __int64 v26; // r15
  KSPIN_LOCK v27; // r14
  KSPIN_LOCK v28; // r14
  _QWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // r14
  __int64 v34; // rcx
  char *v35; // rax
  char *v36; // rbx
  unsigned int v37; // r15d
  char v38; // dl
  __int64 v39; // rcx
  char v40; // r12
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // r8
  char v44; // r12
  unsigned __int64 v45; // rdx
  __int16 v46; // ax
  KSPIN_LOCK v47; // rbx
  KSPIN_LOCK v48; // r12
  KSPIN_LOCK v49; // r14
  KSPIN_LOCK v50; // r15
  _QWORD *v51; // rax
  __int16 v52; // ax
  unsigned int v53; // eax
  int v54; // ecx
  char v55; // al
  PMDL v56; // rax
  ULONG v57; // eax
  void *v58; // rbx
  unsigned int v59; // r9d
  int v60; // r8d
  __int64 BindingHandleByTcb; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  unsigned int v65; // eax
  unsigned int *v66; // rcx
  unsigned int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rcx
  unsigned __int8 v70; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v72; // [rsp+62h] [rbp-9Eh]
  unsigned int v73; // [rsp+64h] [rbp-9Ch]
  __int16 v74; // [rsp+64h] [rbp-9Ch]
  unsigned int v75; // [rsp+68h] [rbp-98h]
  bool v76; // [rsp+68h] [rbp-98h]
  int v77; // [rsp+6Ch] [rbp-94h]
  int v78; // [rsp+6Ch] [rbp-94h]
  ULONG BufferSize; // [rsp+70h] [rbp-90h] BYREF
  int v80; // [rsp+74h] [rbp-8Ch] BYREF
  KSPIN_LOCK v81; // [rsp+78h] [rbp-88h]
  __int64 v82; // [rsp+80h] [rbp-80h] BYREF
  KSPIN_LOCK *v83; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v86[26]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v87[26]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v88[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v89[2]; // [rsp+270h] [rbp+170h] BYREF

  v83 = SpinLock;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = SpinLock;
  v6 = *((_WORD *)SpinLock + 289);
  v75 = LockArray_high;
  v7 = a3;
  if ( (v6 & 0x100) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + ((unsigned __int64)LockArray_high << 7) + 76);
    KeReleaseSpinLock(v5, a3);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v89[0] = v5;
      v89[1] = 0LL;
      Template_pqp(v54, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v89, (_DWORD)v5, 4, 0LL);
    }
    return;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (v6 & 0x1000) != 0) )
  {
    v88[0] = v5;
    v88[1] = 0LL;
    v55 = TcpComputeRtoTcbSend(v5, 0LL);
    Template_pqqqqqqqq(
      *((_DWORD *)v5 + 83),
      (unsigned int)&TCP_DATA_TRANSFER_SEND,
      (unsigned int)v88,
      (_DWORD)v5,
      *((_DWORD *)v5 + 48),
      *((_DWORD *)v5 + 38),
      0,
      *((_DWORD *)v5 + 32),
      *((_DWORD *)v5 + 124),
      *((_DWORD *)v5 + 125),
      v55,
      *((_DWORD *)v5 + 83));
  }
  *((_DWORD *)v5 + 29) &= ~0x8000u;
  v8 = *((unsigned __int8 *)v5 + 563);
  v9 = *((unsigned __int8 *)v5 + 172);
  if ( v8 == 2 )
    v10 = v9 % 2;
  else
    v10 = v9 % v8;
  *((_BYTE *)v5 + 172) = v10;
  v11 = (_DWORD *)v5[3];
  if ( v11[7] != *((_DWORD *)v5 + 163) || v11[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v11 + 8LL) + 4LL) )
    TcpUpdatePathInfoTcb((__int64)v5);
  if ( (a2 & 4) != 0 )
  {
    v70 = 20;
    LOWORD(v73) = 0;
  }
  else
  {
    v12 = *((_BYTE *)v5 + 568);
    v13 = 20;
    v70 = 20;
    if ( (v12 & 0x10) != 0 )
    {
      v13 = 32;
      v70 = 32;
    }
    if ( (((v5[15] & 0x10) != 0) & (v12 >> 2)) != 0 )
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
        v70 = 8 * v15 + 4 + v13;
    }
    v17 = *((_DWORD *)v5 + 29);
    if ( (v17 & 0x800) != 0 )
    {
      v18 = v5[56];
      if ( v18 )
        v19 = *(_QWORD *)(v18 + 24);
      else
        LODWORD(v19) = 0;
      v20 = *((_DWORD *)v5 + 134) - *((_DWORD *)v5 + 92) - v19;
      v21 = *((_DWORD *)v5 + 134) >> 1;
      if ( v21 >= *((_DWORD *)v5 + 42) )
        v21 = *((_DWORD *)v5 + 42);
      if ( v20 - *((_DWORD *)v5 + 83) >= (int)v21 )
        *((_DWORD *)v5 + 83) = v20;
      *((_DWORD *)v5 + 29) = v17 & 0xFFFFF7FF;
    }
    v73 = *((_DWORD *)v5 + 83) >> *((_BYTE *)v5 + 577);
    v7 = a3;
    if ( v73 > 0xFFFF )
      LOWORD(v73) = -1;
  }
  v22 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v70,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  v23 = (_QWORD *)v22;
  if ( !v22 )
  {
    if ( (((v5[15] & 2) == 0) & _bittest((const signed __int32 *)v5 + 29, 0x11u)) != 0 )
    {
      TcpTcbKeepAliveSend(v5);
      KeLowerIrql(v7);
    }
    else
    {
      KeReleaseSpinLock(v5, v7);
    }
    return;
  }
  v24 = *(_QWORD *)(v22 + 8);
  v25 = *(PMDL **)(v24 + 32);
  if ( (*(_BYTE *)(v5[3] + 41) & 2) != 0 )
  {
    BufferSize = 64;
    v56 = NetioAllocateMdl(&BufferSize);
    *v25 = v56;
    if ( v56 )
    {
      v56->Next = 0LL;
      NetioExtendNetBuffer(v24, BufferSize);
      v57 = BufferSize;
      *(_DWORD *)(v24 + 24) -= BufferSize;
      *(_DWORD *)(v24 + 88) += v57;
      *(_DWORD *)(v24 + 92) |= 4u;
    }
  }
  v26 = 0LL;
  v23[26] = *((unsigned int *)v5 + 14);
  v27 = v5[79];
  if ( v27 )
  {
    v28 = v27 + 592;
    if ( *(_QWORD *)(v28 + 24) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v29 = *(_QWORD **)(v28 + 24);
      if ( v29 && (*(_DWORD *)(v28 + 16) & 0x20) == 0 )
      {
        v26 = v29[1] ? v29[2] : *v29;
        if ( v26 )
        {
          do
          {
            v30 = dword_1C01BB1E0;
            if ( (dword_1C01BB1E0 & 1) != 0 )
              goto LABEL_134;
          }
          while ( v30 != _InterlockedCompareExchange(&dword_1C01BB1E0, dword_1C01BB1E0 + 2, dword_1C01BB1E0) );
          v31 = *(_QWORD *)(qword_1C01BB1D8 + 8);
          v82 = v26;
          v32 = (*(__int64 (__fastcall **)(__int64 *))(v31 + 40))(&v82);
          v77 = v32;
          if ( _InterlockedExchangeAdd(&dword_1C01BB1E0, 0xFFFFFFFE) == 3 )
          {
            v58 = *(void **)(qword_1C01BB1D8 + 24);
            *(_QWORD *)(qword_1C01BB1D8 + 24) = 0LL;
            RtlAcquireWriteLock(&qword_1C01BB1E8, &v85);
            qword_1C01BB1D8 = 0LL;
            KeReleaseInStackQueuedSpinLock(&v85);
            NmrClientDetachProviderComplete(v58);
            v32 = v77;
          }
          if ( v32 < 0 )
LABEL_134:
            v26 = 0LL;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
    }
  }
  v23[21] = v26;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(v23, v5, 23LL);
  v33 = v23[1];
  v34 = *(_QWORD *)(v33 + 8);
  if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
    v35 = *(char **)(v34 + 24);
  else
    v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
  v36 = &v35[*(unsigned int *)(v33 + 16)];
  *(_WORD *)v36 = *((_WORD *)v5 + 56);
  *((_WORD *)v36 + 1) = *((_WORD *)v5 + 57);
  if ( *((_DWORD *)v5 + 38) )
    v37 = *((_DWORD *)v5 + 32);
  else
    v37 = *((_DWORD *)v5 + 31);
  v38 = 0;
  *((_DWORD *)v36 + 1) = _byteswap_ulong(v37);
  *((_DWORD *)v36 + 2) = _byteswap_ulong(*((_DWORD *)v5 + 79));
  v39 = *((unsigned int *)v5 + 145);
  if ( (v39 & 0x8000) != 0 )
  {
    if ( (v39 & 0x20000) == 0 )
      goto LABEL_51;
    if ( *((int *)v5 + 27) >= 4 )
    {
      if ( (int)(v37 - *((_DWORD *)v5 + 33)) <= 0 || (v5[15] & 0x20) != 0 )
      {
LABEL_51:
        v39 = *((unsigned int *)v5 + 145);
        if ( (v39 & 0x10000) != 0 )
        {
          v38 |= 0x40u;
          if ( (*((_BYTE *)v5 + 567) & 7) == 3 && *((int *)v5 + 27) >= 4 )
          {
            v59 = *((_DWORD *)v5 + 53);
            if ( v59 )
            {
              v60 = *((_DWORD *)v5 + 130);
              if ( *((_DWORD *)v5 + 79) - v60 < v59 )
                *((_DWORD *)v5 + 53) = v59 + v60 - *((_DWORD *)v5 + 79);
              else
                *((_DWORD *)v5 + 53) = 0;
            }
            if ( !*((_DWORD *)v5 + 53) )
            {
              LODWORD(v39) = v39 & 0xFFFEFFFF;
              *((_DWORD *)v5 + 145) = v39;
            }
          }
        }
        goto LABEL_52;
      }
      *((_DWORD *)v5 + 145) = v39 & 0xFFFDFFFF;
    }
    v38 = 0x80;
    goto LABEL_51;
  }
LABEL_52:
  v40 = v38 | a2;
  *((_WORD *)v36 + 7) = __ROR2__(v73, 8);
  v36[13] = v40;
  v36[12] = 4 * (v70 & 0xFC);
  *((_WORD *)v36 + 8) = 0;
  v41 = *((unsigned __int16 *)v5 + 60);
  LOBYTE(v39) = (*((_DWORD *)v5 + 145) & 0x108000) == 0x8000;
  if ( ((unsigned __int8)v39 & ((v41 & 0x20) == 0)) == 0 )
  {
    *(_DWORD *)(v33 + 92) &= 0xFFFFFFFC;
    v39 = *(unsigned int *)(v33 + 92);
    if ( (*((_DWORD *)v5 + 145) & 0x8000) != 0 )
    {
      *(_DWORD *)(v33 + 92) = v39 ^ ((unsigned __int8)v39 ^ 0x20) & 0x20;
      goto LABEL_56;
    }
    v53 = *(_DWORD *)(v33 + 92) ^ *(_DWORD *)(v33 + 92) & 0x20;
    goto LABEL_103;
  }
  if ( (v41 & 1) != 0 || (int)(v37 - *((_DWORD *)v5 + 33)) > 0 )
  {
    v53 = *(_DWORD *)(v33 + 92) & 0xFFFFFFDC | 2;
LABEL_103:
    *(_DWORD *)(v33 + 92) = v53;
    goto LABEL_56;
  }
  *(_DWORD *)(v33 + 92) &= 0xFFFFFFDC;
LABEL_56:
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v39, v41) )
  {
    if ( v5[4] )
    {
      if ( (*((_WORD *)v5 + 289) & 0x800) == 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v5, v42, v43);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
        {
          v62 = v23[2];
          v63 = *(unsigned __int16 *)(v62 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
          *(_QWORD *)(v63 + v62 + 16) = v5;
          *((_WORD *)v5 + 289) |= 0x800u;
          *(_DWORD *)(v33 + 92) |= 0x40u;
        }
      }
    }
    if ( (*(_DWORD *)(v33 + 92) & 0x40) == 0 )
      *(_QWORD *)(*(unsigned __int16 *)(v23[2] + 10LL) + v23[2] + 16LL) = 0LL;
  }
  v44 = v40 & 4;
  if ( v44 == 0 && (*((_DWORD *)v5 + 29) & 0x1000) != 0 && (int)(*((_DWORD *)v5 + 34) - v37) > 0 )
  {
    v36[13] |= 0x20u;
    if ( *((_DWORD *)v5 + 34) - v37 > 0xFFFF )
      *((_WORD *)v36 + 9) = -1;
    else
      *((_WORD *)v36 + 9) = __ROR2__(*((_WORD *)v5 + 68) - v37, 8);
  }
  else
  {
    *((_WORD *)v36 + 9) = 0;
  }
  if ( v70 == 20 )
  {
    v74 = 0;
  }
  else
  {
    TcpOptionsForTcbAckSend(v5, v36, v70, v75);
    v74 = 1;
  }
  v45 = (unsigned __int64)v75 << 7;
  ++*(_QWORD *)(*(_QWORD *)(v5[2] + 128) + v45 + 32);
  if ( v44 )
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + v45 + 44);
  if ( (v5[69] & 0x20) != 0 )
  {
    v64 = *(_QWORD *)(v5[83] + 40);
    v65 = *((_DWORD *)v5 + 83);
    if ( *(_DWORD *)(v64 + 4) > v65 )
      *(_DWORD *)(v64 + 4) = v65;
    v66 = *(unsigned int **)(v5[83] + 40);
    v67 = *((_DWORD *)v5 + 83);
    if ( *v66 < v67 )
      *v66 = v67;
    if ( *((_DWORD *)v5 + 130) == *((_DWORD *)v5 + 79)
      && (v68 = *(_QWORD *)(v5[83] + 40), *(_DWORD *)(v68 + 44) == *((_DWORD *)v5 + 83)) )
    {
      ++*(_DWORD *)(v68 + 12);
      ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 40LL);
    }
    else
    {
      v69 = *(_QWORD *)(v5[83] + 40);
      if ( *(_DWORD *)(v69 + 40) )
      {
        *(_DWORD *)(v69 + 40) = 0;
        ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 8LL);
      }
    }
    if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v5) )
      ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 16LL);
    *(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 44LL) = *((_DWORD *)v5 + 83);
  }
  v46 = *((_WORD *)v5 + 276);
  if ( v46 && (v46 & 1) != 0 )
    ++*(_QWORD *)(*(_QWORD *)v5[83] + 32LL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      28LL,
      &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
      v5,
      *((_DWORD *)v5 + 79) - *((_DWORD *)v5 + 130));
  }
  v47 = v5[82];
  *((_DWORD *)v5 + 130) = *((_DWORD *)v5 + 79);
  if ( v47 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 152LL))(v47);
  if ( (_bittest((const signed __int32 *)v5 + 29, 0x11u) & ((v5[15] & 2) == 0)) != 0 )
    TcpTcbKeepAliveSend(v5);
  KeReleaseSpinLock(v5, a3);
  v48 = v5[3];
  v49 = v5[79];
  v50 = v5[2];
  v76 = a3 == 2;
  v72 = *((_WORD *)v5 + 87);
  v81 = v5[80];
  if ( v48 && v47 && (!v74 || (*((_DWORD *)v5 + 145) & 0x80u) != 0) && !v23[21] )
  {
    v78 = EQoSPolicyEpoch;
    if ( (*(_DWORD *)(v49 + 32) & 0x40000000) == 0
      && (*(_DWORD *)(v49 + 248) & 1) == 0
      && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v49 + 384), &v80)
      && *(_DWORD *)(v49 + 376) == v80
      && (v49 == -592LL || *(_DWORD *)(v49 + 612) == v78) )
    {
      memset(v87, 0, sizeof(v87));
      v87[3] = v81;
      LOWORD(v87[7]) = 6;
      v87[2] = v5 + 14;
      HIDWORD(v87[6]) = v72;
      HIDWORD(v87[7]) = v70;
      v87[0] = v23;
      v87[1] = v49;
      v87[4] = v48;
      v87[5] = v47;
      while ( !*(_QWORD *)v23[1] )
      {
        v52 = 16;
        if ( v23[20] )
          v52 = -1;
        LOWORD(v87[6]) = v52;
        v87[0] = v23;
        v23 = (_QWORD *)*v23;
        *(_QWORD *)v87[0] = 0LL;
        (*(void (__fastcall **)(_QWORD, bool, _QWORD *))(*(_QWORD *)(v50 + 48) + 24LL))(*(_QWORD *)(v50 + 40), v76, v87);
        if ( !v23 )
          goto LABEL_81;
      }
    }
  }
  if ( v23 )
  {
    memset(&v86[1], 0, 0xC8uLL);
    v86[3] = v81;
    LOWORD(v86[7]) = 6;
    v86[2] = v5 + 14;
    HIDWORD(v86[7]) = v70;
    v86[1] = v49;
    v86[4] = v48;
    HIDWORD(v86[6]) = v72;
    v86[9] = 0LL;
    HIDWORD(v86[8]) = 0;
    v86[5] = v47;
    do
    {
      v51 = v23;
      v86[0] = v23;
      if ( v23[20] )
      {
        LOWORD(v86[6]) = -1;
      }
      else
      {
        LOWORD(v86[6]) = 16;
        LOWORD(v86[8]) = v74;
      }
      v23 = (_QWORD *)*v23;
      *v51 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v50 + 48) + 16LL))(*(_QWORD *)(v50 + 40), v86);
    }
    while ( v23 );
    v5 = v83;
  }
LABEL_81:
  if ( v47 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 160LL))(v47);
}

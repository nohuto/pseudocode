/*
 * XREFs of TcpTcbHeaderSend @ 0x1C004E2F0
 * Callers:
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0094778 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqp @ 0x1C011FE9C (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01203D4 (McTemplateK0pqqqqqqqq.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0121D40 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0121DB0 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C016234C (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // r12
  PKSPIN_LOCK v4; // rdi
  __int16 v5; // cx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // rdx
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // r13
  KSPIN_LOCK v13; // r8
  __int64 i; // r8
  int v15; // ecx
  unsigned int v16; // r14d
  __int64 v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rsi
  KSPIN_LOCK v21; // rax
  KSPIN_LOCK v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  char *v25; // rax
  char *v26; // rsi
  unsigned int v27; // r9d
  char v28; // r8
  int v29; // ecx
  int v30; // ecx
  char v31; // r12
  __int16 v32; // r8
  char v33; // r12
  unsigned __int64 v34; // rdx
  __int16 v35; // ax
  KSPIN_LOCK v36; // rsi
  KSPIN_LOCK v37; // r12
  KSPIN_LOCK v38; // r13
  KSPIN_LOCK v39; // r14
  int v40; // r13d
  _QWORD *v41; // r12
  __int64 v42; // rdx
  KSPIN_LOCK v43; // rax
  __int64 v44; // r9
  int v45; // r8d
  unsigned int v46; // edx
  _QWORD *v47; // rax
  unsigned __int8 v48; // r9
  char v49; // al
  unsigned int v50; // r8d
  unsigned int v51; // edx
  PMDL v52; // rax
  ULONG v53; // eax
  KSPIN_LOCK v54; // rcx
  _QWORD *v55; // rdx
  int v56; // eax
  unsigned int v57; // r11d
  int v58; // r10d
  __int64 BindingHandleByTcb; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rcx
  unsigned int v64; // eax
  unsigned int *v65; // rcx
  unsigned int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rcx
  int BugCheckOnFailure; // [rsp+28h] [rbp-E0h]
  char Priority; // [rsp+30h] [rbp-D8h]
  char v71; // [rsp+40h] [rbp-C8h]
  int v72; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v74; // [rsp+68h] [rbp-A0h]
  KSPIN_LOCK v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+70h] [rbp-98h]
  KSPIN_LOCK v77; // [rsp+70h] [rbp-98h]
  unsigned int v78; // [rsp+78h] [rbp-90h]
  __int16 v79; // [rsp+78h] [rbp-90h]
  unsigned int v80; // [rsp+7Ch] [rbp-8Ch]
  int v81; // [rsp+7Ch] [rbp-8Ch]
  KSPIN_LOCK v82; // [rsp+80h] [rbp-88h]
  ULONG BufferSize; // [rsp+88h] [rbp-80h] BYREF
  int v84; // [rsp+8Ch] [rbp-7Ch]
  int v85; // [rsp+90h] [rbp-78h]
  PMDL *v86; // [rsp+98h] [rbp-70h]
  int v87; // [rsp+A0h] [rbp-68h] BYREF
  KSPIN_LOCK *v88; // [rsp+A8h] [rbp-60h]
  _QWORD v89[28]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v90[28]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v91[2]; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v92[2]; // [rsp+288h] [rbp+180h] BYREF

  v3 = a2;
  v88 = SpinLock;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v5 = *((_WORD *)SpinLock + 305);
  v80 = a2;
  if ( (v5 & 0x20) == 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (a2 = 512LL, (v5 & 0x200) != 0) )
      {
        LOBYTE(a2) = 1;
        v49 = TcpComputeRtoTcbSendInternal(v4, a2);
        v50 = *((_DWORD *)v4 + 133);
        v51 = *((_DWORD *)v4 + 132);
        v92[1] = 0LL;
        v72 = *((_DWORD *)v4 + 90);
        v71 = *((_DWORD *)v4 + 32);
        Priority = *((_DWORD *)v4 + 37);
        BugCheckOnFailure = *((_DWORD *)v4 + 48);
        v92[0] = v4;
        McTemplateK0pqqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_SEND,
          (unsigned int)v92,
          (_DWORD)v4,
          BugCheckOnFailure,
          Priority,
          0,
          v71,
          v51 >> 3,
          v50 >> 2,
          v49,
          v72);
      }
    }
    v7 = *((unsigned __int8 *)v4 + 168);
    v8 = *((unsigned __int8 *)v4 + 595);
    *((_DWORD *)v4 + 29) &= ~0x8000u;
    *((_BYTE *)v4 + 168) = v7 % v8;
    v9 = (_DWORD *)v4[3];
    if ( v9[7] != *((_DWORD *)v4 + 43) || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb(v4, 0LL);
    if ( (v3 & 4) != 0 )
    {
      v12 = 20;
      LOWORD(v16) = 0;
    }
    else
    {
      v10 = *((_BYTE *)v4 + 601);
      v11 = 32;
      if ( (v10 & 0x10) == 0 )
        v11 = 20;
      v12 = v11;
      if ( (((v4[15] & 0x10) != 0) & (v10 >> 2)) != 0 )
      {
        v13 = v4[88];
        v48 = *(_DWORD *)(v13 + 48) != 0;
        for ( i = *(_QWORD *)(v13 + 16); i; i = *(_QWORD *)(i + 8) )
        {
          if ( *(_DWORD *)(i + 24) )
          {
            if ( v11 + 8 * (unsigned int)v48 + 12 > 0x3C )
              break;
            ++v48;
          }
        }
        v12 = v11;
        if ( v48 )
          v12 = v11 + 8 * v48 + 4;
      }
      v15 = *((_DWORD *)v4 + 29);
      if ( (v15 & 0x800) != 0 )
      {
        v43 = v4[60];
        if ( v43 )
          v44 = *(_QWORD *)(v43 + 24);
        else
          LODWORD(v44) = 0;
        v45 = *((_DWORD *)v4 + 142) - *((_DWORD *)v4 + 100) - v44;
        v46 = *((_DWORD *)v4 + 142) >> 1;
        if ( v46 >= *((_DWORD *)v4 + 41) )
          v46 = *((_DWORD *)v4 + 41);
        if ( v45 - *((_DWORD *)v4 + 90) >= (int)v46 )
          *((_DWORD *)v4 + 90) = v45;
        *((_DWORD *)v4 + 29) = v15 & 0xFFFFF7FF;
      }
      v16 = *((_DWORD *)v4 + 90) >> *((_BYTE *)v4 + 609);
      if ( v16 > 0xFFFF )
        LOWORD(v16) = -1;
    }
    v85 = v12;
    v17 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            v12,
            8LL,
            TcpSendDatagramsComplete,
            0LL);
    v18 = (_QWORD *)v17;
    if ( !v17 )
    {
      if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0x11u)) != 0 )
      {
        TcpTcbKeepAliveSend(v4);
        KeLowerIrql(a3);
      }
      else
      {
        KeReleaseSpinLock(v4, a3);
      }
      return;
    }
    v19 = *(_QWORD *)(v17 + 8);
    v86 = *(PMDL **)(v19 + 32);
    if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
    {
      BufferSize = 64;
      v52 = NetioAllocateMdl(&BufferSize);
      *v86 = v52;
      if ( v52 )
      {
        v52->Next = 0LL;
        NetioExtendNetBuffer(v19, BufferSize);
        v53 = BufferSize;
        *(_DWORD *)(v19 + 24) -= BufferSize;
        *(_DWORD *)(v19 + 88) += v53;
        *(_DWORD *)(v19 + 92) |= 4u;
      }
    }
    v20 = 0LL;
    v18[26] = *((unsigned int *)v4 + 14);
    v21 = v4[83];
    if ( v21 )
    {
      v22 = v21 + 640;
      v75 = v22;
      if ( *(_QWORD *)(v22 + 24) )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v22);
        v54 = v75;
        v55 = *(_QWORD **)(v75 + 24);
        if ( v55 && (*(_DWORD *)(v75 + 16) & 0x20) == 0 )
        {
          if ( v55[1] )
            v55 += 2;
          v20 = *v55;
          v56 = EQoSReferenceQoSFlow(*v55);
          v54 = v75;
          if ( v56 < 0 )
            v20 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v54 + 8));
      }
    }
    v18[21] = v20;
    if ( v4[94] && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
      v18[35] = *(_QWORD *)(v4[94] + 88);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipTransferActivityIDToNBL(v18, v4, 23LL);
    v23 = v18[1];
    v76 = v23;
    v24 = *(_QWORD *)(v23 + 8);
    if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
    {
      v25 = *(char **)(v24 + 24);
    }
    else
    {
      v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
      v23 = v76;
    }
    v26 = &v25[*(unsigned int *)(v23 + 16)];
    *(_WORD *)v26 = *((_WORD *)v4 + 56);
    *((_WORD *)v26 + 1) = *((_WORD *)v4 + 57);
    if ( *((_DWORD *)v4 + 37) )
      v27 = *((_DWORD *)v4 + 32);
    else
      v27 = *((_DWORD *)v4 + 31);
    v78 = v27;
    *((_DWORD *)v26 + 1) = _byteswap_ulong(v27);
    v28 = 0;
    *((_DWORD *)v26 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 86));
    v29 = *((_DWORD *)v4 + 153);
    if ( (v29 & 0x4000) == 0 )
      goto LABEL_33;
    if ( (v29 & 0x10000) == 0 )
    {
LABEL_32:
      v30 = *((_DWORD *)v4 + 153);
      if ( (v30 & 0x8000) != 0 )
      {
        v28 |= 0x40u;
        if ( (v4[75] & 7) == 3 && *((int *)v4 + 27) >= 4 )
        {
          v57 = *((_DWORD *)v4 + 55);
          if ( v57 )
          {
            v58 = *((_DWORD *)v4 + 138);
            v84 = *((_DWORD *)v4 + 86);
            if ( v84 - v58 < v57 )
              *((_DWORD *)v4 + 55) = v57 + v58 - v84;
            else
              *((_DWORD *)v4 + 55) = 0;
          }
          if ( !*((_DWORD *)v4 + 55) )
            *((_DWORD *)v4 + 153) = v30 & 0xFFFF7FFF;
        }
      }
LABEL_33:
      v31 = v28 | v3;
      v26[13] = v31;
      *((_WORD *)v26 + 7) = __ROR2__(v16, 8);
      v26[12] = 4 * (v12 & 0xFC);
      *((_WORD *)v26 + 8) = 0;
      v32 = *((_WORD *)v4 + 60);
      if ( (*((_DWORD *)v4 + 153) & 0x44000) == 0x4000 && (v32 & 0x20) == 0 )
      {
        if ( (v32 & 1) != 0 || (int)(v27 - *((_DWORD *)v4 + 33)) > 0 )
          *(_DWORD *)(v23 + 92) = *(_DWORD *)(v23 + 92) & 0xFFFFFFDC | 2;
        else
          *(_DWORD *)(v23 + 92) &= 0xFFFFFFDC;
      }
      else
      {
        *(_DWORD *)(v23 + 92) &= 0xFFFFFFFC;
        *(_DWORD *)(v23 + 92) ^= ((unsigned __int8)*(_DWORD *)(v23 + 92) ^ (unsigned __int8)(*((_DWORD *)v4 + 153) >> 9)) & 0x20;
      }
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
      {
        if ( v4[4]
          && (*((_WORD *)v4 + 305) & 0x100) == 0
          && (BindingHandleByTcb = OlmQueryBindingHandleByTcb(v4),
              (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb)) )
        {
          v60 = v18[2];
          v61 = *(unsigned __int16 *)(v60 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
          *(_QWORD *)(v61 + v60 + 16) = v4;
          v62 = v76;
          *((_WORD *)v4 + 305) |= 0x100u;
          *(_DWORD *)(v76 + 92) |= 0x40u;
        }
        else
        {
          v62 = v76;
        }
        if ( (*(_DWORD *)(v62 + 92) & 0x40) == 0 )
          *(_QWORD *)(*(unsigned __int16 *)(v18[2] + 10LL) + v18[2] + 16LL) = 0LL;
      }
      v33 = v31 & 4;
      if ( ((v33 == 0) & _bittest((const signed __int32 *)v4 + 29, 0xCu)) != 0 && (int)(*((_DWORD *)v4 + 34) - v78) > 0 )
      {
        v26[13] |= 0x20u;
        if ( *((_DWORD *)v4 + 34) - v78 > 0xFFFF )
          *((_WORD *)v26 + 9) = -1;
        else
          *((_WORD *)v26 + 9) = __ROR2__(*((_WORD *)v4 + 68) - v78, 8);
      }
      else
      {
        *((_WORD *)v26 + 9) = 0;
      }
      if ( v12 == 20 )
      {
        v79 = 0;
      }
      else
      {
        TcpOptionsForTcbAckSend(v4, v26, v12, v80);
        v79 = 1;
      }
      v34 = (unsigned __int64)v80 << 7;
      ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v34 + 32);
      if ( v33 )
        ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v34 + 44);
      if ( (v4[73] & 0x20) != 0 )
      {
        v63 = *(_QWORD *)(v4[86] + 40);
        v64 = *((_DWORD *)v4 + 90);
        if ( *(_DWORD *)(v63 + 4) > v64 )
          *(_DWORD *)(v63 + 4) = v64;
        v65 = *(unsigned int **)(v4[86] + 40);
        v66 = *((_DWORD *)v4 + 90);
        if ( *v65 < v66 )
          *v65 = v66;
        if ( *((_DWORD *)v4 + 138) == *((_DWORD *)v4 + 86)
          && (v67 = *(_QWORD *)(v4[86] + 40), *(_DWORD *)(v67 + 44) == *((_DWORD *)v4 + 90)) )
        {
          ++*(_DWORD *)(v67 + 12);
          ++*(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 40LL);
        }
        else
        {
          v68 = *(_QWORD *)(v4[86] + 40);
          if ( *(_DWORD *)(v68 + 40) )
          {
            *(_DWORD *)(v68 + 40) = 0;
            ++*(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 8LL);
          }
        }
        if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
          ++*(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 16LL);
        *(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 44LL) = *((_DWORD *)v4 + 90);
      }
      v35 = *((_WORD *)v4 + 292);
      if ( v35 && (v35 & 1) != 0 )
        ++*(_QWORD *)(*(_QWORD *)v4[86] + 16LL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          24LL,
          &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids,
          v4,
          *((_DWORD *)v4 + 86) - *((_DWORD *)v4 + 138));
      }
      v36 = v4[85];
      *((_DWORD *)v4 + 138) = *((_DWORD *)v4 + 86);
      if ( v36 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 152LL))(v36);
      if ( (_bittest((const signed __int32 *)v4 + 29, 0x11u) & ((v4[15] & 2) == 0)) != 0 )
        TcpTcbKeepAliveSend(v4);
      KeReleaseSpinLock(v4, a3);
      v37 = v4[3];
      v38 = v4[2];
      v39 = v4[83];
      v84 = a3 == 2;
      v81 = *((_DWORD *)v4 + 68);
      v74 = *((_WORD *)v4 + 85);
      v86 = (PMDL *)v4[84];
      v82 = v37;
      v77 = v38;
      if ( v37 && v36 && (!v79 || (*((_DWORD *)v4 + 153) & 0x80u) != 0) && !v18[21] )
      {
        v40 = EQoSPolicyEpoch;
        if ( (*(_DWORD *)(v39 + 32) & 0x40000000) == 0
          && (*(_DWORD *)(v39 + 248) & 1) == 0
          && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v39 + 400), &v87)
          && *(_DWORD *)(v39 + 376) == v87
          && (v39 == -640LL || *(_DWORD *)(v39 + 660) == v40) )
        {
          v41 = 0LL;
          memset(v90, 0, 0xD8uLL);
          v90[3] = v86;
          v90[4] = v82;
          LOWORD(v90[7]) = 6;
          v90[2] = v4 + 14;
          HIDWORD(v90[6]) = v74;
          HIDWORD(v90[7]) = v85;
          LOWORD(v90[6]) = 16;
          HIDWORD(v90[8]) = v81;
          v90[0] = v18;
          v90[1] = v39;
          v90[5] = v36;
          do
          {
            if ( *(_QWORD *)v18[1] )
              break;
            v41 = v18;
            v18 = (_QWORD *)*v18;
          }
          while ( v18 );
          v38 = v77;
          if ( v41 )
          {
            v42 = (unsigned __int8)v84;
            *v41 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v77 + 48) + 24LL))(
              *(_QWORD *)(v77 + 40),
              v42,
              v90);
          }
        }
        else
        {
          v38 = v77;
        }
        v37 = v82;
      }
      if ( v18 )
      {
        memset(&v89[1], 0, 0xD0uLL);
        v89[3] = v86;
        LOWORD(v89[7]) = 6;
        v89[2] = v4 + 14;
        HIDWORD(v89[7]) = v85;
        HIDWORD(v89[6]) = v74;
        v89[1] = v39;
        v89[4] = v37;
        HIDWORD(v89[8]) = v81;
        v89[10] = 0LL;
        LODWORD(v89[9]) = 0;
        v89[5] = v36;
        do
        {
          v89[0] = v18;
          v47 = v18;
          if ( v18[20] )
          {
            LOWORD(v89[6]) = -1;
          }
          else
          {
            LOWORD(v89[6]) = 16;
            LOWORD(v89[8]) = v79;
          }
          v18 = (_QWORD *)*v18;
          *v47 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v38 + 48) + 16LL))(*(_QWORD *)(v38 + 40), v89);
        }
        while ( v18 );
        v4 = v88;
      }
      if ( v36 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 160LL))(v36);
      return;
    }
    if ( *((int *)v4 + 27) >= 4 )
    {
      if ( (int)(v27 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
        goto LABEL_32;
      *((_DWORD *)v4 + 153) = v29 & 0xFFFEFFFF;
    }
    v28 = 0x80;
    goto LABEL_32;
  }
  ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + ((unsigned __int64)(unsigned int)a2 << 7) + 76);
  KeReleaseSpinLock(v4, a3);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v91[0] = v4;
    v91[1] = 0LL;
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v91,
      (_DWORD)v4,
      4,
      0);
  }
}

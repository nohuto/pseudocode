/*
 * XREFs of TcpTcbHeaderSend @ 0x1C002E680
 * Callers:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00686F0 (TcpOptionsForTcbAckSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C006E010 (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C011AB40 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011AC28 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqp @ 0x1C011AC64 (Template_pqp.c)
 *     Template_pqqqqqqqq @ 0x1C011B14C (Template_pqqqqqqqq.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C015813C (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // si
  PKSPIN_LOCK v4; // rbx
  __int16 v5; // cx
  int v7; // ecx
  int v8; // edx
  char v9; // dl
  _DWORD *v10; // rdx
  unsigned __int8 v11; // al
  unsigned __int8 v12; // r9
  KSPIN_LOCK v13; // r8
  unsigned __int8 v14; // dl
  __int64 i; // r8
  int v16; // r8d
  KSPIN_LOCK v17; // rax
  __int64 v18; // r9
  int v19; // edx
  unsigned int v20; // ecx
  unsigned __int8 v21; // al
  unsigned int v22; // r15d
  __int64 v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // rdi
  __int64 v28; // r14
  PMDL *v29; // r13
  __int64 v30; // r14
  KSPIN_LOCK v31; // rax
  KSPIN_LOCK v32; // r13
  __int64 v33; // r13
  char v34; // dl
  __int64 v35; // rcx
  char *v36; // rax
  char *v37; // r14
  unsigned int v38; // r9d
  char v39; // r8
  __int64 v40; // rcx
  char v41; // si
  __int16 v42; // r8
  char v43; // si
  __int16 v44; // r15
  unsigned __int64 v45; // rdx
  __int16 v46; // ax
  KSPIN_LOCK v47; // rsi
  __int64 v48; // r8
  KSPIN_LOCK v49; // r14
  int v50; // r13d
  __int64 v51; // rdx
  __int16 v52; // ax
  KSPIN_LOCK v53; // rcx
  KSPIN_LOCK v54; // r14
  _QWORD *v55; // rax
  int v56; // ecx
  char v57; // al
  int v58; // r8d
  int v59; // edx
  int v60; // ecx
  PMDL v61; // rax
  ULONG v62; // eax
  unsigned int v63; // r11d
  int v64; // r10d
  __int64 BindingHandleByTcb; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  unsigned int v69; // eax
  unsigned int *v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  char Prioritya; // [rsp+28h] [rbp-D8h]
  char v78; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v79; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v81; // [rsp+62h] [rbp-9Eh]
  unsigned int v82; // [rsp+64h] [rbp-9Ch]
  __int16 v83; // [rsp+64h] [rbp-9Ch]
  unsigned int v84; // [rsp+68h] [rbp-98h]
  int v85; // [rsp+68h] [rbp-98h]
  ULONG BufferSize; // [rsp+6Ch] [rbp-94h] BYREF
  int v87; // [rsp+70h] [rbp-90h]
  int v88; // [rsp+74h] [rbp-8Ch]
  int v89; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v90; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v91; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v92; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v93; // [rsp+98h] [rbp-68h]
  _QWORD v94[28]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v95[28]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v96[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v97[2]; // [rsp+270h] [rbp+170h] BYREF

  v3 = a2;
  v93 = SpinLock;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v5 = *((_WORD *)SpinLock + 305);
  v84 = a2;
  if ( (v5 & 0x20) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + ((unsigned __int64)(unsigned int)a2 << 7) + 76);
    KeReleaseSpinLock(v4, a3);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v96[0] = v4;
      v96[1] = 0LL;
      Template_pqp(v56, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v96, (_DWORD)v4, 4, 0LL);
    }
    return;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 && dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (a2 = 512LL, (v5 & 0x200) != 0) )
    {
      LOBYTE(a2) = 1;
      v57 = TcpComputeRtoTcbSendInternal(v4, a2);
      v58 = *((_DWORD *)v4 + 133) >> 2;
      v59 = *((_DWORD *)v4 + 132) >> 3;
      v97[1] = 0LL;
      v60 = *((_DWORD *)v4 + 90);
      v78 = *((_DWORD *)v4 + 32);
      Prioritya = *((_DWORD *)v4 + 37);
      BugCheckOnFailurea = *((_DWORD *)v4 + 48);
      v97[0] = v4;
      Template_pqqqqqqqq(
        v60,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v97,
        (_DWORD)v4,
        BugCheckOnFailurea,
        Prioritya,
        0,
        v78,
        v59,
        v58,
        v57,
        v60);
    }
  }
  *((_DWORD *)v4 + 29) &= ~0x8000u;
  v7 = *((unsigned __int8 *)v4 + 595);
  v8 = *((unsigned __int8 *)v4 + 168);
  if ( v7 == 2 )
    v9 = v8 % 2;
  else
    v9 = v8 % v7;
  *((_BYTE *)v4 + 168) = v9;
  v10 = (_DWORD *)v4[3];
  if ( v10[7] != *((_DWORD *)v4 + 43) || v10[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(v4, 0LL);
  if ( (v3 & 4) != 0 )
  {
    v21 = 20;
    LOWORD(v22) = 0;
    v79 = 20;
  }
  else
  {
    v11 = *((_BYTE *)v4 + 601);
    v12 = 20;
    v79 = 20;
    if ( (v11 & 0x10) != 0 )
    {
      v12 = 32;
      v79 = 32;
    }
    if ( ((v11 >> 2) & ((v4[15] & 0x10) != 0)) != 0 )
    {
      v13 = v4[88];
      v14 = 0;
      if ( *(_DWORD *)(v13 + 48) )
        v14 = v12 + 12 <= 60;
      for ( i = *(_QWORD *)(v13 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          if ( v12 + 8 * v14 + 12 > 60 )
            break;
          ++v14;
        }
      }
      if ( v14 )
        v79 = 8 * v14 + 4 + v12;
    }
    v16 = *((_DWORD *)v4 + 29);
    if ( (v16 & 0x800) != 0 )
    {
      v17 = v4[60];
      if ( v17 )
        v18 = *(_QWORD *)(v17 + 24);
      else
        LODWORD(v18) = 0;
      v19 = *((_DWORD *)v4 + 142) - *((_DWORD *)v4 + 100) - v18;
      v20 = *((_DWORD *)v4 + 142) >> 1;
      if ( v20 >= *((_DWORD *)v4 + 41) )
        v20 = *((_DWORD *)v4 + 41);
      if ( v19 - *((_DWORD *)v4 + 90) >= (int)v20 )
        *((_DWORD *)v4 + 90) = v19;
      *((_DWORD *)v4 + 29) = v16 & 0xFFFFF7FF;
    }
    v21 = v79;
    v22 = *((_DWORD *)v4 + 90) >> *((_BYTE *)v4 + 609);
    if ( v22 > 0xFFFF )
      LOWORD(v22) = -1;
  }
  *(_QWORD *)Priority = 0LL;
  BugCheckOnFailure = TcpSendDatagramsComplete;
  v88 = v21;
  v23 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v21, 8LL);
  v27 = (_QWORD *)v23;
  if ( !v23 )
  {
    if ( (v4[15] & 2) == 0 && (*((_DWORD *)v4 + 29) & 0x20000) != 0 )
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
  v28 = *(_QWORD *)(v23 + 8);
  v29 = *(PMDL **)(v28 + 32);
  if ( (*(_BYTE *)(v4[3] + 41) & 2) != 0 )
  {
    BufferSize = 64;
    v61 = NetioAllocateMdl(&BufferSize);
    *v29 = v61;
    if ( v61 )
    {
      v61->Next = 0LL;
      NetioExtendNetBuffer(v28, BufferSize);
      v62 = BufferSize;
      *(_DWORD *)(v28 + 24) -= BufferSize;
      *(_DWORD *)(v28 + 88) += v62;
      *(_DWORD *)(v28 + 92) |= 4u;
    }
  }
  v30 = 0LL;
  v27[26] = *((unsigned int *)v4 + 14);
  v31 = v4[83];
  if ( v31 )
  {
    v32 = v31 + 640;
    if ( *(_QWORD *)(v31 + 664) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v31 + 640));
      v25 = *(_QWORD **)(v32 + 24);
      if ( v25 && (*(_DWORD *)(v32 + 16) & 0x20) == 0 )
      {
        v30 = v25[1] ? v25[2] : *v25;
        if ( (int)EQoSReferenceQoSFlow(v30) < 0 )
          v30 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
    }
  }
  v27[21] = v30;
  if ( v4[94] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v25, v24, v26) )
    v27[35] = *(_QWORD *)(v4[94] + 88);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(v27, v4, 23LL);
  v33 = v27[1];
  v34 = 1;
  v35 = *(_QWORD *)(v33 + 8);
  if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
  {
    v36 = *(char **)(v35 + 24);
  }
  else
  {
    v36 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
    v34 = 1;
  }
  v37 = &v36[*(unsigned int *)(v33 + 16)];
  *(_WORD *)v37 = *((_WORD *)v4 + 56);
  *((_WORD *)v37 + 1) = *((_WORD *)v4 + 57);
  if ( *((_DWORD *)v4 + 37) )
    v38 = *((_DWORD *)v4 + 32);
  else
    v38 = *((_DWORD *)v4 + 31);
  v82 = v38;
  *((_DWORD *)v37 + 1) = _byteswap_ulong(v38);
  v39 = 0;
  *((_DWORD *)v37 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 86));
  v40 = *((unsigned int *)v4 + 153);
  if ( (v40 & 0x4000) != 0 )
  {
    if ( (v40 & 0x10000) == 0 )
      goto LABEL_39;
    if ( *((int *)v4 + 27) >= 4 )
    {
      if ( (int)(v38 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
      {
LABEL_39:
        v40 = *((unsigned int *)v4 + 153);
        if ( (v40 & 0x8000) != 0 )
        {
          v39 |= 0x40u;
          if ( (v4[75] & 7) == 3 && *((int *)v4 + 27) >= 4 )
          {
            v63 = *((_DWORD *)v4 + 55);
            if ( v63 )
            {
              v64 = *((_DWORD *)v4 + 138);
              v87 = *((_DWORD *)v4 + 86);
              if ( v87 - v64 < v63 )
                *((_DWORD *)v4 + 55) = v63 + v64 - v87;
              else
                *((_DWORD *)v4 + 55) = 0;
            }
            if ( !*((_DWORD *)v4 + 55) )
            {
              LODWORD(v40) = v40 & 0xFFFF7FFF;
              *((_DWORD *)v4 + 153) = v40;
            }
          }
        }
        goto LABEL_40;
      }
      *((_DWORD *)v4 + 153) = v40 & 0xFFFEFFFF;
    }
    v39 = 0x80;
    goto LABEL_39;
  }
LABEL_40:
  v41 = v39 | v3;
  *((_WORD *)v37 + 7) = __ROR2__(v22, 8);
  v37[13] = v41;
  *((_WORD *)v37 + 8) = 0;
  v37[12] = 4 * (v79 & 0xFC);
  v42 = *((_WORD *)v4 + 60);
  LOBYTE(v40) = (*((_DWORD *)v4 + 153) & 0x44000) == 0x4000;
  if ( ((unsigned __int8)v40 & ((v42 & 0x20) == 0)) != 0 )
  {
    if ( (v42 & 1) != 0 || (int)(v38 - *((_DWORD *)v4 + 33)) > 0 )
      *(_DWORD *)(v33 + 92) = *(_DWORD *)(v33 + 92) & 0xFFFFFFDC | 2;
    else
      *(_DWORD *)(v33 + 92) &= 0xFFFFFFDC;
  }
  else
  {
    *(_DWORD *)(v33 + 92) &= 0xFFFFFFFC;
    v40 = *(unsigned int *)(v33 + 92);
    if ( (*((_DWORD *)v4 + 153) & 0x4000) == 0 )
      v34 = 0;
    *(_DWORD *)(v33 + 92) = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)(32 * v34)) & 0x20;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v40) )
  {
    if ( v4[4] )
    {
      if ( (*((_BYTE *)v4 + 611) & 1) == 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v4);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
        {
          v66 = v27[2];
          v67 = *(unsigned __int16 *)(v66 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
          *(_QWORD *)(v67 + v66 + 16) = v4;
          *((_WORD *)v4 + 305) |= 0x100u;
          *(_DWORD *)(v33 + 92) |= 0x40u;
        }
      }
    }
    if ( (*(_DWORD *)(v33 + 92) & 0x40) == 0 )
      *(_QWORD *)(*(unsigned __int16 *)(v27[2] + 10LL) + v27[2] + 16LL) = 0LL;
  }
  v43 = v41 & 4;
  if ( v43 == 0 && (*((_DWORD *)v4 + 29) & 0x1000) != 0 && (int)(*((_DWORD *)v4 + 34) - v82) > 0 )
  {
    v37[13] |= 0x20u;
    if ( *((_DWORD *)v4 + 34) - v82 > 0xFFFF )
      *((_WORD *)v37 + 9) = -1;
    else
      *((_WORD *)v37 + 9) = __ROR2__(*((_WORD *)v4 + 68) - v82, 8);
  }
  else
  {
    *((_WORD *)v37 + 9) = 0;
  }
  if ( v79 == 20 )
  {
    v44 = 0;
    v83 = 0;
  }
  else
  {
    TcpOptionsForTcbAckSend(v4, v37, v79, v84, BugCheckOnFailure, *(_QWORD *)Priority);
    v44 = 1;
    v83 = 1;
  }
  v45 = (unsigned __int64)v84 << 7;
  ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v45 + 32);
  if ( v43 )
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v45 + 44);
  if ( (v4[73] & 0x20) != 0 )
  {
    v68 = *(_QWORD *)(v4[86] + 40);
    v69 = *((_DWORD *)v4 + 90);
    if ( *(_DWORD *)(v68 + 4) > v69 )
      *(_DWORD *)(v68 + 4) = v69;
    v70 = *(unsigned int **)(v4[86] + 40);
    v71 = *((_DWORD *)v4 + 90);
    if ( *v70 < v71 )
      *v70 = v71;
    if ( *((_DWORD *)v4 + 138) == *((_DWORD *)v4 + 86)
      && (v72 = *(_QWORD *)(v4[86] + 40), *(_DWORD *)(v72 + 44) == *((_DWORD *)v4 + 90)) )
    {
      ++*(_DWORD *)(v72 + 12);
      ++*(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 40LL);
    }
    else
    {
      v73 = *(_QWORD *)(v4[86] + 40);
      if ( *(_DWORD *)(v73 + 40) )
      {
        *(_DWORD *)(v73 + 40) = 0;
        ++*(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 8LL);
      }
    }
    if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
      ++*(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 16LL);
    *(_DWORD *)(*(_QWORD *)(v4[86] + 40) + 44LL) = *((_DWORD *)v4 + 90);
  }
  v46 = *((_WORD *)v4 + 292);
  if ( v46 && (v46 & 1) != 0 )
    ++*(_QWORD *)(*(_QWORD *)v4[86] + 16LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids, v4);
  }
  v47 = v4[85];
  *((_DWORD *)v4 + 138) = *((_DWORD *)v4 + 86);
  if ( v47 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 152LL))(v47);
  if ( (v4[15] & 2) == 0 && (*((_DWORD *)v4 + 29) & 0x20000) != 0 )
    TcpTcbKeepAliveSend(v4);
  KeReleaseSpinLock(v4, a3);
  v91 = v4[3];
  v49 = v4[83];
  v87 = a3 == 2;
  v85 = *((_DWORD *)v4 + 68);
  v81 = *((_WORD *)v4 + 85);
  v90 = v4[84];
  v92 = v4[2];
  if ( v91 && v47 && (!v44 || (*((_DWORD *)v4 + 153) & 0x80u) != 0) && !v27[21] )
  {
    v50 = EQoSPolicyEpoch;
    if ( (*(_DWORD *)(v49 + 32) & 0x40000000) == 0
      && (*(_DWORD *)(v49 + 248) & 1) == 0
      && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v49 + 400), &v89, v48)
      && *(_DWORD *)(v49 + 376) == v89
      && (v49 == -640LL || *(_DWORD *)(v49 + 660) == v50) )
    {
      memset(v95, 0, 0xD8uLL);
      v95[3] = v90;
      v95[4] = v91;
      v95[2] = v4 + 14;
      HIDWORD(v95[6]) = v81;
      HIDWORD(v95[7]) = v88;
      HIDWORD(v95[8]) = v85;
      v95[0] = v27;
      v95[1] = v49;
      v95[5] = v47;
      LOWORD(v95[7]) = 6;
      while ( !*(_QWORD *)v27[1] )
      {
        v51 = (unsigned __int8)v87;
        v52 = 16;
        if ( v27[20] )
          v52 = -1;
        v53 = v92;
        LOWORD(v95[6]) = v52;
        v95[0] = v27;
        v27 = (_QWORD *)*v27;
        *(_QWORD *)v95[0] = 0LL;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v53 + 48) + 24LL))(
          *(_QWORD *)(v53 + 40),
          v51,
          v95);
        if ( !v27 )
          goto LABEL_74;
      }
    }
  }
  if ( v27 )
  {
    memset(&v94[1], 0, 0xD0uLL);
    v94[3] = v90;
    v94[2] = v4 + 14;
    HIDWORD(v94[7]) = v88;
    v94[4] = v91;
    HIDWORD(v94[6]) = v81;
    LOWORD(v94[7]) = 6;
    v94[1] = v49;
    v54 = v92;
    HIDWORD(v94[8]) = v85;
    v94[10] = 0LL;
    LODWORD(v94[9]) = 0;
    v94[5] = v47;
    do
    {
      v55 = v27;
      v94[0] = v27;
      if ( v27[20] )
      {
        LOWORD(v94[6]) = -1;
      }
      else
      {
        LOWORD(v94[6]) = 16;
        LOWORD(v94[8]) = v83;
      }
      v27 = (_QWORD *)*v27;
      *v55 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v54 + 48) + 16LL))(*(_QWORD *)(v54 + 40), v94);
    }
    while ( v27 );
    v4 = v93;
  }
LABEL_74:
  if ( v47 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 160LL))(v47);
}

/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C003C210
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C003C030 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     InetInspectInjectSend @ 0x1C0118940 (InetInspectInjectSend.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcb @ 0x1C001DCB0 (TcpComputeRtoTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C003CD10 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     Template_pzqq @ 0x1C00C5768 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqp @ 0x1C011C5F0 (Template_pqp.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 *     Template_qpqbqbqqqx @ 0x1C011CDE0 (Template_qpqbqbqqqx.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C01254E8 (OlmCreateOcb.c)
 *     OlmNotifyDisconnect @ 0x1C0125B04 (OlmNotifyDisconnect.c)
 *     OlmNotifyDisconnectPending @ 0x1C0125B3C (OlmNotifyDisconnectPending.c)
 *     OlmPrecludeOffload @ 0x1C012626C (OlmPrecludeOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C012B758 (TcpMppNppEvaluationHelper.c)
 *     TcpOffloadSendRequest @ 0x1C0130BF4 (TcpOffloadSendRequest.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(__int64 SpinLock, __int64 a2, __int64 a3, KIRQL *a4)
{
  KIRQL *v4; // r14
  char v5; // si
  PKSPIN_LOCK v7; // r13
  KIRQL v8; // di
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // ecx
  bool v17; // bl
  ADDRESS_FAMILY v18; // bp
  bool v19; // r12
  __int64 v20; // rax
  __int64 *v21; // rdx
  __int64 v22; // r14
  KSPIN_LOCK v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rsi
  int v26; // ebp
  UCHAR v27; // al
  __int64 v28; // r8
  const wchar_t *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  LARGE_INTEGER v33; // r9
  __int64 v34; // rdi
  int v35; // r12d
  unsigned __int16 v36; // r15
  int v37; // eax
  bool v38; // zf
  int v39; // eax
  KSPIN_LOCK v40; // rsi
  int v41; // ebx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v43; // rbx
  KSPIN_LOCK v44; // rbx
  KSPIN_LOCK *v45; // rsi
  LARGE_INTEGER v46; // rax
  unsigned __int16 v47; // dx
  unsigned __int64 v48; // rcx
  unsigned __int16 v49; // ax
  unsigned __int128 v50; // rax
  unsigned __int64 v51; // rbx
  int v52; // ecx
  unsigned int v53; // esi
  char v54; // al
  unsigned int v55; // ebp
  int v56; // ecx
  char v57; // r11
  _QWORD *v58; // rcx
  KSPIN_LOCK v59; // rcx
  __int64 v60; // rcx
  __int64 BindingHandleByTcb; // rax
  KSPIN_LOCK v62; // rcx
  KIRQL v63; // bp
  __int64 v64; // r15
  int v65; // esi
  char v66; // r15
  int v67; // eax
  int v68; // edx
  char v69; // [rsp+70h] [rbp-A8h]
  ADDRESS_FAMILY v70; // [rsp+74h] [rbp-A4h]
  unsigned int v71; // [rsp+74h] [rbp-A4h]
  char v72; // [rsp+78h] [rbp-A0h] BYREF
  KIRQL v73; // [rsp+79h] [rbp-9Fh] BYREF
  char v74; // [rsp+7Ah] [rbp-9Eh]
  KIRQL *v75; // [rsp+80h] [rbp-98h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-90h] BYREF
  _QWORD v77[2]; // [rsp+90h] [rbp-88h] BYREF
  _QWORD v78[2]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v79[2]; // [rsp+B0h] [rbp-68h] BYREF
  _QWORD v80[2]; // [rsp+C0h] [rbp-58h] BYREF

  v4 = a4;
  v75 = a4;
  v5 = a3;
  v74 = a3;
  v7 = (PKSPIN_LOCK)SpinLock;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( v4 )
  {
    v13 = *((_DWORD *)v7 + 27);
    if ( v13 > 7 || (SpinLock = 148LL, v69 = 0, !_bittest((const int *)&SpinLock, v13)) )
      v69 = 1;
LABEL_23:
    if ( (*((_BYTE *)v7 + 587) & 1) != 0 )
    {
      KeReleaseSpinLock(v7, *v4);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 293) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v77[1] = 0LL;
        v77[0] = v7;
        Template_pqp(v14, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v77, (_DWORD)v7, 1, a2);
      }
      return 3221225860LL;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(SpinLock, a2, a3, a4)
      && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7[3] + 8LL) + 80LL) )
    {
      v15 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v15 + 80);
      if ( (dword_1C01CFF38 & 2) != 0
        && dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 293) & 0x1000) != 0) )
      {
        v16 = (*((_DWORD *)v7 + 29) >> 4) & 1;
        v70 = 23;
        v17 = v16 != 0;
        if ( v16 )
          v18 = 23;
        else
          v18 = *(_WORD *)(v7[2] + 24);
        v19 = v16 != 0;
        if ( !v16 )
          v70 = *(_WORD *)(v7[2] + 24);
        PsGetProcessId((PEPROCESS)v7[76]);
        v20 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v7[2] + 24),
                v17,
                1,
                *(_QWORD *)(v7[3] + 16),
                *(_DWORD *)(v7[3] + 8),
                *((_WORD *)v7 + 57));
        v21 = (__int64 *)v7[3];
        v22 = v20;
        v23 = v7[76];
        v78[1] = 0LL;
        v78[0] = v7;
        v24 = *v21;
        PsGetProcessStartKey(v23);
        v25 = *(_QWORD *)(v24 + 8);
        v26 = SOCKADDR_SIZE(v18);
        InetFormatLocalSockAddrAtDispatchLevel(v7[2], v19, v24, *((unsigned __int16 *)v7 + 56));
        v27 = SOCKADDR_SIZE(v70);
        Template_qpqbqbqqqx(*(_DWORD *)(v25 + 8), v27, (unsigned int)v78, 1, (char)v7, v27, v28, v26, v22);
      }
      KeReleaseSpinLock(v7, *v75);
      return 3221225662LL;
    }
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v79[0] = v7;
      v29 = L"injected";
      if ( !v5 )
        v29 = L"posted";
      v79[1] = 0LL;
      Template_pzqq(
        v29,
        &TCP_SEND_POSTED,
        v79,
        v7,
        v29,
        *(_DWORD *)(a2 + 40),
        *((_DWORD *)v7 + 31) + *((_DWORD *)v7 + 66));
    }
    v30 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v34 = v30;
    if ( !v30 )
    {
      KeReleaseSpinLock(v7, *v4);
      return 3221225495LL;
    }
    v35 = 0;
    *(_QWORD *)(v30 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v30 + 48) = *(_QWORD *)(a2 + 8);
    v36 = 2;
    *(_QWORD *)(v30 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v30 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v30 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v30 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v30 + 60) = 1;
    *(_QWORD *)v30 = 0LL;
    *(_DWORD *)(v30 + 72) = 0;
    *(_QWORD *)(v30 + 104) = *(_QWORD *)(a2 + 48);
    v37 = *(_DWORD *)(a2 + 16);
    if ( v37 )
    {
      v38 = (v37 & 1) == 0;
      v39 = 0;
      if ( !v38 )
        v39 = 2;
      *(_DWORD *)(v34 + 72) = v39;
      if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
        *(_DWORD *)(v34 + 72) |= 4u;
    }
    *(_QWORD *)(v34 + 80) = 0LL;
    *(_QWORD *)(v34 + 88) = v7;
    _InterlockedIncrement((volatile signed __int32 *)v7 + 26);
    if ( *(_QWORD *)(v34 + 104) && Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(*(_QWORD *)(v34 + 104), v7, 10LL);
    if ( (*((_DWORD *)v7 + 147) & 0x1000) != 0 && !v5 )
    {
      v40 = v7[80];
      v72 = 0;
      if ( !v69 )
      {
        if ( (*(_DWORD *)(v40 + 32) & 0x200) != 0 || (int)InitializeEndpointContextFromParentContext(v40, v31) >= 0 )
          v41 = WfpStreamInspectSend(v40, a2, &v72);
        else
          v41 = 0;
        if ( v72 )
          *((_DWORD *)v7 + 147) &= ~0x1000u;
        if ( v41 != 1 )
        {
          if ( v41 == 2 && *((_DWORD *)v7 + 27) == 2 )
            *((_WORD *)v7 + 61) &= ~0x200u;
          KeReleaseSpinLock(v7, *v4);
          FsbFree(v34);
          if ( v41 != 2 )
          {
            TcpDereferenceTcb((__int64)v7);
            return 3221225506LL;
          }
          return 259LL;
        }
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v71 = LockArray_high;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v44 = MEMORY[0xFFFFF78000000008];
      v45 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v45[3] )
      {
        v46 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v33 = PerformanceFrequency;
        v47 = *((_WORD *)v45 + 16);
        v48 = ((1000000 * HIDWORD(v46.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v46.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v46.LowPart)
            / PerformanceFrequency.QuadPart;
        if ( v47 )
          v36 = v47 - 1;
        if ( (__int64)(v45[v36 + 5] - v46.QuadPart) <= 0 )
          v45[v47 + 5] = v46.QuadPart;
        else
          v45[v47 + 5] = v45[v36 + 5];
        if ( (__int64)(v45[v36 + 11] - v48) <= 0 )
        {
          v45[v47 + 11] = v48;
        }
        else
        {
          v45[v47 + 11] = v45[v36 + 11];
          v48 = v45[v36 + 11];
        }
        v45[v47 + 8] = v33.QuadPart;
        v45[v47 + 14] = v44;
        v49 = *((_WORD *)v45 + 16) + 1;
        v45[2] = v48;
        v45[3] = v44;
        v32 = v49 % 3;
        *((_WORD *)v45 + 16) = v32;
      }
      v43 = v45[2];
    }
    else
    {
      v43 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v50 = v43 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v51 = v43 / 0x3E8;
    if ( v7[34] )
    {
      v55 = v71;
      *(_QWORD *)v7[35] = v34;
      v7[35] = v34;
      v7[33] += *(_QWORD *)(v34 + 64);
    }
    else
    {
      if ( (*((_BYTE *)v7 + 579) & 2) == 0 )
        goto LABEL_112;
      v33.QuadPart = *((unsigned int *)v7 + 70);
      if ( !v33.LowPart || (signed __int32)(v33.LowPart - v51) >= 0 )
        goto LABEL_112;
      LOWORD(v50) = *((_WORD *)v7 + 281);
      *((_QWORD *)&v50 + 1) = (unsigned int)(*((_DWORD *)v7 + 127) + (*((_DWORD *)v7 + 126) >> 3)) >> 10;
      if ( (_WORD)v50 )
      {
        LODWORD(v50) = (unsigned __int16)v50;
        if ( DWORD2(v50) > (unsigned __int16)v50 )
          LODWORD(v50) = (unsigned int)(*((_DWORD *)v7 + 127) + (*((_DWORD *)v7 + 126) >> 3)) >> 10;
        *((_QWORD *)&v50 + 1) = (unsigned int)v50;
      }
      else
      {
        v52 = *((_DWORD *)v7 + 135) << 8;
        v32 = (unsigned int)(v52 >> 8);
        if ( (_DWORD)v32 == 7 )
          LODWORD(v50) = 300;
        else
          LODWORD(v50) = *(_DWORD *)&TcpTemplates[10 * ((__int64)v52 >> 8)];
        if ( DWORD2(v50) <= (unsigned int)v50 )
        {
          if ( (_DWORD)v32 == 7 )
            *((_QWORD *)&v50 + 1) = 300LL;
          else
            *((_QWORD *)&v50 + 1) = *(unsigned int *)&TcpTemplates[10 * ((__int64)v52 >> 8)];
        }
      }
      if ( (int)v51 - v33.LowPart > DWORD2(v50) + 10
        && (TcpCcmNotifyEvent((_DWORD)v7, 8, 0, 0),
            v53 = *((_DWORD *)v7 + 48),
            v53 > *((_DWORD *)v7 + 41) * (unsigned int)*((unsigned __int16 *)v7 + 283)) )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 293) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v80[0] = v7;
          v80[1] = 0LL;
          v54 = TcpComputeRtoTcb((__int64)v7);
          v55 = v71;
          Template_pqqqqqq(
            v56,
            (unsigned int)&TCP_CWND_RESTART,
            (unsigned int)v80,
            (_DWORD)v7,
            v53,
            v57,
            v71,
            v51,
            *((_DWORD *)v7 + 70),
            v54);
        }
        else
        {
          v55 = v71;
        }
        *((_DWORD *)v7 + 48) = *((_DWORD *)v7 + 41) * *((unsigned __int16 *)v7 + 283);
      }
      else
      {
LABEL_112:
        v55 = v71;
      }
      v38 = *((_DWORD *)v7 + 27) == 2;
      v7[34] = v34;
      v7[35] = v34;
      v7[33] = *(_QWORD *)(v34 + 64);
      if ( v38 && !v74 )
        *((_WORD *)v7 + 61) &= ~0x200u;
    }
    v58 = (_QWORD *)(*(_QWORD *)(v7[2] + 128) + 64LL + ((unsigned __int64)v55 << 7));
    *v58 += *(_QWORD *)(v34 + 64);
    if ( (*(_DWORD *)(v34 + 72) & 2) != 0 )
    {
      v59 = v7[84];
      *((_QWORD *)&v50 + 1) = *v4;
      if ( v59 )
      {
        if ( (*(_DWORD *)(v59 + 80) & 2) == 0 )
        {
          *((_DWORD *)v7 + 147) |= 8u;
          if ( (unsigned int)OlmPrecludeOffload(v59, *((_QWORD *)&v50 + 1)) == 2 )
            *v4 = KeAcquireSpinLockRaiseToDpc(v7);
        }
      }
    }
    if ( v7[4] )
    {
      v60 = *((unsigned __int16 *)v7 + 293);
      if ( (v60 & 0x10) == 0 && (*((_DWORD *)v7 + 147) & 0x80u) == 0 )
      {
        if ( v7[33] == *(_QWORD *)(v34 + 64)
          && (v60 & 0x400) != 0
          && (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NetioNcmFastCheckIsAoAcCapable)(
                                v60,
                                *((_QWORD *)&v50 + 1),
                                v32,
                                (LARGE_INTEGER)v33.QuadPart) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_WORD *)v7 + 293) & 0x400) == 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v7);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)v7 + 293) |= 0x400u;
        }
      }
    }
    v62 = v7[84];
    v63 = *v4;
    v64 = *(_QWORD *)(v34 + 64);
    v65 = (*(unsigned __int8 *)(v34 + 72) >> 2) & 1;
    if ( v62 )
    {
      if ( (*(_DWORD *)(v62 + 80) & 2) != 0 )
      {
        v66 = v69;
LABEL_146:
        if ( v35 )
        {
          if ( v35 == 1 )
          {
            if ( v66 )
              OlmNotifyDisconnectPending(v7);
            TcpOffloadSendRequest(v7);
          }
        }
        else
        {
          TcpEnqueueTcbSendOlmNotifySendComplete(v7, v51);
        }
        return 259LL;
      }
    }
    else
    {
      if ( !(unsigned __int8)OlmCreateOcb(v7) )
      {
        v66 = v69;
        goto LABEL_146;
      }
      v62 = v7[84];
    }
    *(_QWORD *)(v62 + 112) += v64;
    v66 = v69;
    if ( v69 )
    {
      v67 = OlmNotifyDisconnect(v7, v63);
    }
    else
    {
      if ( (_BYTE)v65 )
      {
        v68 = *(_DWORD *)(v62 + 80);
        if ( (v68 & 0x400000) == 0 && (v7[72] & 0x40) == 0 )
        {
          LOBYTE(v35) = (unsigned int)(*(_DWORD *)(v62 + 16) - 1) <= 1;
          *(_DWORD *)(v62 + 80) = (v68 | 0x400000) ^ ((unsigned __int16)v68 ^ (unsigned __int16)((_WORD)v35 << 9)) & 0x200;
        }
      }
      v67 = DoStateBasedProcessing(v62, v63);
    }
    v35 = v67;
    goto LABEL_146;
  }
  v4 = &v73;
  v75 = &v73;
  v73 = KeAcquireSpinLockRaiseToDpc(v7);
  v8 = v73;
  if ( v5 )
  {
    if ( (v7[15] & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_eb771888b8783b968364e6a968f83b69_Traceguids, v7);
      }
      KeReleaseSpinLock(v7, v8);
      return 3221225860LL;
    }
    goto LABEL_19;
  }
  v10 = *((_DWORD *)v7 + 27);
  if ( v10 == 4 || v10 == 7 )
  {
LABEL_19:
    v69 = 0;
    goto LABEL_23;
  }
  v11 = *((_DWORD *)v7 + 29);
  if ( (v11 & 0x200) != 0 )
  {
    KeReleaseSpinLock(v7, v73);
    return 3221225997LL;
  }
  else
  {
    v12 = -1073741436;
    if ( (v11 & 0x400) != 0 )
      v12 = -1073741247;
    KeReleaseSpinLock(v7, v73);
    return v12;
  }
}

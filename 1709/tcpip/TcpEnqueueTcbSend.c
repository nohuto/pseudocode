/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C004F9C0
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     InetInspectInjectSend @ 0x1C011D140 (InetInspectInjectSend.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C004FF00 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     TcpComputeRtoTcb @ 0x1C0094278 (TcpComputeRtoTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqp @ 0x1C011FE9C (McTemplateK0pqp.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C01208A8 (McTemplateK0qpqbqbqqq.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C012B78C (OlmCreateOcb.c)
 *     OlmNotifyDisconnect @ 0x1C012BDFC (OlmNotifyDisconnect.c)
 *     OlmNotifyDisconnectPending @ 0x1C012BE44 (OlmNotifyDisconnectPending.c)
 *     OlmPrecludeOffload @ 0x1C012C660 (OlmPrecludeOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C0130B44 (TcpMppNppEvaluationHelper.c)
 *     TcpOffloadSendRequest @ 0x1C0135704 (TcpOffloadSendRequest.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned __int16 *SpinLock, __int64 a2, char a3, KIRQL *a4)
{
  char v5; // r14
  KIRQL v8; // di
  int v9; // ecx
  char v10; // di
  int v11; // esi
  __int64 v12; // rax
  LARGE_INTEGER *v13; // rdi
  int v14; // eax
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v16; // rbx
  KSPIN_LOCK *v17; // r14
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rcx
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rdx
  int v23; // r14d
  bool v25; // zf
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // r9
  unsigned __int64 v28; // rtt
  LONGLONG v29; // r11
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // r10
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // dx
  unsigned __int16 v35; // ax
  KSPIN_LOCK v36; // r13
  int v37; // edi
  __int64 v38; // rax
  unsigned __int16 v39; // dx
  __int64 BindingHandleByTcb; // rax
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // ebx
  unsigned __int64 v44; // rcx
  int v45; // r13d
  int v46; // r13d
  unsigned __int8 v47; // si
  ADDRESS_FAMILY v48; // di
  __int64 v49; // rsi
  int v50; // edi
  __int64 v51; // r8
  UCHAR v52; // al
  __int64 v53; // r8
  const wchar_t *v54; // rcx
  int v55; // r11d
  int v56; // eax
  int v57; // r11d
  unsigned int v58; // r11d
  char v59; // al
  char v60; // r11
  KSPIN_LOCK v61; // rcx
  __int64 v62; // rdx
  int v63; // eax
  int v64; // r8d
  int v65; // r8d
  int v66; // eax
  char v67; // [rsp+60h] [rbp-49h]
  KIRQL v69; // [rsp+61h] [rbp-48h]
  char v70; // [rsp+62h] [rbp-47h] BYREF
  KIRQL v71; // [rsp+63h] [rbp-46h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v73[2]; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v74[2]; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v75[2]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD v76[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v77[2]; // [rsp+B0h] [rbp+7h] BYREF

  v5 = a3;
  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( a4 )
  {
    v41 = *((_DWORD *)SpinLock + 27);
    if ( (unsigned int)(v41 - 2) > 2 && v41 != 7 )
    {
      v10 = 1;
      goto LABEL_9;
    }
  }
  else
  {
    a4 = &v71;
    v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v8 = v71;
    if ( v5 )
    {
      if ( (SpinLock[60] & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids,
            SpinLock);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
        return 3221225860LL;
      }
    }
    else
    {
      v9 = *((_DWORD *)SpinLock + 27);
      if ( ((v9 - 3) & 0xFFFFFFFA) != 0 || v9 == 8 )
      {
        v42 = *((_DWORD *)SpinLock + 29);
        if ( (v42 & 0x200) != 0 )
        {
          v43 = -1073741299;
        }
        else
        {
          v43 = -1073741436;
          if ( (v42 & 0x400) != 0 )
            v43 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v71);
        return v43;
      }
    }
  }
  v10 = 0;
LABEL_9:
  v67 = v10;
  if ( (SpinLock[305] & 0x20) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
      && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
    {
      v44 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v44 + 80);
      if ( (dword_1C01F6F38 & 2) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0) )
      {
        v45 = *((_DWORD *)SpinLock + 29) >> 4;
        LODWORD(v73[0]) = 23;
        v46 = v45 & 1;
        if ( v46 )
        {
          v47 = 1;
          v48 = 23;
        }
        else
        {
          v47 = 0;
          v48 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        }
        if ( !v46 )
          LODWORD(v73[0]) = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v49 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v47,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v74[0] = SpinLock;
        v74[1] = 0LL;
        v50 = SOCKADDR_SIZE(v48);
        InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), (unsigned __int8)v46, v51, SpinLock[56]);
        v52 = SOCKADDR_SIZE(v73[0]);
        McTemplateK0qpqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v52,
          (unsigned int)v74,
          1,
          (char)SpinLock,
          v52,
          v53,
          v50,
          v49);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225662LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v75[0] = SpinLock;
      v75[1] = 0LL;
      v54 = L"injected";
      if ( !v5 )
        v54 = L"posted";
      McTemplateK0pzqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_POSTED,
        (unsigned int)v75,
        (_DWORD)SpinLock,
        (__int64)v54,
        *(_DWORD *)(a2 + 40),
        *((_BYTE *)SpinLock + 124) + *((_BYTE *)SpinLock + 280));
    }
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v11 = 0;
    if ( (*((_DWORD *)SpinLock + 153) & 0x1000) != 0 && !v5 )
    {
      v36 = *((_QWORD *)SpinLock + 83);
      v70 = 0;
      if ( !v10 )
      {
        v73[0] = 0LL;
        if ( (*(_DWORD *)(v36 + 32) & 0x200) != 0
          || (v38 = InitializeEndpointContextFromParentContext(v36), v73[0] = v38, (int)v38 >= 0) )
        {
          v37 = WfpStreamInspectSend(v36, a2, &v70);
          LODWORD(v38) = v73[0];
        }
        else
        {
          v37 = 0;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
        {
          v76[1] = 0LL;
          v76[0] = SpinLock;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v76,
            (_DWORD)SpinLock,
            v36,
            0,
            v37,
            v38);
        }
        if ( v70 )
          *((_DWORD *)SpinLock + 153) &= ~0x1000u;
        if ( v37 != 1 )
        {
          if ( v37 == 2 && *((_DWORD *)SpinLock + 27) == 2 )
            SpinLock[61] &= ~0x400u;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
          if ( v37 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            return 3221225506LL;
          }
          return 259LL;
        }
      }
    }
    v12 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v13 = (LARGE_INTEGER *)v12;
    if ( !v12 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225495LL;
    }
    *(_QWORD *)(v12 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v12 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v12 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v12 + 60) = 1;
    *(_QWORD *)v12 = 0LL;
    *(_DWORD *)(v12 + 72) = 0;
    *(_QWORD *)(v12 + 96) = *(_QWORD *)(a2 + 48);
    v14 = *(_DWORD *)(a2 + 16);
    if ( v14 )
    {
      if ( (v14 & 1) != 0 )
        v13[9].LowPart = 2;
      if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
        v13[9].LowPart |= 4u;
    }
    v13[10].QuadPart = (LONGLONG)SpinLock;
    if ( v13[12].QuadPart && Microsoft_Windows_Networking_CorrelationEnabled )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpipEtwTransferActivity)(
        (LARGE_INTEGER)v13[12].QuadPart,
        SpinLock,
        10LL);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v16 = MEMORY[0xFFFFF78000000008];
      v17 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v17[3] )
      {
        v26 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v27 = PerformanceFrequency;
        v28 = 1000000 * HIDWORD(v26.QuadPart);
        v29 = v28 / PerformanceFrequency.QuadPart;
        v30 = 1000000LL * v26.LowPart + ((v28 % PerformanceFrequency.QuadPart) << 32);
        if ( PerformanceFrequency.QuadPart == 2083406 )
          v31 = v30 / 0x1FCA4E;
        else
          v31 = v30 / PerformanceFrequency.QuadPart;
        v32 = *((_WORD *)v17 + 16);
        v33 = (v29 << 32) + v31;
        if ( v32 )
          v34 = v32 - 1;
        else
          v34 = 2;
        PerformanceFrequency.QuadPart = v17[v34 + 5];
        if ( PerformanceFrequency.QuadPart - v26.QuadPart > 0 )
          v17[v32 + 5] = PerformanceFrequency.QuadPart;
        else
          v17[v32 + 5] = v26.QuadPart;
        if ( (__int64)(v17[v34 + 11] - v33) > 0 )
        {
          v17[v32 + 11] = v17[v34 + 11];
          v33 = v17[v34 + 11];
        }
        else
        {
          v17[v32 + 11] = v33;
        }
        v17[v32 + 8] = v27.QuadPart;
        v17[v32 + 14] = v16;
        v35 = *((_WORD *)v17 + 16) + 1;
        v17[2] = v33;
        v17[3] = v16;
        *((_WORD *)v17 + 16) = v35 % 3u;
      }
      v18 = v17[2];
      v5 = a3;
    }
    else
    {
      v18 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v19 = v18 / 0x3E8;
    if ( *((_QWORD *)SpinLock + 36) )
    {
      **((_QWORD **)SpinLock + 37) = v13;
      *((_QWORD *)SpinLock + 37) = v13;
      *((_QWORD *)SpinLock + 35) += v13[8].QuadPart;
    }
    else
    {
      if ( (SpinLock[302] & 4) != 0 )
      {
        v55 = *((_DWORD *)SpinLock + 74);
        if ( v55 )
        {
          if ( v55 - (int)v19 < 0 )
          {
            v56 = TcpComputeRtoTcb(SpinLock);
            if ( (int)v19 - v57 > (unsigned int)(v56 + 10) )
            {
              TcpCcmNotifyEvent((_DWORD)SpinLock, 8, 0, 0);
              v58 = *((_DWORD *)SpinLock + 41) * SpinLock[295];
              LODWORD(v73[0]) = *((_DWORD *)SpinLock + 48);
              if ( LODWORD(v73[0]) > v58 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                {
                  v77[0] = SpinLock;
                  v77[1] = 0LL;
                  v59 = TcpComputeRtoTcb(SpinLock);
                  McTemplateK0pqqqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)v77,
                    (_DWORD)SpinLock,
                    v73[0],
                    v60,
                    LockArray_high,
                    v19,
                    *((_DWORD *)SpinLock + 74),
                    v59);
                }
                *((_DWORD *)SpinLock + 48) = *((_DWORD *)SpinLock + 41) * SpinLock[295];
              }
            }
          }
        }
      }
      v25 = *((_DWORD *)SpinLock + 27) == 2;
      *((_QWORD *)SpinLock + 36) = v13;
      *((_QWORD *)SpinLock + 37) = v13;
      *((LARGE_INTEGER *)SpinLock + 35) = v13[8];
      if ( v25 && !v5 )
        SpinLock[61] &= ~0x400u;
    }
    v20 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7);
    *(_QWORD *)(v20 + 64) += v13[8].QuadPart;
    if ( (v13[9].LowPart & 2) != 0 )
    {
      v61 = *((_QWORD *)SpinLock + 87);
      v62 = *a4;
      if ( v61 )
      {
        if ( (*(_DWORD *)(v61 + 80) & 2) == 0 )
        {
          *((_DWORD *)SpinLock + 153) |= 8u;
          if ( (unsigned int)OlmPrecludeOffload(v61, v62) == 2 )
            *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 4) )
    {
      v39 = SpinLock[305];
      if ( (v39 & 2) == 0 && *((_BYTE *)SpinLock + 612) >= 0 )
      {
        if ( *((_QWORD *)SpinLock + 35) == v13[8].QuadPart
          && (v39 & 0x80u) != 0
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((char *)SpinLock + 610) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            SpinLock[305] |= 0x80u;
        }
      }
    }
    v21 = *((_QWORD *)SpinLock + 87);
    v22 = *a4;
    v23 = (LOBYTE(v13[9].LowPart) >> 2) & 1;
    v69 = *a4;
    PerformanceFrequency = v13[8];
    if ( v21 )
    {
      if ( (*(_DWORD *)(v21 + 80) & 2) != 0 )
        goto LABEL_33;
    }
    else
    {
      if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
      {
LABEL_33:
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            if ( v67 )
              OlmNotifyDisconnectPending(SpinLock);
            TcpOffloadSendRequest((PKSPIN_LOCK)SpinLock);
          }
        }
        else
        {
          TcpEnqueueTcbSendOlmNotifySendComplete((PKSPIN_LOCK)SpinLock, v19);
        }
        return 259LL;
      }
      v21 = *((_QWORD *)SpinLock + 87);
      v22 = v69;
    }
    *(_QWORD *)(v21 + 112) += PerformanceFrequency.QuadPart;
    if ( v67 )
    {
      v63 = OlmNotifyDisconnect(SpinLock);
    }
    else
    {
      if ( (_BYTE)v23 )
      {
        v64 = *(_DWORD *)(v21 + 80);
        if ( (v64 & 0x400000) == 0 && (*((_BYTE *)SpinLock + 601) & 0x40) == 0 )
        {
          v65 = v64 | 0x400000;
          v66 = 512;
          if ( (unsigned int)(*(_DWORD *)(v21 + 16) - 1) > 1 )
            v66 = 0;
          *(_DWORD *)(v21 + 80) = v66 | v65 & 0xFFFFFDFF;
        }
      }
      v63 = DoStateBasedProcessing(v21, v22);
    }
    v11 = v63;
    goto LABEL_33;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v73[1] = 0LL;
    v73[0] = SpinLock;
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v73,
      (_DWORD)SpinLock,
      1,
      a2);
  }
  return 3221225860LL;
}

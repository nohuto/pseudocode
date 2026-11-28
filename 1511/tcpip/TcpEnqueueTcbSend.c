/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C0049730
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0049550 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     InetInspectInjectSend @ 0x1C0113F30 (InetInspectInjectSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C0049CF0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C007D350 (OlmQueryBindingHandleByTcb.c)
 *     OlmCreateOcb @ 0x1C0082780 (OlmCreateOcb.c)
 *     Template_pzqq @ 0x1C00BC904 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C0113800 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqp @ 0x1C01174E8 (Template_pqp.c)
 *     Template_pqqqqqq @ 0x1C0117740 (Template_pqqqqqq.c)
 *     Template_qpqbqbqqq @ 0x1C0117B34 (Template_qpqbqbqqq.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     OlmNotifyDisconnect @ 0x1C011F534 (OlmNotifyDisconnect.c)
 *     OlmNotifyDisconnectPending @ 0x1C011F56C (OlmNotifyDisconnectPending.c)
 *     OlmPrecludeOffload @ 0x1C011FEE0 (OlmPrecludeOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C0124E1C (TcpMppNppEvaluationHelper.c)
 *     TcpOffloadSendRequest @ 0x1C012A504 (TcpOffloadSendRequest.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned __int16 *SpinLock, __int64 a2, char a3, KIRQL *a4)
{
  __int64 v4; // rbp
  KIRQL v9; // di
  int v10; // eax
  char v11; // bp
  __int64 v12; // rax
  __int64 v13; // r8
  LARGE_INTEGER *v14; // rdi
  int v15; // r15d
  int v16; // eax
  KSPIN_LOCK v17; // rbx
  KSPIN_LOCK *v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  int v21; // r11d
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned __int64 v24; // rcx
  KSPIN_LOCK v25; // rcx
  KIRQL v26; // r13
  int v27; // esi
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // r9
  unsigned __int16 v31; // r11
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // dx
  unsigned __int16 v34; // ax
  DWORD v35; // esi
  __int64 v36; // rsi
  int v37; // ebx
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // rdx
  __int64 BindingHandleByTcb; // rax
  int v42; // eax
  int v43; // ecx
  __int64 v44; // rdx
  int v45; // ecx
  bool v46; // bl
  ADDRESS_FAMILY v47; // r13
  ADDRESS_FAMILY v48; // di
  bool v49; // r15
  __int64 v50; // rax
  KSPIN_LOCK v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rbx
  int v54; // edi
  __int64 v55; // r8
  UCHAR v56; // al
  __int64 v57; // r8
  const wchar_t *v58; // rcx
  int v59; // ecx
  unsigned int v60; // eax
  char v61; // al
  int v62; // ecx
  char v63; // r11
  __int64 v64; // rdx
  int v65; // eax
  int v66; // edx
  char v67; // [rsp+60h] [rbp-98h]
  char v68; // [rsp+61h] [rbp-97h] BYREF
  KIRQL v69; // [rsp+62h] [rbp-96h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v71[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v72[2]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v73[2]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v74[2]; // [rsp+A0h] [rbp-58h] BYREF

  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( a4 )
  {
    v42 = *((_DWORD *)SpinLock + 27);
    if ( v42 != 4 && v42 != 7 )
    {
      v11 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    a4 = &v69;
    v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v9 = v69;
    if ( a3 )
    {
      if ( (SpinLock[60] & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
            SpinLock);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
        return 3221225860LL;
      }
    }
    else
    {
      v10 = *((_DWORD *)SpinLock + 27);
      if ( v10 != 4 && v10 != 7 )
      {
        v38 = *((_DWORD *)SpinLock + 29);
        if ( (v38 & 0x200) != 0 )
        {
          v39 = -1073741299;
        }
        else
        {
          v39 = -1073741436;
          if ( (v38 & 0x400) != 0 )
            v39 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v69);
        return v39;
      }
    }
  }
  v11 = 0;
LABEL_8:
  v67 = v11;
  if ( (*((_BYTE *)SpinLock + 579) & 1) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(SpinLock, a2)
      && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
    {
      v44 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v44 + 80);
      if ( (dword_1C01BECB8 & 2) != 0
        && dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0) )
      {
        v45 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        v46 = v45 != 0;
        v47 = 23;
        if ( v45 )
          v48 = 23;
        else
          v48 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v49 = v45 != 0;
        if ( !v45 )
          v47 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v50 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v46,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v51 = *((_QWORD *)SpinLock + 3);
        v52 = v50;
        v71[0] = SpinLock;
        v71[1] = 0LL;
        v53 = *(_QWORD *)(*(_QWORD *)v51 + 8LL);
        v54 = SOCKADDR_SIZE(v48);
        InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v49, v55, SpinLock[56]);
        v56 = SOCKADDR_SIZE(v47);
        Template_qpqbqbqqq(*(_DWORD *)(v53 + 8), v56, (unsigned int)v71, 1, (char)SpinLock, v56, v57, v54, v52);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225662LL;
    }
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v72[0] = SpinLock;
      v58 = L"injected";
      if ( !a3 )
        v58 = L"posted";
      v72[1] = 0LL;
      Template_pzqq(v58, &TCP_SEND_POSTED, v72, SpinLock);
    }
    v12 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v14 = (LARGE_INTEGER *)v12;
    if ( !v12 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225495LL;
    }
    v15 = 0;
    *(_QWORD *)(v12 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v12 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v12 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v12 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v12 + 60) = 1;
    *(_QWORD *)v12 = 0LL;
    *(_DWORD *)(v12 + 72) = 0;
    *(_QWORD *)(v12 + 104) = *(_QWORD *)(a2 + 48);
    v16 = *(_DWORD *)(a2 + 16);
    if ( v16 )
    {
      if ( (v16 & 1) != 0 )
        v14[9].LowPart = 2;
      if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
        v14[9].LowPart |= 4u;
    }
    v14[10].QuadPart = 0LL;
    v14[11].QuadPart = (LONGLONG)SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    if ( v14[13].QuadPart && Microsoft_Windows_Networking_CorrelationEnabled )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpipEtwTransferActivity)(
        (LARGE_INTEGER)v14[13].QuadPart,
        SpinLock,
        10LL);
    if ( (*((_DWORD *)SpinLock + 145) & 0x1000) != 0 && !a3 )
    {
      v36 = *((_QWORD *)SpinLock + 79);
      v68 = 0;
      if ( !v11 )
      {
        if ( (*(_DWORD *)(v36 + 32) & 0x200) != 0 || (int)InitializeEndpointContextFromParentContext(v36) >= 0 )
          v37 = WfpStreamInspectSend(v36, a2, &v68);
        else
          v37 = 0;
        if ( v68 )
          *((_DWORD *)SpinLock + 145) &= ~0x1000u;
        if ( v37 != 1 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
          FsbFree(v14);
          if ( v37 != 2 )
          {
            TcpDereferenceTcb(SpinLock);
            return 3221225506LL;
          }
          return 259LL;
        }
      }
    }
    LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v17 = MEMORY[0xFFFFF78000000008];
      v18 = &TimerTable[48 * v4];
      if ( MEMORY[0xFFFFF78000000008] != v18[3] )
      {
        v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v30 = PerformanceFrequency;
        v31 = *((_WORD *)v18 + 16);
        v32 = ((1000000 * HIDWORD(v29.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v29.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v29.LowPart)
            / PerformanceFrequency.QuadPart;
        if ( v31 )
          v33 = v31 - 1;
        else
          v33 = 2;
        PerformanceFrequency.QuadPart = v18[v33 + 5];
        if ( PerformanceFrequency.QuadPart - v29.QuadPart > 0 )
          v18[v31 + 5] = PerformanceFrequency.QuadPart;
        else
          v18[v31 + 5] = v29.QuadPart;
        if ( (__int64)(v18[v33 + 11] - v32) > 0 )
        {
          v18[v31 + 11] = v18[v33 + 11];
          v32 = v18[v33 + 11];
        }
        else
        {
          v18[v31 + 11] = v32;
        }
        v18[v31 + 8] = v30.QuadPart;
        v18[v31 + 14] = v17;
        v34 = *((_WORD *)v18 + 16) + 1;
        v18[2] = v32;
        v18[3] = v17;
        v13 = v34 % 3;
        *((_WORD *)v18 + 16) = v13;
      }
      v19 = v18[2];
    }
    else
    {
      v19 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v20 = v19 / 0x3E8;
    if ( *((_QWORD *)SpinLock + 34) )
    {
      **((_QWORD **)SpinLock + 35) = v14;
      *((_QWORD *)SpinLock + 35) = v14;
      *((_QWORD *)SpinLock + 33) += v14[8].QuadPart;
    }
    else
    {
      if ( (*((_BYTE *)SpinLock + 571) & 2) != 0 )
      {
        v21 = *((_DWORD *)SpinLock + 70);
        if ( v21 )
        {
          if ( v21 - (int)v20 < 0 )
          {
            LOWORD(v22) = SpinLock[277];
            v23 = (unsigned int)(*((_DWORD *)SpinLock + 125) + (*((_DWORD *)SpinLock + 124) >> 3)) >> 10;
            if ( (_WORD)v22 )
            {
              v22 = (unsigned __int16)v22;
              if ( v23 > (unsigned __int16)v22 )
                v22 = (unsigned int)(*((_DWORD *)SpinLock + 125) + (*((_DWORD *)SpinLock + 124) >> 3)) >> 10;
              v23 = v22;
            }
            else
            {
              v59 = *((_DWORD *)SpinLock + 133) << 8;
              v13 = (unsigned int)(v59 >> 8);
              if ( (_DWORD)v13 == 7 )
                v60 = 300;
              else
                v60 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v59 >> 8));
              if ( v23 <= v60 )
              {
                if ( (_DWORD)v13 == 7 )
                  v23 = 300;
                else
                  v23 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v59 >> 8));
              }
            }
            if ( (int)v20 - v21 > v23 + 10 )
            {
              v35 = *((_DWORD *)SpinLock + 42) * SpinLock[279];
              PerformanceFrequency.LowPart = *((_DWORD *)SpinLock + 48);
              if ( PerformanceFrequency.LowPart > v35 )
              {
                if ( dword_1C01B8064 == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                {
                  v74[0] = SpinLock;
                  v74[1] = 0LL;
                  v61 = TcpComputeRtoTcb(SpinLock);
                  Template_pqqqqqq(
                    v62,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)v74,
                    (_DWORD)SpinLock,
                    PerformanceFrequency.QuadPart,
                    v35,
                    v4,
                    v20,
                    v63,
                    v61);
                }
                *((_DWORD *)SpinLock + 48) = *((_DWORD *)SpinLock + 42) * SpinLock[279];
              }
            }
          }
        }
      }
      *((_QWORD *)SpinLock + 34) = v14;
      *((_QWORD *)SpinLock + 35) = v14;
      *((LARGE_INTEGER *)SpinLock + 33) = v14[8];
    }
    v24 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)(unsigned int)v4 << 7);
    *(_QWORD *)(v24 + 64) += v14[8].QuadPart;
    if ( (v14[9].LowPart & 2) != 0 )
    {
      v24 = *((_QWORD *)SpinLock + 84);
      v64 = *a4;
      if ( v24 )
      {
        if ( (*(_DWORD *)(v24 + 80) & 2) == 0 )
        {
          *((_DWORD *)SpinLock + 145) |= 8u;
          if ( (unsigned int)OlmPrecludeOffload(v24, v64) == 2 )
            *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 4) )
    {
      v40 = SpinLock[289];
      LOBYTE(v24) = (*((_DWORD *)SpinLock + 145) & 0x80u) == 0;
      if ( ((unsigned __int8)v24 & ((v40 & 0x10) == 0)) != 0 )
      {
        if ( *((_QWORD *)SpinLock + 33) == v14[8].QuadPart
          && (v40 & 0x400) != 0
          && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v24, v40) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (SpinLock[289] & 0x400) == 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock, v40, v13);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            SpinLock[289] |= 0x400u;
        }
      }
    }
    v25 = *((_QWORD *)SpinLock + 84);
    v26 = *a4;
    v27 = (LOBYTE(v14[9].LowPart) >> 2) & 1;
    PerformanceFrequency = v14[8];
    if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 80) & 2) != 0 )
        goto LABEL_40;
    }
    else
    {
      if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
      {
LABEL_40:
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            if ( v67 )
              OlmNotifyDisconnectPending(SpinLock);
            TcpOffloadSendRequest((PKSPIN_LOCK)SpinLock);
          }
        }
        else
        {
          TcpEnqueueTcbSendOlmNotifySendComplete((PKSPIN_LOCK)SpinLock, v20);
        }
        return 259LL;
      }
      v25 = *((_QWORD *)SpinLock + 84);
    }
    *(_QWORD *)(v25 + 112) += PerformanceFrequency.QuadPart;
    if ( v67 )
    {
      v65 = OlmNotifyDisconnect(SpinLock, v26);
    }
    else
    {
      if ( (_BYTE)v27 )
      {
        v66 = *(_DWORD *)(v25 + 80);
        if ( (v66 & 0x400000) == 0 && (SpinLock[284] & 0x40) == 0 )
        {
          LOBYTE(v15) = (unsigned int)(*(_DWORD *)(v25 + 16) - 1) <= 1;
          *(_DWORD *)(v25 + 80) = (v66 | 0x400000) ^ ((unsigned __int16)v66 ^ (unsigned __int16)((_WORD)v15 << 9)) & 0x200;
        }
      }
      v65 = DoStateBasedProcessing(v25, v26);
    }
    v15 = v65;
    goto LABEL_40;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v73[1] = 0LL;
    v73[0] = SpinLock;
    Template_pqp(v43, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v73, (_DWORD)SpinLock, 1, a2);
  }
  return 3221225860LL;
}

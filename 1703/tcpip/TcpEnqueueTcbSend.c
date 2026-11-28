/*
 * XREFs of TcpEnqueueTcbSend @ 0x1C006D8A0
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006D6B0 (TcpTlConnectionSendCalloutRoutine.c)
 *     InetInspectInjectSend @ 0x1C0116F70 (InetInspectInjectSend.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006DE90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C006E010 (OlmQueryBindingHandleByTcb.c)
 *     OlmCreateOcb @ 0x1C006E04C (OlmCreateOcb.c)
 *     TcpComputeRtoTcb @ 0x1C00BE1BC (TcpComputeRtoTcb.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqp @ 0x1C011AC64 (Template_pqp.c)
 *     Template_pqqqqqq @ 0x1C011AED0 (Template_pqqqqqq.c)
 *     Template_qpqbqbqqq @ 0x1C011B494 (Template_qpqbqbqqq.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     OlmNotifyDisconnect @ 0x1C0124EBC (OlmNotifyDisconnect.c)
 *     OlmNotifyDisconnectPending @ 0x1C0124EF8 (OlmNotifyDisconnectPending.c)
 *     OlmPrecludeOffload @ 0x1C01256A8 (OlmPrecludeOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C012AE68 (TcpMppNppEvaluationHelper.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 */

__int64 __fastcall TcpEnqueueTcbSend(unsigned int *SpinLock, __int64 a2, char a3, KIRQL *a4)
{
  __int64 v8; // rcx
  KIRQL v9; // di
  __int64 v10; // rax
  LARGE_INTEGER *v11; // rdi
  int v12; // r15d
  int v13; // eax
  unsigned int LockArray_high; // ebp
  KSPIN_LOCK v15; // rbx
  KSPIN_LOCK *v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // edx
  bool v22; // zf
  unsigned __int64 v23; // rcx
  KSPIN_LOCK v24; // rcx
  KIRQL v25; // r13
  int v26; // esi
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER v29; // r9
  unsigned __int16 v30; // r11
  unsigned __int64 v31; // rcx
  unsigned __int16 v32; // dx
  unsigned __int16 v33; // ax
  DWORD v34; // r11d
  __int64 v35; // rbp
  int v36; // ebx
  __int16 v37; // dx
  __int64 BindingHandleByTcb; // rax
  unsigned int v39; // eax
  unsigned int v40; // ebx
  int v41; // ecx
  __int64 v42; // rdx
  int v43; // ecx
  bool v44; // bl
  ADDRESS_FAMILY v45; // r13
  ADDRESS_FAMILY v46; // di
  bool v47; // r15
  __int64 v48; // rax
  KSPIN_LOCK v49; // rdx
  __int64 v50; // rsi
  __int64 v51; // rbx
  int v52; // edi
  __int64 v53; // r8
  UCHAR v54; // al
  __int64 v55; // r8
  const wchar_t *v56; // rcx
  int v57; // ecx
  unsigned int v58; // eax
  char v59; // al
  int v60; // ecx
  char v61; // r11
  __int64 v62; // rdx
  int v64; // eax
  int v65; // edx
  int v66; // edx
  int v67; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-D8h]
  char v69; // [rsp+60h] [rbp-98h]
  char v70; // [rsp+61h] [rbp-97h] BYREF
  KIRQL v71; // [rsp+62h] [rbp-96h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v73[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v74[2]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v75[2]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v76[2]; // [rsp+A0h] [rbp-58h] BYREF

  if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppNppEvaluationHelper();
  if ( a4 )
  {
    v8 = SpinLock[27];
    if ( (unsigned int)(v8 - 2) > 2 )
    {
      v69 = 1;
      if ( (_DWORD)v8 != 7 )
        goto LABEL_9;
    }
  }
  else
  {
    a4 = &v71;
    v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    v9 = v71;
    if ( a3 )
    {
      if ( (SpinLock[30] & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids,
            SpinLock);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
        return 3221225860LL;
      }
    }
    else
    {
      v8 = SpinLock[27];
      if ( (((_DWORD)v8 - 3) & 0xFFFFFFFA) != 0 || (_DWORD)v8 == 8 )
      {
        v39 = SpinLock[29];
        if ( (v39 & 0x200) != 0 )
        {
          v40 = -1073741299;
        }
        else
        {
          v40 = -1073741436;
          if ( (v39 & 0x400) != 0 )
            v40 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v71);
        return v40;
      }
    }
  }
  v69 = 0;
LABEL_9:
  if ( (*((_BYTE *)SpinLock + 610) & 0x20) == 0 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v8)
      && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
    {
      v42 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v42 + 80);
      if ( (dword_1C01E4FD8 & 2) != 0
        && dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        v43 = SpinLock[29] & 0x10;
        v44 = v43 != 0;
        v45 = 23;
        if ( v43 )
          v46 = 23;
        else
          v46 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v47 = v43 != 0;
        if ( !v43 )
          v45 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v48 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v44,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v49 = *((_QWORD *)SpinLock + 3);
        v50 = v48;
        v74[0] = SpinLock;
        v74[1] = 0LL;
        v51 = *(_QWORD *)(*(_QWORD *)v49 + 8LL);
        v52 = SOCKADDR_SIZE(v46);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v47,
          v53,
          *((unsigned __int16 *)SpinLock + 56));
        v54 = SOCKADDR_SIZE(v45);
        Template_qpqbqbqqq(*(_DWORD *)(v51 + 8), v54, (unsigned int)v74, 1, (char)SpinLock, v54, v55, v52, v50);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225662LL;
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v75[0] = SpinLock;
      v75[1] = 0LL;
      v56 = L"injected";
      if ( !a3 )
        v56 = L"posted";
      BugCheckParameter4 = (int)v56;
      Template_pzqq(v56, &TCP_SEND_POSTED, v75, SpinLock);
    }
    v10 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
    v11 = (LARGE_INTEGER *)v10;
    if ( !v10 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
      return 3221225495LL;
    }
    v12 = 0;
    *(_QWORD *)(v10 + 40) = *(_QWORD *)a2;
    *(_QWORD *)(v10 + 48) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v10 + 64) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v10 + 24) = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v10 + 16) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(v10 + 60) = 1;
    *(_QWORD *)v10 = 0LL;
    *(_DWORD *)(v10 + 72) = 0;
    *(_QWORD *)(v10 + 104) = *(_QWORD *)(a2 + 48);
    v13 = *(_DWORD *)(a2 + 16);
    if ( v13 )
    {
      if ( (v13 & 1) != 0 )
        v11[9].LowPart = 2;
      if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
        v11[9].LowPart |= 4u;
    }
    v11[10].QuadPart = 0LL;
    v11[11].QuadPart = (LONGLONG)SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    if ( v11[13].QuadPart && Microsoft_Windows_Networking_CorrelationEnabled )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TcpipEtwTransferActivity)(
        (LARGE_INTEGER)v11[13].QuadPart,
        SpinLock,
        10LL);
    if ( (SpinLock[153] & 0x1000) != 0 && !a3 )
    {
      v35 = *((_QWORD *)SpinLock + 83);
      v70 = 0;
      if ( !v69 )
      {
        if ( (*(_DWORD *)(v35 + 32) & 0x200) != 0 || (int)InitializeEndpointContextFromParentContext(v35) >= 0 )
          v36 = WfpStreamInspectSend(v35, a2, &v70);
        else
          v36 = 0;
        if ( v70 )
          SpinLock[153] &= ~0x1000u;
        if ( v36 != 1 )
        {
          if ( v36 == 2 && SpinLock[27] == 2 )
            *((_WORD *)SpinLock + 61) &= ~0x400u;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
          FsbFree(v11);
          if ( v36 != 2 )
          {
            TcpDereferenceTcb((__int64)SpinLock);
            return 3221225506LL;
          }
          return 259LL;
        }
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v15 = MEMORY[0xFFFFF78000000008];
      v16 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v16[3] )
      {
        v28 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v29 = PerformanceFrequency;
        v30 = *((_WORD *)v16 + 16);
        v31 = ((1000000 * HIDWORD(v28.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v28.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v28.LowPart)
            / PerformanceFrequency.QuadPart;
        if ( v30 )
          v32 = v30 - 1;
        else
          v32 = 2;
        PerformanceFrequency.QuadPart = v16[v32 + 5];
        if ( PerformanceFrequency.QuadPart - v28.QuadPart > 0 )
          v16[v30 + 5] = PerformanceFrequency.QuadPart;
        else
          v16[v30 + 5] = v28.QuadPart;
        if ( (__int64)(v16[v32 + 11] - v31) > 0 )
        {
          v16[v30 + 11] = v16[v32 + 11];
          v31 = v16[v32 + 11];
        }
        else
        {
          v16[v30 + 11] = v31;
        }
        v16[v30 + 8] = v29.QuadPart;
        v16[v30 + 14] = v15;
        v33 = *((_WORD *)v16 + 16) + 1;
        v16[2] = v31;
        v16[3] = v15;
        *((_WORD *)v16 + 16) = v33 % 3u;
      }
      v17 = v16[2];
    }
    else
    {
      v17 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v18 = v17 / 0x3E8;
    if ( *((_QWORD *)SpinLock + 36) )
    {
      **((_QWORD **)SpinLock + 37) = v11;
      *((_QWORD *)SpinLock + 37) = v11;
      *((_QWORD *)SpinLock + 35) += v11[8].QuadPart;
    }
    else
    {
      if ( (SpinLock[151] & 2) != 0 )
      {
        v19 = SpinLock[74];
        if ( v19 )
        {
          if ( (int)(v19 - v18) < 0 )
          {
            LOWORD(v20) = *((_WORD *)SpinLock + 293);
            v21 = (SpinLock[133] + (SpinLock[132] >> 3)) >> 10;
            if ( (_WORD)v20 )
            {
              v20 = (unsigned __int16)v20;
              if ( v21 > (unsigned __int16)v20 )
                v20 = (SpinLock[133] + (SpinLock[132] >> 3)) >> 10;
              v21 = v20;
            }
            else
            {
              v57 = SpinLock[141] << 8;
              if ( v57 >> 8 == 7 )
                v58 = 300;
              else
                v58 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v57 >> 8)];
              if ( v21 <= v58 )
              {
                if ( v57 >> 8 == 7 )
                  v21 = 300;
                else
                  v21 = *(_DWORD *)&TcpTemplates[10 * ((__int64)v57 >> 8)];
              }
            }
            if ( (unsigned int)v18 - v19 > v21 + 10 )
            {
              TcpCcmNotifyEvent((__int64)SpinLock, 8u, 0, 0, BugCheckParameter4, 0);
              v34 = SpinLock[41] * *((unsigned __int16 *)SpinLock + 295);
              PerformanceFrequency.LowPart = SpinLock[48];
              if ( PerformanceFrequency.LowPart > v34 )
              {
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                {
                  v76[0] = SpinLock;
                  v76[1] = 0LL;
                  v59 = TcpComputeRtoTcb(SpinLock);
                  Template_pqqqqqq(
                    v60,
                    (unsigned int)&TCP_CWND_RESTART,
                    (unsigned int)v76,
                    (_DWORD)SpinLock,
                    PerformanceFrequency.QuadPart,
                    v61,
                    LockArray_high,
                    v18,
                    SpinLock[74],
                    v59);
                }
                SpinLock[48] = SpinLock[41] * *((unsigned __int16 *)SpinLock + 295);
              }
            }
          }
        }
      }
      v22 = SpinLock[27] == 2;
      *((_QWORD *)SpinLock + 36) = v11;
      *((_QWORD *)SpinLock + 37) = v11;
      *((LARGE_INTEGER *)SpinLock + 35) = v11[8];
      if ( v22 && !a3 )
        *((_WORD *)SpinLock + 61) &= ~0x400u;
    }
    v23 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)LockArray_high << 7);
    *(_QWORD *)(v23 + 64) += v11[8].QuadPart;
    if ( (v11[9].LowPart & 2) != 0 )
    {
      v23 = *((_QWORD *)SpinLock + 87);
      v62 = *a4;
      if ( v23 )
      {
        if ( (*(_DWORD *)(v23 + 80) & 2) == 0 )
        {
          SpinLock[153] |= 8u;
          if ( (unsigned int)OlmPrecludeOffload(v23, v62) == 2 )
            *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 4) )
    {
      v37 = *((_WORD *)SpinLock + 305);
      LOBYTE(v23) = (v37 & 2) == 0;
      if ( ((unsigned __int8)v23 & (*((_BYTE *)SpinLock + 612) >= 0)) != 0 )
      {
        if ( *((_QWORD *)SpinLock + 35) == v11[8].QuadPart && (v37 & 0x80u) != 0 )
        {
          if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v23) )
            KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((char *)SpinLock + 610) >= 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
            *((_WORD *)SpinLock + 305) |= 0x80u;
        }
      }
    }
    v24 = *((_QWORD *)SpinLock + 87);
    v25 = *a4;
    v26 = (LOBYTE(v11[9].LowPart) >> 2) & 1;
    PerformanceFrequency = v11[8];
    if ( v24 )
    {
      if ( (*(_DWORD *)(v24 + 80) & 2) != 0 )
        goto LABEL_41;
    }
    else
    {
      if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
      {
LABEL_41:
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            if ( v69 )
              OlmNotifyDisconnectPending(SpinLock);
            TcpOffloadSendRequest((PKSPIN_LOCK)SpinLock);
          }
        }
        else
        {
          TcpEnqueueTcbSendOlmNotifySendComplete((PKSPIN_LOCK)SpinLock, v18);
        }
        return 259LL;
      }
      v24 = *((_QWORD *)SpinLock + 87);
    }
    *(_QWORD *)(v24 + 112) += PerformanceFrequency.QuadPart;
    if ( v69 )
    {
      v64 = OlmNotifyDisconnect(SpinLock, v25);
    }
    else
    {
      if ( (_BYTE)v26 )
      {
        v65 = *(_DWORD *)(v24 + 80);
        if ( (v65 & 0x400000) == 0 && (*((_BYTE *)SpinLock + 601) & 0x40) == 0 )
        {
          v66 = v65 | 0x400000;
          v67 = 512;
          if ( (unsigned int)(*(_DWORD *)(v24 + 16) - 1) > 1 )
            v67 = 0;
          *(_DWORD *)(v24 + 80) = v67 | v66 & 0xFFFFFDFF;
        }
      }
      v64 = DoStateBasedProcessing(v24, v25);
    }
    v12 = v64;
    goto LABEL_41;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v41 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v73[1] = 0LL;
        v73[0] = SpinLock;
        Template_pqp(v41, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v73, (_DWORD)SpinLock, 1, a2);
      }
    }
  }
  return 3221225860LL;
}

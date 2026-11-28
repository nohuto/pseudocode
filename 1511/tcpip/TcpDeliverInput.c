/*
 * XREFs of TcpDeliverInput @ 0x1C0046080
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C0045E70 (TcpRequestReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C011DB78 (TcpRestartNormalTcbDelivery.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpDeliverFinToClient @ 0x1C00580C8 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     InetTraceBasicData @ 0x1C0059288 (InetTraceBasicData.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 *     TcpNotifyTcbDelay @ 0x1C0074A90 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A4D58 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0121814 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 */

void __fastcall TcpDeliverInput(__int64 SpinLock, unsigned __int64 a2, char a3, KIRQL a4)
{
  __int64 v4; // r15
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  char *v16; // rax
  __int64 v17; // rcx
  KSPIN_LOCK *v18; // rdi
  KSPIN_LOCK v19; // rdi
  KSPIN_LOCK *v20; // rcx
  KSPIN_LOCK *v21; // rdx
  KSPIN_LOCK v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  int v25; // r9d
  KSPIN_LOCK v26; // rax
  __int64 v27; // r10
  int v28; // r8d
  unsigned int v29; // ecx
  char *v30; // rax
  unsigned __int64 v31; // r14
  _QWORD *v32; // rsi
  _QWORD *v33; // rcx
  _QWORD *v34; // r12
  _QWORD *v35; // rsi
  int v36; // edx
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER v38; // r9
  LARGE_INTEGER v39; // r8
  unsigned __int16 v40; // dx
  unsigned __int64 v41; // rcx
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // ax
  int v44; // eax
  char *v45; // rdx
  PKSPIN_LOCK v46; // r8
  unsigned __int64 v47; // r9
  char *v48; // rdx
  __int64 v49; // rcx
  bool v50; // zf
  KSPIN_LOCK v51; // rdi
  KSPIN_LOCK *v52; // r14
  unsigned __int64 v53; // rdi
  int v54; // edi
  KSPIN_LOCK *v55; // r14
  KSPIN_LOCK v56; // rdi
  KSPIN_LOCK *v57; // rcx
  int v58; // ecx
  __int16 v59; // ax
  unsigned __int64 v60; // rdi
  int v61; // edx
  int v62; // r9d
  KSPIN_LOCK v63; // rax
  __int64 v64; // r10
  int v65; // r8d
  unsigned int v66; // ecx
  int v67; // edx
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned __int64 v71; // rcx
  KSPIN_LOCK *v72; // rcx
  char *v73; // r8
  int v74; // eax
  __int64 v75; // rcx
  unsigned __int64 v76; // rax
  KSPIN_LOCK *v77; // rcx
  KSPIN_LOCK *v78; // rax
  unsigned int v79; // eax
  __int64 v80; // rdx
  _QWORD *v81; // rsi
  _QWORD *v82; // rdi
  int v83; // [rsp+28h] [rbp-E0h]
  int v84; // [rsp+40h] [rbp-C8h]
  int v85; // [rsp+48h] [rbp-C0h]
  char v86; // [rsp+78h] [rbp-90h]
  bool v87; // [rsp+78h] [rbp-90h]
  KSPIN_LOCK *v89; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v90; // [rsp+88h] [rbp-80h] BYREF
  KSPIN_LOCK v91; // [rsp+90h] [rbp-78h]
  KSPIN_LOCK v92; // [rsp+98h] [rbp-70h] BYREF
  KSPIN_LOCK *v93; // [rsp+A0h] [rbp-68h]
  KSPIN_LOCK *v94; // [rsp+A8h] [rbp-60h]
  KSPIN_LOCK *v95; // [rsp+B0h] [rbp-58h]
  __int64 v96; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v97; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v100[2]; // [rsp+E8h] [rbp-20h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v95 = 0LL;
  v86 = 0;
  v91 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    v9 = &TimerTable[48 * v4];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v37 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v38 = PerformanceFrequency;
      v39 = v37;
      v40 = *((_WORD *)v9 + 16);
      v41 = ((1000000 * HIDWORD(v37.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v37.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v37.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v40 )
        v42 = v40 - 1;
      else
        v42 = 2;
      if ( (__int64)(v9[v42 + 5] - v39.QuadPart) > 0 )
        v9[v40 + 5] = v9[v42 + 5];
      else
        v9[v40 + 5] = v39.QuadPart;
      if ( (__int64)(v9[v42 + 11] - v41) > 0 )
      {
        v9[v40 + 11] = v9[v42 + 11];
        v41 = v9[v42 + 11];
      }
      else
      {
        v9[v40 + 11] = v41;
      }
      v9[v40 + 8] = v38.QuadPart;
      v9[v40 + 14] = v8;
      v43 = *((_WORD *)v9 + 16) + 1;
      v9[2] = v41;
      v9[3] = v8;
      *((_WORD *)v9 + 16) = v43 % 3;
    }
    v10 = v9[2];
  }
  else
  {
    v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v11 = v10 / 0x3E8;
  v97 = v11;
  if ( a2 == SpinLock + 344 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 0x800000) != 0 )
      goto LABEL_7;
  }
  else if ( (*(_BYTE *)(SpinLock + 119) & 1) != 0 )
  {
    goto LABEL_7;
  }
  v12 = *(_QWORD *)(a2 + 32);
  v13 = *(_QWORD *)(a2 + 24);
  if ( !(v13 + v12) )
    goto LABEL_7;
  v18 = *(KSPIN_LOCK **)(a2 + 56);
  v92 = *(_QWORD *)(a2 + 48);
  v89 = v18;
  v90 = v18;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v13 )
    goto LABEL_151;
  if ( v12 )
  {
    v86 = 1;
LABEL_151:
    v89 = 0LL;
  }
  if ( TcpDeliverDataToClient((KSPIN_LOCK *)SpinLock, a2, &v92, &v90, v4, v11) )
    goto LABEL_7;
  v19 = v92;
  if ( !v92 )
  {
    v61 = *(_DWORD *)(SpinLock + 116);
    if ( (v61 & 0x18800) == 0x800 )
    {
      v62 = *(_DWORD *)(SpinLock + 332);
      if ( (v61 & 0x800) != 0 )
      {
        v63 = *(_QWORD *)(SpinLock + 448);
        if ( v63 )
          v64 = *(_QWORD *)(v63 + 24);
        else
          LODWORD(v64) = 0;
        v65 = *(_DWORD *)(SpinLock + 536) - *(_DWORD *)(SpinLock + 368) - v64;
        v66 = *(_DWORD *)(SpinLock + 536) >> 1;
        if ( v66 >= *(_DWORD *)(SpinLock + 168) )
          v66 = *(_DWORD *)(SpinLock + 168);
        if ( v65 - v62 >= (int)v66 )
          *(_DWORD *)(SpinLock + 332) = v65;
        *(_DWORD *)(SpinLock + 116) = v61 & 0xFFFFF7FF;
      }
      if ( v62 != *(_DWORD *)(SpinLock + 332) )
      {
        *(_DWORD *)(SpinLock + 116) |= 0x8000u;
        TcpTcbDelay(SpinLock, (unsigned int)v4);
      }
    }
    v67 = *(_DWORD *)(SpinLock + 116);
    if ( (v67 & 0x40) == 0 && (*(_WORD *)(SpinLock + 120) & 8) != 0 && !*(_QWORD *)(a2 + 80) )
    {
      if ( (v67 & 0x80u) == 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock);
      if ( !_bittest((const signed __int32 *)(SpinLock + 116), 8u) && (*(_WORD *)(SpinLock + 120) & 2) == 0 )
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    }
    goto LABEL_7;
  }
  v20 = 0LL;
  v94 = &v92;
  v21 = v95;
  while ( (*(_DWORD *)(v19 + 136) & 0x10000000) != 0 )
  {
    v20 = (KSPIN_LOCK *)v19;
LABEL_21:
    v19 = *v20;
    v94 = v20;
    if ( !v19 )
    {
      v90 = v20;
      goto LABEL_23;
    }
  }
  if ( !v21 )
    v21 = v20;
  v93 = v21;
  v95 = v21;
  v68 = NetioAllocateAndReferenceCopyNetBufferListEx(v19, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v96 = v68;
  if ( v68 )
  {
    NetioCopyNetBufferListInformation(v68, v19);
    LOWORD(v85) = *(_WORD *)(SpinLock + 114);
    LOWORD(v84) = *(_WORD *)(SpinLock + 112);
    LOWORD(v83) = *(_WORD *)(SpinLock + 586);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      *(_QWORD *)(SpinLock + 600),
      *(unsigned int *)(*(_QWORD *)(v19 + 8) + 24LL),
      v83,
      **(_QWORD **)(**(_QWORD **)(SpinLock + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
      v84,
      v85);
    v20 = (KSPIN_LOCK *)v96;
    if ( *(int *)(v19 + 136) < 0 )
      *(_DWORD *)(v96 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v96 + 136) &= ~0x80000000;
    v21 = v93;
    *v94 = (KSPIN_LOCK)v20;
    *v20 = *(_QWORD *)v19;
    *(_QWORD *)v19 = v91;
    v91 = v19;
    goto LABEL_21;
  }
  *(_WORD *)(SpinLock + 120) &= ~8u;
  if ( *(_QWORD *)(a2 + 32) )
  {
    *v90 = v91;
    if ( *(_QWORD *)(a2 + 24) && (v78 = v89) != 0LL )
    {
      if ( v86 )
        v78 = v93;
      v91 = *v78;
      v90 = v78;
      v20 = v78;
      *v78 = 0LL;
    }
    else
    {
      v20 = 0LL;
      v91 = v92;
      v90 = 0LL;
      v92 = 0LL;
    }
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v20 = v90;
  }
LABEL_23:
  v22 = v92;
  *(_QWORD *)(a2 + 56) = v20;
  v23 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 48) = v22;
  if ( v23 )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v100[0] = SpinLock;
      v100[1] = 0LL;
      Template_ppppqpqqqq(
        v23,
        (unsigned int)&TCP_DELIVERY_ACCEPT,
        (unsigned int)v100,
        SpinLock,
        a2,
        0,
        v23,
        0,
        0,
        0,
        0,
        0,
        *(_DWORD *)(SpinLock + 316));
    }
    v73 = (char *)ReceiveDpcTable + 24 * v4;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + ((unsigned __int64)(unsigned int)v4 << 7) + 56) += *(_QWORD *)(a2 + 32);
    v74 = *((_DWORD *)v73 + 5);
    if ( (v74 & 1) != 0 )
      *((_DWORD *)v73 + 5) = v74 | 4;
    else
      TcpStartRcvWndTuningTimer((unsigned int)v11);
    v75 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) += v75;
    if ( v75 + *(_QWORD *)(a2 + 72) )
      TcpAdvanceTcbRcvWnd(SpinLock, v75 + *(_DWORD *)(a2 + 72));
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (*(_BYTE *)(SpinLock + 552) & 0x20) != 0 )
    {
      v79 = TcpTotalAvailableTcbInput(SpinLock);
      v80 = *(_QWORD *)(*(_QWORD *)(SpinLock + 664) + 40LL);
      if ( *(_DWORD *)(v80 + 36) < v79 )
        *(_DWORD *)(v80 + 36) = v79;
    }
  }
  v24 = *(_DWORD *)(SpinLock + 116);
  if ( (v24 & 0x18800) == 0x800 )
  {
    v25 = *(_DWORD *)(SpinLock + 332);
    if ( (v24 & 0x800) != 0 )
    {
      v26 = *(_QWORD *)(SpinLock + 448);
      if ( v26 )
        v27 = *(_QWORD *)(v26 + 24);
      else
        LODWORD(v27) = 0;
      v28 = *(_DWORD *)(SpinLock + 536) - *(_DWORD *)(SpinLock + 368) - v27;
      v29 = *(_DWORD *)(SpinLock + 536) >> 1;
      if ( v29 >= *(_DWORD *)(SpinLock + 168) )
        v29 = *(_DWORD *)(SpinLock + 168);
      if ( v28 - v25 >= (int)v29 )
        *(_DWORD *)(SpinLock + 332) = v28;
      *(_DWORD *)(SpinLock + 116) = v24 & 0xFFFFF7FF;
    }
    if ( v25 != *(_DWORD *)(SpinLock + 332) )
    {
      v44 = *(_DWORD *)(SpinLock + 116) | 0x8000;
      *(_DWORD *)(SpinLock + 116) = v44;
      if ( (v44 & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
        v45 = (char *)qword_1C01BEEE0;
        v46 = (PKSPIN_LOCK)(SpinLock + 488);
        *(_DWORD *)(SpinLock + 116) |= 0x2000000u;
        v47 = (unsigned __int64)(unsigned int)v4 << 6;
        v48 = &v45[v47];
        *(_QWORD *)(SpinLock + 488) = 0LL;
        v49 = (unsigned int)v4;
        if ( *((_QWORD *)v48 + 1) )
        {
          **((_QWORD **)v48 + 2) = v46;
          v48 = (char *)qword_1C01BEEE0 + v47;
        }
        else
        {
          *((_QWORD *)v48 + 1) = v46;
        }
        v50 = *(_DWORD *)v48 == 0;
        *((_QWORD *)v48 + 2) = v46;
        if ( v50 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v51 = MEMORY[0xFFFFF78000000008];
            v52 = &TimerTable[48 * v4];
            if ( MEMORY[0xFFFFF78000000008] != v52[3] )
            {
              v52[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[48 * v4],
                         MEMORY[0xFFFFF78000000008]);
              v49 = (unsigned int)v4;
              v52[3] = v51;
            }
            v53 = v52[2];
          }
          else
          {
            v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            v49 = (unsigned int)v4;
          }
          v54 = v53 / 0x3E8 + 10;
          if ( !v54 )
            v54 = 1;
          v55 = &TimerTable[48 * v49];
          KeAcquireSpinLockAtDpcLevel(v55);
          if ( (v55[1] & 8) != 0 )
          {
            v58 = *((_DWORD *)v55 + 81);
            if ( !v58 || v54 - v58 < 0 )
            {
              *((_DWORD *)v55 + 81) = v54;
              v59 = *((_WORD *)v55 + 4);
              if ( (v59 & 2) == 0 )
              {
                if ( (v59 & 4) != 0 )
                {
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      11LL,
                      &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                      ((char *)v55 - (char *)TimerTable) / 384,
                      0);
                  }
                }
                else
                {
                  *((_WORD *)v55 + 4) = v59 | 4;
                  v60 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
                  *((_DWORD *)v55 + 81) = v60 + 10;
                  if ( (_DWORD)v60 == -10 )
                    *((_DWORD *)v55 + 81) = 1;
                  TcpTimerReschedule(v55, (unsigned int)v60);
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10LL,
                      &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                      ((char *)v55 - (char *)TimerTable) / 384,
                      v60);
                  }
                }
              }
            }
          }
          KeReleaseSpinLockFromDpcLevel(v55);
        }
      }
    }
  }
  if ( (*(_DWORD *)(SpinLock + 116) & 0xC0) == 0 && (*(_WORD *)(SpinLock + 120) & 8) != 0 )
    TcpAcceptFin((PKSPIN_LOCK)SpinLock);
LABEL_7:
  if ( a3 && (*(_DWORD *)(SpinLock + 116) & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v30 = (char *)qword_1C01BEEE0;
    v31 = (unsigned __int64)(unsigned int)v4 << 6;
    if ( *((_BYTE *)qword_1C01BEEE0 + v31 + 56) )
      goto LABEL_11;
    v32 = *(_QWORD **)((char *)qword_1C01BEEE0 + v31 + 8);
    *(_QWORD *)((char *)qword_1C01BEEE0 + v31 + 8) = 0LL;
    *(_QWORD *)&v30[v31 + 16] = 0LL;
    if ( !v32 )
      goto LABEL_39;
    while ( 1 )
    {
      v34 = (_QWORD *)*v32;
      v35 = v32 - 61;
      KeAcquireSpinLockAtDpcLevel(v35);
      *((_DWORD *)v35 + 29) &= ~0x2000000u;
      if ( (v35[15] & 2) != 0 )
      {
LABEL_143:
        KeReleaseSpinLockFromDpcLevel(v35);
        goto LABEL_52;
      }
      if ( (*((_DWORD *)v35 + 29) & 0x80000) != 0 )
      {
        v69 = v35[3];
        v70 = v35[82];
        if ( v69 )
        {
          if ( v70 )
          {
            v71 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v69 + 32) == (_DWORD)v71 && *(_DWORD *)(v70 + 24) == (_DWORD)v71 )
              *((_DWORD *)v35 + 29) &= ~0x80000u;
          }
        }
      }
      v36 = *((_DWORD *)v35 + 29);
      v87 = (v36 & 0x1C2000) != 0 || v36 < 0 && (*((_DWORD *)v35 + 145) & 0x400000) != 0;
      if ( (v35[15] & 0x40) == 0 && (v36 & 0x10000) != 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v56 = MEMORY[0xFFFFF78000000008];
          v57 = &TimerTable[48 * v4];
          v93 = v57;
          if ( MEMORY[0xFFFFF78000000008] != v57[3] )
          {
            v76 = TcpConvertPerformanceCounterToMicroseconds((__int64)v57, MEMORY[0xFFFFF78000000008]);
            v77 = v93;
            v93[2] = v76;
            v77[3] = v56;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( (unsigned __int8)TcpTcbSend(v35) )
        {
          if ( (*((_DWORD *)v35 + 29) & 0x2000) != 0 )
            goto LABEL_134;
          KeReleaseSpinLockFromDpcLevel(v35);
        }
      }
      else if ( (v36 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v35);
      }
      else
      {
        if ( (v36 & 0x20000) == 0 )
        {
          if ( (v36 & 0x2000) != 0 )
            goto LABEL_134;
          v72 = v35;
LABEL_118:
          TcpNotifyTcbDelay(v72);
          goto LABEL_52;
        }
        TcpTcbKeepAliveSend(v35);
      }
      if ( v87 )
      {
        KeAcquireSpinLockAtDpcLevel(v35);
        v72 = v35;
        if ( (v35[15] & 2) != 0 )
          goto LABEL_143;
        if ( (*((_DWORD *)v35 + 29) & 0x2000) != 0 )
        {
LABEL_134:
          TcpInitiateOffload(v35);
          goto LABEL_52;
        }
        goto LABEL_118;
      }
LABEL_52:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v35 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v35 + 60);
        }
        else
        {
          v35[60] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v35 + 60);
        }
      }
      v32 = v34;
      if ( !v34 )
      {
        v30 = (char *)qword_1C01BEEE0;
        LODWORD(v11) = v97;
LABEL_39:
        v33 = *(_QWORD **)&v30[v31 + 24];
        *(_QWORD *)&v30[v31 + 24] = 0LL;
        *(_QWORD *)&v30[v31 + 32] = 0LL;
        if ( v33 )
        {
          do
          {
            v81 = (_QWORD *)*v33;
            v82 = v33 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v33 - 6), &LockHandle);
            v50 = *((_BYTE *)v82 + 113) == 0;
            *((_BYTE *)v82 + 112) = 0;
            if ( !v50 )
              TcpCheckSynRcvdLimit(v82, (unsigned int)v11);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v33 = v81;
          }
          while ( v81 );
          v30 = (char *)qword_1C01BEEE0;
        }
        v17 = *(_QWORD *)&v30[v31 + 40];
        if ( v17 )
        {
          *(_QWORD *)&v30[v31 + 40] = 0LL;
          *(_QWORD *)&v30[v31 + 48] = 0LL;
          goto LABEL_42;
        }
LABEL_11:
        KeLowerIrql(a4);
        goto LABEL_12;
      }
    }
  }
  v14 = (unsigned __int64)(unsigned int)v4 << 6;
  if ( !*(_DWORD *)((char *)qword_1C01BEEE0 + v14) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v16 = (char *)qword_1C01BEEE0;
    v17 = *(_QWORD *)((char *)qword_1C01BEEE0 + v14 + 40);
    if ( v17 )
    {
      *(_QWORD *)((char *)qword_1C01BEEE0 + v14 + 40) = 0LL;
      *(_QWORD *)&v16[v14 + 48] = 0LL;
LABEL_42:
      LOBYTE(v15) = 1;
      NetioDereferenceNetBufferListChain(v17, v15);
    }
    goto LABEL_11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
LABEL_12:
  if ( v91 )
    NetioDereferenceNetBufferListChain(v91, 0LL);
}

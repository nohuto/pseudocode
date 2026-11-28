/*
 * XREFs of TcpDeliverInput @ 0x1C005BA70
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0128548 (TcpRestartNormalTcbDelivery.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpTimerReschedule @ 0x1C002D55C (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     InetTraceBasicData @ 0x1C00A0010 (InetTraceBasicData.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00A8940 (TcpAdvanceTcbRcvWnd.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00A90BC (TcpRtbNotifyInputBuffered.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0129EE0 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, __int64 a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r15d
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rdi
  __int64 *v22; // r14
  __int64 v23; // rdx
  KSPIN_LOCK v24; // rdi
  KSPIN_LOCK *v25; // rcx
  unsigned __int64 v26; // rcx
  _QWORD *v27; // rcx
  KSPIN_LOCK *v28; // rdi
  KSPIN_LOCK v29; // rdi
  KSPIN_LOCK *v30; // rcx
  KSPIN_LOCK v31; // rax
  __int64 v32; // rcx
  int v33; // edx
  int v34; // r9d
  KSPIN_LOCK v35; // rax
  __int64 v36; // r10
  int v37; // r8d
  unsigned int v38; // ecx
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER v40; // r9
  unsigned __int16 v41; // r11
  unsigned __int64 v42; // rcx
  unsigned __int16 v43; // dx
  unsigned __int16 v44; // ax
  int v45; // eax
  char *v46; // rcx
  PKSPIN_LOCK v47; // rdx
  unsigned __int64 v48; // r8
  char *v49; // rcx
  __int64 v50; // r9
  bool v51; // zf
  KSPIN_LOCK v52; // rdi
  KSPIN_LOCK *v53; // rsi
  unsigned __int64 v54; // rdi
  int v55; // edi
  PKSPIN_LOCK v56; // rcx
  int v57; // ecx
  unsigned int v58; // ecx
  KSPIN_LOCK v59; // rsi
  KSPIN_LOCK *v60; // rcx
  unsigned __int64 v61; // rsi
  unsigned __int64 v62; // rsi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 *v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  unsigned __int64 v67; // rcx
  int v68; // edx
  int v69; // r9d
  KSPIN_LOCK v70; // rax
  __int64 v71; // r10
  int v72; // r8d
  unsigned int v73; // ecx
  LARGE_INTEGER v74; // rax
  LARGE_INTEGER v75; // r9
  LARGE_INTEGER v76; // r8
  unsigned __int16 v77; // dx
  unsigned __int64 v78; // rcx
  unsigned __int16 v79; // ax
  unsigned __int16 v80; // dx
  __int16 v81; // ax
  PDEVICE_OBJECT v82; // r10
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rax
  int v86; // eax
  __int64 v87; // rdx
  PKSPIN_LOCK v88; // rax
  unsigned int v89; // eax
  __int64 v90; // rdx
  unsigned __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // rdx
  __int64 v94; // rdx
  _QWORD *v95; // r14
  _QWORD *v96; // rdi
  int v97; // [rsp+20h] [rbp-B9h]
  int v98; // [rsp+38h] [rbp-A1h]
  int v99; // [rsp+40h] [rbp-99h]
  char v100; // [rsp+70h] [rbp-69h]
  bool v101; // [rsp+70h] [rbp-69h]
  char v102; // [rsp+70h] [rbp-69h]
  PKSPIN_LOCK SpinLocka; // [rsp+78h] [rbp-61h]
  PKSPIN_LOCK SpinLockb; // [rsp+78h] [rbp-61h]
  KSPIN_LOCK *v106; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v107; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK v108; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v109; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v110; // [rsp+90h] [rbp-49h] BYREF
  KSPIN_LOCK v111; // [rsp+98h] [rbp-41h] BYREF
  KSPIN_LOCK v112; // [rsp+A0h] [rbp-39h]
  __int64 v113; // [rsp+A8h] [rbp-31h]
  KSPIN_LOCK *v114; // [rsp+B0h] [rbp-29h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-21h] BYREF
  LARGE_INTEGER v116; // [rsp+C0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-11h] BYREF
  _QWORD v118[2]; // [rsp+E0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v114 = 0LL;
  v100 = 0;
  v112 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    v9 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v39 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v40 = PerformanceFrequency;
      v41 = *((_WORD *)v9 + 16);
      v42 = ((1000000 * HIDWORD(v39.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v39.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v39.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v41 )
        v43 = v41 - 1;
      else
        v43 = 2;
      v108 = v9[v43 + 5];
      if ( (__int64)(v108 - v39.QuadPart) > 0 )
        v9[v41 + 5] = v108;
      else
        v9[v41 + 5] = v39.QuadPart;
      if ( (__int64)(v9[v43 + 11] - v42) > 0 )
      {
        v9[v41 + 11] = v9[v43 + 11];
        v42 = v9[v43 + 11];
      }
      else
      {
        v9[v41 + 11] = v42;
      }
      v9[v41 + 8] = v40.QuadPart;
      v9[v41 + 14] = v8;
      v44 = *((_WORD *)v9 + 16) + 1;
      v9[2] = v42;
      v9[3] = v8;
      *((_WORD *)v9 + 16) = v44 % 3u;
    }
    v10 = v9[2];
  }
  else
  {
    v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v11 = v10 / 0x3E8;
  if ( (_DWORD *)a2 == SpinLock + 94 )
  {
    if ( (SpinLock[29] & 0x800000) != 0 )
      goto LABEL_7;
  }
  else if ( (SpinLock[29] & 0x1000000) != 0 )
  {
    goto LABEL_7;
  }
  v12 = *(_QWORD *)(a2 + 32);
  v13 = *(_QWORD *)(a2 + 24);
  if ( !(v12 + v13) )
    goto LABEL_7;
  v28 = *(KSPIN_LOCK **)(a2 + 56);
  v111 = *(_QWORD *)(a2 + 48);
  SpinLocka = v28;
  v110 = v28;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v13 )
    goto LABEL_167;
  if ( v12 )
  {
    v100 = 1;
LABEL_167:
    SpinLocka = 0LL;
  }
  if ( TcpDeliverDataToClient(SpinLock, a2, &v111, &v110, LockArray_high, v11) )
    goto LABEL_7;
  v29 = v111;
  if ( !v111 )
  {
    v68 = SpinLock[29];
    if ( (v68 & 0x18800) == 0x800 )
    {
      v69 = SpinLock[90];
      if ( (v68 & 0x800) != 0 )
      {
        v70 = *((_QWORD *)SpinLock + 60);
        if ( v70 )
          v71 = *(_QWORD *)(v70 + 24);
        else
          LODWORD(v71) = 0;
        v72 = SpinLock[142] - SpinLock[100] - v71;
        v73 = SpinLock[142] >> 1;
        if ( v73 >= SpinLock[41] )
          v73 = SpinLock[41];
        if ( v72 - v69 >= (int)v73 )
          SpinLock[90] = v72;
        SpinLock[29] = v68 & 0xFFFFF7FF;
      }
      if ( v69 != SpinLock[90] )
      {
        SpinLock[29] |= 0x8000u;
        TcpTcbDelay((__int64)SpinLock, LockArray_high);
      }
    }
    if ( (SpinLock[30] & 8) != 0 )
    {
      v86 = SpinLock[29];
      if ( (v86 & 0x40) == 0 && !*(_QWORD *)(a2 + 80) )
      {
        if ( (v86 & 0x80u) == 0 )
        {
          v87 = SpinLock[153] >> 1;
          LOBYTE(v87) = (SpinLock[153] & 2) != 0;
          TcpAcceptFin(SpinLock, v87, 0LL);
        }
        if ( (SpinLock[29] & 0x100) == 0 && (SpinLock[30] & 2) == 0 )
          TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
    goto LABEL_7;
  }
  v30 = 0LL;
  v107 = &v111;
  while ( (*(_DWORD *)(v29 + 136) & 0x10000000) != 0 )
  {
    v30 = (KSPIN_LOCK *)v29;
LABEL_45:
    v29 = *v30;
    v107 = v30;
    if ( !*v30 )
    {
      v110 = v30;
      goto LABEL_47;
    }
  }
  if ( !v114 )
    v114 = v30;
  v85 = NetioAllocateAndReferenceCopyNetBufferListEx(v29, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v113 = v85;
  if ( v85 )
  {
    NetioCopyNetBufferListInformation(v85, v29);
    LOWORD(v99) = *((_WORD *)SpinLock + 57);
    LOWORD(v98) = *((_WORD *)SpinLock + 56);
    LOWORD(v97) = *((_WORD *)SpinLock + 309);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      *((_QWORD *)SpinLock + 79),
      *(unsigned int *)(*(_QWORD *)(v29 + 8) + 24LL),
      v97,
      **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
      *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
      v98,
      v99);
    v30 = (KSPIN_LOCK *)v113;
    if ( *(int *)(v29 + 136) < 0 )
      *(_DWORD *)(v113 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v113 + 136) &= ~0x80000000;
    *v107 = (KSPIN_LOCK)v30;
    *v30 = *(_QWORD *)v29;
    *(_QWORD *)v29 = v112;
    v112 = v29;
    goto LABEL_45;
  }
  *((_WORD *)SpinLock + 60) &= ~8u;
  if ( *(_QWORD *)(a2 + 32) )
  {
    *v110 = v112;
    if ( *(_QWORD *)(a2 + 24) && (v88 = SpinLocka) != 0LL )
    {
      if ( v100 )
        v88 = v114;
      v112 = *v88;
      v110 = v88;
      v30 = v88;
      *v88 = 0LL;
    }
    else
    {
      v30 = 0LL;
      v112 = v111;
      v110 = 0LL;
      v111 = 0LL;
    }
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v30 = v110;
  }
LABEL_47:
  v31 = v111;
  *(_QWORD *)(a2 + 56) = v30;
  v32 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 48) = v31;
  if ( v32 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v118[0] = SpinLock;
      v118[1] = 0LL;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_ACCEPT,
        (unsigned int)v118,
        (_DWORD)SpinLock,
        a2,
        0,
        v32,
        0,
        0,
        0,
        0,
        0,
        SpinLock[86]);
    }
    TcpRtbNotifyInputBuffered(SpinLock, *(_QWORD *)(a2 + 32), LockArray_high, (unsigned int)v11);
    v84 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) += v84;
    if ( v84 + *(_QWORD *)(a2 + 72) )
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(*(_DWORD *)(a2 + 72) + v84));
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (SpinLock[146] & 0x20) != 0 )
    {
      v89 = TcpTotalAvailableTcbInput(SpinLock);
      v90 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 40LL);
      if ( *(_DWORD *)(v90 + 36) < v89 )
        *(_DWORD *)(v90 + 36) = v89;
    }
  }
  v33 = SpinLock[29];
  if ( (v33 & 0x18800) == 0x800 )
  {
    v34 = SpinLock[90];
    if ( (v33 & 0x800) != 0 )
    {
      v35 = *((_QWORD *)SpinLock + 60);
      if ( v35 )
        v36 = *(_QWORD *)(v35 + 24);
      else
        LODWORD(v36) = 0;
      v37 = SpinLock[142] - SpinLock[100] - v36;
      v38 = SpinLock[142] >> 1;
      if ( v38 >= SpinLock[41] )
        v38 = SpinLock[41];
      if ( v37 - v34 >= (int)v38 )
        SpinLock[90] = v37;
      SpinLock[29] = v33 & 0xFFFFF7FF;
    }
    if ( v34 != SpinLock[90] )
    {
      v45 = SpinLock[29] | 0x8000;
      SpinLock[29] = v45;
      if ( (v45 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v46 = (char *)qword_1C01F7420;
        v47 = (PKSPIN_LOCK)(SpinLock + 130);
        SpinLock[29] |= 0x2000000u;
        v48 = (unsigned __int64)LockArray_high << 6;
        v49 = &v46[v48];
        *((_QWORD *)SpinLock + 65) = 0LL;
        v50 = LockArray_high;
        if ( *((_QWORD *)v49 + 1) )
        {
          **((_QWORD **)v49 + 2) = v47;
          v49 = (char *)qword_1C01F7420 + v48;
        }
        else
        {
          *((_QWORD *)v49 + 1) = v47;
        }
        v51 = *(_DWORD *)v49 == 0;
        *((_QWORD *)v49 + 2) = v47;
        if ( v51 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v52 = MEMORY[0xFFFFF78000000008];
            v53 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v53[3] )
            {
              v74 = KeQueryPerformanceCounter(&v116);
              v75 = v116;
              v76 = v74;
              v77 = *((_WORD *)v53 + 16);
              v78 = ((1000000 * HIDWORD(v74.QuadPart) / (unsigned __int64)v116.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v74.QuadPart) % (unsigned __int64)v116.QuadPart) << 32)
                   + 1000000LL * v74.LowPart)
                  / v116.QuadPart;
              if ( v77 )
                v79 = v77 - 1;
              else
                v79 = 2;
              if ( (__int64)(v53[v79 + 5] - v76.QuadPart) > 0 )
                v53[v77 + 5] = v53[v79 + 5];
              else
                v53[v77 + 5] = v76.QuadPart;
              if ( (__int64)(v53[v79 + 11] - v78) > 0 )
              {
                v53[v77 + 11] = v53[v79 + 11];
                v78 = v53[v79 + 11];
              }
              else
              {
                v53[v77 + 11] = v78;
              }
              v53[v77 + 8] = v75.QuadPart;
              v53[v77 + 14] = v52;
              v80 = *((_WORD *)v53 + 16) + 1;
              v53[2] = v78;
              v53[3] = v52;
              v50 = LockArray_high;
              *((_WORD *)v53 + 16) = v80 % 3u;
            }
            v54 = v53[2];
          }
          else
          {
            v54 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            v50 = LockArray_high;
          }
          v55 = v54 / 0x3E8 + 10;
          if ( !v55 )
            v55 = 1;
          SpinLockb = &TimerTable[51 * v50];
          KeAcquireSpinLockAtDpcLevel(SpinLockb);
          if ( (SpinLockb[1] & 8) == 0 )
          {
LABEL_80:
            v56 = SpinLockb;
            goto LABEL_81;
          }
          v102 = 0;
          v57 = *((_DWORD *)SpinLockb + 87);
          if ( !v57 || v55 - v57 < 0 )
          {
            *((_DWORD *)SpinLockb + 87) = v55;
            v102 = 1;
          }
          v58 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v59 = MEMORY[0xFFFFF78000000008];
            v60 = &TimerTable[51 * v58];
            v109 = v60;
            if ( MEMORY[0xFFFFF78000000008] != v60[3] )
            {
              v91 = TcpConvertPerformanceCounterToMicroseconds((__int64)v60, MEMORY[0xFFFFF78000000008]);
              v60 = v109;
              v109[2] = v91;
              v109[3] = v59;
            }
            v61 = v60[2];
          }
          else
          {
            v61 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v62 = v61 / 0x3E8;
          if ( v102 )
          {
            v56 = SpinLockb;
LABEL_128:
            v81 = *((_WORD *)v56 + 4);
            if ( (v81 & 2) == 0 )
            {
              if ( (v81 & 4) != 0 )
              {
                v82 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_81;
                }
                v92 = (char *)SpinLockb
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)SpinLockb - (char *)TimerTable)
                                         * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v93 = 11LL;
              }
              else
              {
                *((_WORD *)v56 + 4) = v81 | 4;
                *((_DWORD *)v56 + 87) = v62 + 10;
                if ( (_DWORD)v62 == -10 )
                  *((_DWORD *)SpinLockb + 87) = 1;
                TcpTimerReschedule((__int64)SpinLockb, v62);
                v82 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
                  goto LABEL_80;
                v56 = SpinLockb;
                if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                  goto LABEL_81;
                v92 = (char *)SpinLockb
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)SpinLockb - (char *)TimerTable)
                                         * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v93 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v82 + 3),
                v93,
                &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                (v92 >> 8) + ((unsigned __int64)v92 >> 63),
                v62);
              goto LABEL_80;
            }
          }
          else
          {
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v56 = SpinLockb;
            if ( (__int64)(10000 * (v55 - (unsigned __int64)(unsigned int)v62)) < (__int64)(SpinLockb[19]
                                                                                          - SpinLockb[20]
                                                                                          - UnbiasedInterruptTime) )
            {
              ++*((_DWORD *)SpinLockb + 42);
              goto LABEL_128;
            }
          }
LABEL_81:
          KeReleaseSpinLockFromDpcLevel(v56);
        }
      }
    }
  }
  if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
  {
    v94 = SpinLock[153] >> 1;
    LOBYTE(v94) = (SpinLock[153] & 2) != 0;
    TcpAcceptFin(SpinLock, v94, 0LL);
  }
LABEL_7:
  if ( a3 && (SpinLock[29] & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v17 = (char *)qword_1C01F7420;
    v18 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C01F7420 + v18 + 56) )
      goto LABEL_11;
    v19 = *(__int64 **)((char *)qword_1C01F7420 + v18 + 8);
    v20 = 0LL;
    *(_QWORD *)((char *)qword_1C01F7420 + v18 + 8) = 0LL;
    *(_QWORD *)&v17[v18 + 16] = 0LL;
    if ( !v19 )
      goto LABEL_34;
    while ( 1 )
    {
      v21 = (__int64 *)*v19;
      v22 = v19 - 65;
      v113 = *v19;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19 - 65);
      *((_DWORD *)v22 + 29) &= ~0x2000000u;
      if ( (v22[15] & 2) != 0 )
      {
LABEL_150:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22);
        goto LABEL_30;
      }
      if ( (*((_DWORD *)v22 + 29) & 0x80000) != 0 )
      {
        v65 = v22[3];
        if ( v65 )
        {
          v66 = v22[85];
          if ( v66 )
          {
            v67 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v65 + 32) == (_DWORD)v67 && *(_DWORD *)(v66 + 24) == (_DWORD)v67 )
              *((_DWORD *)v22 + 29) &= ~0x80000u;
          }
        }
      }
      v23 = *((unsigned int *)v22 + 29);
      v101 = (v23 & 0x1C2000) != 0 || (int)v23 < 0 && (*((_DWORD *)v22 + 153) & 0x100000) != 0;
      if ( (v23 & 0x10000) != 0 && (v22[15] & 0x40) == 0 )
      {
        if ( (*((_WORD *)v22 + 305) & 0x1000) != 0 )
        {
          LOBYTE(v23) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)v22, v23, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22);
          *((_WORD *)v22 + 305) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = &TimerTable[51 * LockArray_high];
          v106 = v25;
          if ( MEMORY[0xFFFFF78000000008] != v25[3] )
          {
            v83 = TcpConvertPerformanceCounterToMicroseconds((__int64)v25, MEMORY[0xFFFFF78000000008]);
            v25 = v106;
            v106[2] = v83;
            v106[3] = v24;
          }
          v26 = v25[2];
          v21 = (__int64 *)v113;
        }
        else
        {
          v26 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( TcpTcbSend((PKSPIN_LOCK)v22, 2u, LockArray_high, v26 / 0x3E8) )
        {
          if ( (*((_DWORD *)v22 + 29) & 0x2000) != 0 )
            goto LABEL_103;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22);
        }
      }
      else if ( (v23 & 0x8000) != 0 )
      {
        LOBYTE(v23) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v22, v23, 2u);
      }
      else
      {
        if ( (v23 & 0x20000) == 0 )
        {
          if ( (v23 & 0x2000) != 0 )
            goto LABEL_103;
          v64 = v22;
LABEL_95:
          TcpNotifyTcbDelay(v64);
          goto LABEL_30;
        }
        TcpTcbKeepAliveSend((PKSPIN_LOCK)v22);
      }
      if ( v101 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22);
        v64 = v22;
        if ( (v22[15] & 2) != 0 )
          goto LABEL_150;
        if ( (*((_DWORD *)v22 + 29) & 0x2000) != 0 )
        {
LABEL_103:
          TcpInitiateOffload((PKSPIN_LOCK)v22);
          goto LABEL_30;
        }
        goto LABEL_95;
      }
LABEL_30:
      if ( !*((_DWORD *)v22 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v22 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v22 + 64);
        }
        else
        {
          v22[64] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v22 + 64);
        }
      }
      v19 = v21;
      if ( !v21 )
      {
        v17 = (char *)qword_1C01F7420;
        v20 = 0LL;
LABEL_34:
        v27 = *(_QWORD **)&v17[v18 + 24];
        *(_QWORD *)&v17[v18 + 24] = 0LL;
        *(_QWORD *)&v17[v18 + 32] = 0LL;
        if ( v27 )
        {
          do
          {
            v95 = (_QWORD *)*v27;
            v96 = v27 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v27 - 6), &LockHandle);
            v51 = *((_BYTE *)v96 + 141) == 0;
            *((_BYTE *)v96 + 140) = 0;
            if ( !v51 )
              TcpCheckSynRcvdLimit(v96, (unsigned int)v11);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v27 = v95;
          }
          while ( v95 );
          v17 = (char *)qword_1C01F7420;
          v20 = 0LL;
        }
        v16 = *(_QWORD *)&v17[v18 + 40];
        if ( v16 )
        {
          *(_QWORD *)&v17[v18 + 40] = 0LL;
          *(_QWORD *)&v17[v18 + 48] = 0LL;
          goto LABEL_37;
        }
LABEL_11:
        KeLowerIrql(a4);
        goto LABEL_12;
      }
    }
  }
  v14 = (unsigned __int64)LockArray_high << 6;
  if ( !*(_DWORD *)((char *)qword_1C01F7420 + v14) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v15 = (char *)qword_1C01F7420;
    v16 = *(_QWORD *)((char *)qword_1C01F7420 + v14 + 40);
    if ( v16 )
    {
      v20 = 0LL;
      *(_QWORD *)((char *)qword_1C01F7420 + v14 + 40) = 0LL;
      *(_QWORD *)&v15[v14 + 48] = 0LL;
LABEL_37:
      LOBYTE(v20) = 1;
      NetioDereferenceNetBufferListChain(v16, v20);
    }
    goto LABEL_11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
LABEL_12:
  if ( v112 )
    NetioDereferenceNetBufferListChain(v112, 0LL);
}

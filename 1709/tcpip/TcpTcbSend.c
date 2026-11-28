/*
 * XREFs of TcpTcbSend @ 0x1C0050090
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C004FF00 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpBeginProbeTcbSend @ 0x1C0093728 (TcpBeginProbeTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00AA6C0 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C00BB538 (McTemplateK0pqqqqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp @ 0x1C011FF18 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     TcpComputePace @ 0x1C0120C0C (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0120F38 (TcpHeaderSizeForSynSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0121AB8 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 */

char __fastcall TcpTcbSend(PKSPIN_LOCK SpinLock, KIRQL a2, int a3, unsigned int a4)
{
  unsigned int v4; // r12d
  PKSPIN_LOCK v5; // rsi
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  char v10; // r13
  char v11; // bl
  _DWORD *v12; // rdx
  char v13; // bl
  unsigned __int8 v14; // r13
  unsigned __int8 v15; // di
  KSPIN_LOCK v16; // rax
  unsigned __int8 (__fastcall *v17)(KSPIN_LOCK, _QWORD, __int64); // rax
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r15
  unsigned __int8 v20; // al
  int v21; // r9d
  __int16 v22; // ax
  unsigned int v23; // r14d
  unsigned int v24; // edi
  unsigned int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // r15d
  unsigned int v29; // edi
  int v30; // eax
  KSPIN_LOCK v31; // rcx
  int v32; // r10d
  int v33; // eax
  int TimerTcb; // eax
  unsigned int v35; // ecx
  int v36; // r13d
  unsigned int v37; // edx
  bool v38; // al
  unsigned int v39; // ecx
  bool v40; // cc
  int v41; // edx
  int v42; // ecx
  KSPIN_LOCK v43; // r8
  int v44; // r14d
  int v45; // eax
  int v46; // ecx
  PKSPIN_LOCK *v47; // rbx
  __int64 v48; // r9
  __int16 v49; // dx
  unsigned __int16 v50; // dx
  PVOID v51; // r14
  __int64 v52; // rax
  char v53; // cl
  int v54; // eax
  char v55; // r10
  KSPIN_LOCK v56; // rdx
  int v57; // ecx
  int v58; // eax
  __int16 v59; // r15
  __int16 v60; // r14
  char *v61; // rdi
  PKSPIN_LOCK v62; // rbx
  int v63; // edx
  _DWORD *v64; // rcx
  __int16 v65; // bx
  __int64 v66; // r15
  int v67; // ecx
  __int64 v68; // rbx
  KSPIN_LOCK *v69; // r14
  int v70; // ecx
  char v71; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v73; // rdi
  KSPIN_LOCK *v74; // rdi
  KSPIN_LOCK v75; // rbx
  unsigned __int64 v76; // rdi
  __int16 v77; // ax
  int v78; // eax
  int v79; // ecx
  KSPIN_LOCK v80; // r15
  __int16 v81; // ax
  int v82; // ecx
  __int64 v83; // rax
  LARGE_INTEGER v84; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v86; // zf
  LONG v87; // r8d
  PDEVICE_OBJECT v88; // r10
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r9
  __int16 v92; // dx
  unsigned __int16 v93; // dx
  KSPIN_LOCK v94; // rax
  __int64 v95; // r15
  __int64 v96; // rax
  __int64 v97; // r14
  unsigned int v98; // ecx
  unsigned __int64 v99; // rcx
  KSPIN_LOCK *v100; // rdi
  KSPIN_LOCK v101; // rbx
  unsigned __int64 v102; // rcx
  KSPIN_LOCK v103; // rdx
  KSPIN_LOCK v104; // r12
  __int16 v105; // r13
  unsigned __int16 v106; // di
  int v107; // ebx
  KSPIN_LOCK v108; // r14
  KSPIN_LOCK v109; // r15
  int v110; // edi
  _QWORD *v112; // rbx
  __int64 v113; // rdx
  _QWORD *v114; // rcx
  _QWORD *v115; // rbx
  _QWORD *v116; // rax
  __int16 v117; // ax
  int v118; // ecx
  __int64 v120; // rdx
  KSPIN_LOCK v121; // rax
  int v122; // r9d
  int v123; // r8d
  unsigned int v124; // ecx
  int v125; // edx
  int v126; // [rsp+28h] [rbp-E0h]
  char v127; // [rsp+30h] [rbp-D8h]
  char v128; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v130; // [rsp+6Ah] [rbp-9Eh]
  unsigned __int16 v131; // [rsp+6Ah] [rbp-9Eh]
  unsigned __int8 v132; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v133; // [rsp+70h] [rbp-98h]
  int v134; // [rsp+74h] [rbp-94h]
  __int16 v135; // [rsp+78h] [rbp-90h] BYREF
  int v136; // [rsp+7Ch] [rbp-8Ch]
  _QWORD *v137; // [rsp+80h] [rbp-88h]
  int v138; // [rsp+88h] [rbp-80h]
  KSPIN_LOCK v139; // [rsp+90h] [rbp-78h]
  __int64 QuadPart; // [rsp+98h] [rbp-70h]
  unsigned int v141; // [rsp+A0h] [rbp-68h] BYREF
  int v142; // [rsp+A4h] [rbp-64h] BYREF
  int v143; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v145; // [rsp+B8h] [rbp-50h]
  __int64 v146; // [rsp+C0h] [rbp-48h]
  PKSPIN_LOCK SpinLocka; // [rsp+C8h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v150[28]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v151[28]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v152[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v153[2]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _QWORD v154[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v155[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _QWORD v156[2]; // [rsp+308h] [rbp+200h] BYREF
  _QWORD v157[2]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v158[24]; // [rsp+328h] [rbp+220h] BYREF

  v4 = 0;
  SpinLocka = SpinLock;
  v5 = SpinLock;
  v133 = a4;
  v6 = *((_DWORD *)SpinLock + 29);
  v134 = a3;
  v132 = 0;
  v146 = 0LL;
  P = 0LL;
  if ( (v6 & 0x400000) != 0 || (*((_WORD *)v5 + 305) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x10000;
    KeReleaseSpinLock(v5, a2);
    return 0;
  }
  while ( 1 )
  {
    v7 = 18LL;
    v8 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) &= ~0x10000u;
    v9 = (unsigned __int8)TcpThFlags[v8];
    v136 = v9;
    if ( (_DWORD)v8 != 3 )
    {
      v9 = (unsigned __int8)v9;
      if ( (*((_BYTE *)v5 + 122) & 0x3E) == 0x18 )
        v9 = 18;
      goto LABEL_8;
    }
    if ( *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31) > 0 )
    {
      LOBYTE(v9) = v9 & 0xFD;
LABEL_8:
      v136 = v9;
    }
    v10 = (unsigned __int8)v9 >> 1;
    v11 = v9;
    v12 = (_DWORD *)v5[3];
    v13 = v11 & 1;
    v14 = v10 & 1;
    LODWORD(v139) = *((_DWORD *)v5 + 32);
    v128 = v13;
    v15 = v13 + v14;
    v130 = v13 + v14;
    if ( v12[7] != *((_DWORD *)v5 + 43)
      || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL)
      || (*((_BYTE *)v5 + 606) & 1) != 0 && (*((_BYTE *)v5 + 122) & 0x3E) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, v158);
    }
    if ( *((_DWORD *)v5 + 27) == 2 )
    {
      if ( (*((_BYTE *)v5 + 606) & 1) == 0 )
        goto LABEL_25;
      v16 = v5[2];
      if ( !*(_BYTE *)(v16 + 220)
        || (v17 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, __int64))(*(_QWORD *)(v16 + 48) + 376LL)) != 0LL
        && v17(v5[3], 0LL, v7) )
      {
        P = v158;
        if ( !v158[0] )
        {
          TcpTcbChangeFastopenState(v5, 4LL);
LABEL_25:
          v18 = v15;
          goto LABEL_29;
        }
        v19 = v5[35];
        v20 = TcpHeaderSizeForSynSend(
                (*((_BYTE *)v5 + 603) & 4) != 0,
                (*((_BYTE *)v5 + 601) & 0x20) != 0,
                (*((_BYTE *)v5 + 601) & 4) != 0,
                0,
                (__int64)v158);
        if ( v19 > *((_DWORD *)v5 + 41) - (unsigned int)v20 + 20 )
          v19 = *((_DWORD *)v5 + 41) - (unsigned int)v20 + 20;
        TcpTcbChangeFastopenState(v5, (unsigned int)(v21 + 5));
        v18 = v15 + v19;
      }
      else
      {
        TcpTcbChangeFastopenState(v5, 19LL);
        v18 = v15;
      }
    }
    else
    {
      v22 = (*((_WORD *)v5 + 61) >> 1) & 0x1F;
      if ( v22 == 2 )
      {
        P = (PVOID)v5[63];
        v5[63] = 0LL;
      }
      else if ( v22 == 12 )
      {
        v18 = v15;
        goto LABEL_29;
      }
      v18 = v5[35] + v15;
    }
LABEL_29:
    v23 = *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31);
    if ( *((int *)v5 + 27) < 4 && (int)v23 > 0 )
      --v23;
    if ( (*((_DWORD *)v5 + 29) & 0x200000) == 0 || *((_DWORD *)v5 + 37) )
    {
      v26 = *((_DWORD *)v5 + 37);
      v27 = *((_DWORD *)v5 + 48);
      v135 = 0;
      if ( v26 < v27 )
        v27 = v26;
      if ( v23 > v27 || (v24 = v27 - v23) == 0 )
      {
        v137 = 0LL;
        if ( !v26 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend(v5, 0xFFFFFFFFLL);
LABEL_46:
        v28 = v133;
LABEL_47:
        v29 = v134;
        goto LABEL_48;
      }
    }
    else
    {
      v135 = 0;
      v24 = 1;
    }
    if ( v23 <= v18 )
    {
      if ( v18 - v23 <= 0xFFFFFFFF )
        v25 = v18 - v23;
      else
        v25 = -1;
      v4 = v25;
      if ( v25 > v24 )
        v25 = v24;
    }
    else
    {
      v25 = 0;
    }
    if ( *((_DWORD *)v5 + 208) )
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
    switch ( (*((unsigned __int8 *)v5 + 606) >> 1) & 3 )
    {
      case 0:
LABEL_75:
        v38 = 0;
        goto LABEL_76;
      case 1:
        if ( *((_DWORD *)v5 + 49) != -1
          || *((_DWORD *)v5 + 48) > 2 * *((_DWORD *)v5 + 41) * (unsigned int)*((unsigned __int16 *)v5 + 295) )
        {
          goto LABEL_89;
        }
        goto LABEL_77;
      case 2:
        v38 = *((_DWORD *)v5 + 48) < *((_DWORD *)v5 + 49);
LABEL_76:
        if ( !v38 )
          goto LABEL_89;
        goto LABEL_77;
    }
    if ( ((*((unsigned __int8 *)v5 + 606) >> 1) & 3) != 3 )
      goto LABEL_75;
LABEL_77:
    if ( v25 >= 4 * *((_DWORD *)v5 + 41) && (unsigned __int8)TcpComputePace(v5, &v142, &v141) && v25 > v141 )
    {
      v25 = v141;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v152[1] = 0LL;
        v127 = *((_DWORD *)v5 + 37);
        v126 = *((_DWORD *)v5 + 48);
        v152[0] = v5;
        McTemplateK0pqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)v152,
          (_DWORD)v5,
          v126,
          v127,
          v18,
          v23,
          v141);
      }
      TcpStartTimerTcbAndTraceInternal((__int64)v5, 5, v142, v133, v134, 5);
      v130 = v14;
      goto LABEL_91;
    }
LABEL_89:
    if ( v4 > v24 )
      v130 = v14;
LABEL_91:
    if ( !v25 )
    {
      v4 = 0;
      v137 = 0LL;
LABEL_93:
      v13 = v128;
      goto LABEL_46;
    }
    if ( v25 >= *((_DWORD *)v5 + 41)
      || !v5[38]
      || v25 >= v5[39]
      || (v39 = *((_DWORD *)v5 + 38), v25 >= v39 >> 1)
      || (*((_DWORD *)v5 + 29) & 0x200000) != 0 )
    {
      if ( *((int *)v5 + 27) < 4 && (*((_BYTE *)v5 + 122) & 0x3E) != 0x1A )
        goto LABEL_144;
      *((_DWORD *)v5 + 153) &= ~0x100u;
      if ( ((v5[15] & 0x10) == 0 || !*(_BYTE *)(v5[88] + 34)) && (*((_DWORD *)v5 + 153) & 0xA00) == 0 )
      {
        *((_DWORD *)v5 + 204) = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_144;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v5 + 305) & 0x200) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
        {
LABEL_140:
          if ( (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v156[0] = v5;
            v156[1] = 0LL;
            McTemplateK0pzqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRANSMITTED,
              (unsigned int)v156,
              (_DWORD)v5,
              (__int64)&unk_1C01C51B0,
              v25,
              *((_DWORD *)v5 + 32));
          }
LABEL_144:
          v51 = P;
          v28 = v133;
          v29 = v134;
          v52 = TcpBeginTcbSend((int)v5, 0, (__int64)&v135, (__int64)&v132, v134, v133, (__int64)P);
          v53 = *((_BYTE *)v5 + 122) & 0x3E;
          v137 = (_QWORD *)v52;
          if ( v53 == 4 )
          {
            ExFreePoolWithTag(v51, 0x43466354u);
            TcpTcbChangeFastopenState(v5, 3LL);
          }
          if ( *((_DWORD *)v5 + 203) )
          {
LABEL_214:
            v13 = v128;
            v4 = 0;
            goto LABEL_48;
          }
          v54 = TcpComputeRtoTcbSendInternal(v5, 0LL);
          *((_DWORD *)v5 + 139) += v54;
          v55 = v54;
          v56 = v5[7];
          v138 = v54;
          v57 = v28 + v54;
          if ( v28 + v54 == *((_DWORD *)v5 + 203) )
            goto LABEL_205;
          if ( !v57 )
            v57 = 1;
          *((_DWORD *)v5 + 203) = v57;
          v58 = *((_DWORD *)v5 + 202);
          if ( v58 )
          {
            if ( v57 - v58 >= 0 )
            {
LABEL_205:
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v91 = 51LL * v29;
                v92 = TimerTable[v91 + 4];
                v93 = v92 ? v92 - 1 : 2;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 305) & 0x200) != 0) )
                {
                  v157[1] = 0LL;
                  v4 = 0;
                  v157[0] = v5;
                  McTemplateK0pqqqxxii(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    51 * v29 + v93,
                    (unsigned int)v157,
                    (_DWORD)v5,
                    0,
                    v55,
                    v29,
                    TimerTable[v91 + 3],
                    TimerTable[v91 + 2],
                    TimerTable[51 * v29 + 5 + v93],
                    TimerTable[51 * v29 + 8 + v93]);
                  v13 = v128;
                  goto LABEL_48;
                }
              }
              goto LABEL_214;
            }
          }
          v59 = PartitionMask;
          v60 = v56;
          v61 = (char *)PartitionTable + 152 * (v56 & (unsigned __int16)PartitionMask);
          v62 = *(PKSPIN_LOCK *)v61;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v61, &v148);
          v63 = 0;
          if ( *((int *)v62 + 2) >= 0 )
          {
            v64 = v62 + 8;
            do
            {
              while ( *v64 )
                ;
              ++v63;
              v64 += 16;
            }
            while ( v63 <= *((_DWORD *)v62 + 2) );
          }
          if ( v59 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
              v65 = PartitionMask;
              v61 = (char *)PartitionTable + 152 * (unsigned __int16)(v60 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v61, &v148);
            }
            while ( v65 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v61 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v61 + 3), v133);
          if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v61 + 3), v5 + 99)
            || (v66 = *((int *)v5 + 202), !(_DWORD)v66)
            || (v67 = *((_DWORD *)v61 + 34)) != 0 && (int)v66 - v67 >= 0 )
          {
LABEL_204:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
            v55 = v138;
            v28 = v133;
            v29 = v134;
            goto LABEL_205;
          }
          *((_DWORD *)v61 + 34) = v66;
          v68 = (v61 - (_BYTE *)PartitionTable) / 152;
          v69 = &TimerTable[51 * ((unsigned int)v68 % KeQueryActiveProcessorCountEx(0xFFFFu))];
          KeAcquireSpinLockAtDpcLevel(v69);
          if ( (v69[1] & 8) != 0 )
          {
            v70 = *((_DWORD *)v69 + 87);
            v71 = 0;
            if ( !v70 || (int)v66 - v70 < 0 )
            {
              *((_DWORD *)v69 + 87) = v66;
              v71 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v74 = &TimerTable[51 * LockArray_high];
              v75 = MEMORY[0xFFFFF78000000008];
              if ( MEMORY[0xFFFFF78000000008] != v74[3] )
              {
                v74[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * LockArray_high],
                           MEMORY[0xFFFFF78000000008]);
                v74[3] = v75;
              }
              v73 = v74[2];
            }
            else
            {
              v73 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v76 = v73 / 0x3E8;
            if ( !v71 )
            {
              if ( 10000 * (v66 - (unsigned int)v76) >= (__int64)(v69[19] - v69[20] - KeQueryUnbiasedInterruptTime()) )
                goto LABEL_203;
              ++*((_DWORD *)v69 + 42);
            }
            v77 = *((_WORD *)v69 + 4);
            if ( (v77 & 2) == 0 )
            {
              if ( (v77 & 4) != 0 )
              {
                v88 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_203;
                }
                v89 = (char *)v69
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)v69 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v90 = 11LL;
              }
              else
              {
                *((_WORD *)v69 + 4) = v77 | 4;
                v78 = v76 + 10;
                if ( (_DWORD)v76 == -10 )
                  v78 = 1;
                *((_DWORD *)v69 + 87) = v78;
                v79 = *((_DWORD *)v69 + 87);
                v80 = v69[18];
                QuadPart = 0LL;
                v81 = *((_WORD *)v69 + 4);
                if ( v79 )
                {
                  if ( (v81 & 1) != 0 )
                    *((_WORD *)v69 + 4) = v81 & 0xFFFE;
                  v82 = v79 - v76;
                  if ( v82 <= 0 )
                    QuadPart = 1LL;
                  else
                    QuadPart = 10000LL * v82;
                  v83 = QuadPart + MEMORY[0xFFFFF78000000008];
                  v84.QuadPart = -QuadPart;
                  QuadPart = v84.QuadPart;
                  v69[20] = v84.QuadPart;
                  v69[18] = v83;
                  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                  v86 = (v69[1] & 8) == 0;
                  v69[19] = UnbiasedInterruptTime;
                  v87 = 1;
                  if ( v86 )
                    v87 = 100;
                  KeSetTimerEx((PKTIMER)(v69 + 31), v84, v87, (PKDPC)(v69 + 23));
                }
                else if ( (v81 & 1) == 0 )
                {
                  *((_WORD *)v69 + 4) = v81 | 1;
                  KeCancelTimer((PKTIMER)(v69 + 31));
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
                  McTemplateK0qqqqqxxiq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    ((int)v69 - (int)TimerTable) / 408,
                    (*((unsigned __int16 *)v69 + 4) >> 3) & 1,
                    1,
                    HIDWORD(KeGetPcr()[1].LockArray),
                    ((int)v69 - (int)TimerTable) / 408,
                    v76,
                    *((_DWORD *)v69 + 87),
                    v80,
                    v69[18],
                    QuadPart,
                    (v69[1] & 8) != 0);
                v88 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_203;
                }
                v89 = (char *)v69
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)v69 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v90 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v88 + 3),
                v90,
                &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                (v89 >> 8) + ((unsigned __int64)v89 >> 63),
                v76);
            }
          }
LABEL_203:
          KeReleaseSpinLockFromDpcLevel(v69);
          goto LABEL_204;
        }
        v155[0] = v5;
        v155[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)v155,
          (_DWORD)v5,
          7,
          0);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_144;
      goto LABEL_140;
    }
    v4 = 0;
    v40 = *((_DWORD *)v5 + 27) < 4;
    v137 = 0LL;
    if ( v40 && (*((_BYTE *)v5 + 122) & 0x3E) != 0x1A )
      goto LABEL_93;
    *((_DWORD *)v5 + 153) |= 0x100u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v153[0] = v5;
      v153[1] = 0LL;
      McTemplateK0pqpqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)v153,
        (_DWORD)v5,
        *(_DWORD *)(v5[2] + 176),
        v25,
        *((_DWORD *)v5 + 70),
        *((_DWORD *)v5 + 48),
        v39);
    }
    v41 = *((_DWORD *)v5 + 204);
    v28 = v133;
    if ( v41 )
    {
      v42 = 0;
      if ( (int)(v41 - v133) >= 0 )
        v42 = v41 - v133;
      if ( v42 <= *(_DWORD *)(v5[2] + 176) )
        goto LABEL_213;
    }
    v43 = v5[7];
    v44 = *(_DWORD *)(v5[2] + 176);
    v45 = v133 + v44;
    if ( v133 + v44 != v41 )
    {
      if ( !v45 )
        v45 = 1;
      *((_DWORD *)v5 + 204) = v45;
      v46 = *((_DWORD *)v5 + 202);
      if ( !v46 || v45 - v46 < 0 )
      {
        v47 = TcpGetAndWriteLockPartitionAtDpcLevel(v43, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v47[3]) )
          RtlResumeTimerWheel(v47[3], v28);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v47[3], v5 + 99) )
          TcpPartitionUpdateNextExpirationTick((__int64)v47, *((_DWORD *)v5 + 202));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
    {
LABEL_213:
      v13 = v128;
      goto LABEL_47;
    }
    v29 = v134;
    v48 = 51LL * (unsigned int)v134;
    v49 = TimerTable[v48 + 4];
    if ( v49 )
      v50 = v49 - 1;
    else
      v50 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 305) & 0x200) != 0) )
    {
      v154[1] = 0LL;
      v154[0] = v5;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v134 + v50,
        (unsigned int)v154,
        (_DWORD)v5,
        7,
        v44,
        v134,
        TimerTable[v48 + 3],
        TimerTable[v48 + 2],
        TimerTable[51 * (unsigned int)v134 + 5 + v50],
        TimerTable[51 * (unsigned int)v134 + 8 + v50]);
    }
    v13 = v128;
LABEL_48:
    if ( (*((_BYTE *)v5 + 122) & 0x3E) == 2 )
      TcpTcbChangeFastopenState(v5, 13LL);
    v30 = *((_DWORD *)v5 + 29);
    if ( (v30 & 0x200000) != 0 )
    {
      *((_DWORD *)v5 + 29) = v30 & 0xFFDFFFFF;
      if ( (v5[15] & 0x20) != 0 )
        ++*((_BYTE *)v5 + 560);
    }
    if ( v13 )
    {
      v31 = v5[63];
      v32 = *(_DWORD *)(v31 + 32);
      if ( v32 )
      {
        v33 = *((_DWORD *)v5 + 153);
        if ( (v33 & 0x800) == 0 )
        {
          *((_DWORD *)v5 + 153) = v33 | 0x800;
          *(_DWORD *)(v31 + 36) = v28 + v32;
          if ( !*((_DWORD *)v5 + 204) || (TimerTcb = TcpQueryTimerTcb(v5, 129LL, v28), TimerTcb > v32) )
            TcpStartTimerTcbAndTraceInternal((__int64)v5, 129, v32, v28, v29, 6);
        }
      }
    }
    if ( (v5[73] & 4) != 0 )
    {
      v35 = *((_DWORD *)v5 + 37);
      v36 = *((_DWORD *)v5 + 32) - v139;
      v37 = *((_DWORD *)v5 + 48);
      if ( (v35 & 0x80000000) != 0 )
        v35 = 0;
      if ( (v37 & 0x80000000) == 0 )
      {
        v94 = v35;
        if ( v35 < v37 )
        {
LABEL_217:
          if ( v5[35] >= v94 )
          {
            v96 = 2LL;
            if ( v37 >= v35 )
              v96 = 1LL;
            v95 = v96;
            v4 = v96;
          }
          else
          {
            v95 = 0LL;
          }
          v97 = *(_QWORD *)(v5[86] + 8);
          if ( *(_DWORD *)(v97 + 48) != v4 )
          {
            v98 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v100 = &TimerTable[51 * v98];
              v101 = MEMORY[0xFFFFF78000000008];
              if ( MEMORY[0xFFFFF78000000008] != v100[3] )
              {
                v100[2] = TcpConvertPerformanceCounterToMicroseconds(
                            (__int64)&TimerTable[51 * v98],
                            MEMORY[0xFFFFF78000000008]);
                v100[3] = v101;
              }
              v99 = v100[2];
            }
            else
            {
              v99 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v102 = v99 / 0x3E8;
            if ( *(_DWORD *)(v97 + 48) != 3 )
              *(_DWORD *)(v97 + 16LL * *(int *)(v97 + 48) + 4) += v102 - *(_DWORD *)(v97 + 52);
            ++*(_DWORD *)(v97 + 16 * v95);
            *(_DWORD *)(v97 + 52) = v102;
            *(_DWORD *)(v97 + 48) = v4;
          }
          *(_QWORD *)(v97 + 16 * v95 + 8) += v36 + v130;
          goto LABEL_232;
        }
      }
      else
      {
        v37 = 0;
      }
      v94 = v37;
      goto LABEL_217;
    }
LABEL_232:
    if ( !v137 )
    {
      v120 = *((unsigned int *)v5 + 29);
      if ( (v120 & 0x8000) == 0 )
      {
        if ( (v120 & 0x800) == 0 || (v120 & 0x18000) != 0 )
          goto LABEL_286;
        v121 = v5[60];
        v122 = *((_DWORD *)v5 + 90);
        if ( v121 )
          v146 = *(_QWORD *)(v121 + 24);
        v123 = *((_DWORD *)v5 + 142) - *((_DWORD *)v5 + 100) - v146;
        v124 = *((_DWORD *)v5 + 41);
        if ( *((_DWORD *)v5 + 142) >> 1 < v124 )
          v124 = *((_DWORD *)v5 + 142) >> 1;
        if ( v123 - v122 >= (int)v124 )
          *((_DWORD *)v5 + 90) = v123;
        v125 = v120 & 0xFFFFF7FF;
        *((_DWORD *)v5 + 29) = v125;
        if ( v122 == *((_DWORD *)v5 + 90) )
        {
LABEL_286:
          if ( (*((_DWORD *)v5 + 29) & 0x20000) != 0 )
          {
            TcpTcbKeepAliveSend(v5);
            KeLowerIrql(a2);
          }
          else
          {
            KeReleaseSpinLock(v5, a2);
          }
          return 0;
        }
        LODWORD(v120) = v125 | 0x8000;
        *((_DWORD *)v5 + 29) = v120;
      }
      LOBYTE(v120) = 16;
      TcpTcbHeaderSend(v5, v120, a2);
      return 0;
    }
    v103 = v5[85];
    v139 = v103;
    if ( v103 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 152LL))(v103);
    *((_DWORD *)v5 + 29) |= 0x400000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v104 = v5[3];
    v105 = v135 & 2;
    v106 = *((_WORD *)v5 + 85);
    v107 = *((_DWORD *)v5 + 68);
    v108 = v5[83];
    v109 = v5[2];
    v138 = v132;
    v145 = v5[84];
    v136 = v107;
    v131 = v106;
    if ( !v104 || !v139 || (v135 & 2) != 0 && (*((_DWORD *)v5 + 153) & 0x80u) == 0 )
      goto LABEL_254;
    if ( v137[21] )
    {
      v114 = v137;
    }
    else
    {
      v110 = EQoSPolicyEpoch;
      if ( (*(_DWORD *)(v108 + 32) & 0x40000000) != 0
        || (*(_DWORD *)(v108 + 248) & 1) != 0
        || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v108 + 400), &v143)
        || *(_DWORD *)(v108 + 376) != v143
        || v108 != -640LL && *(_DWORD *)(v108 + 660) != v110 )
      {
        v107 = v136;
        v106 = v131;
        goto LABEL_254;
      }
      v112 = 0LL;
      memset(v151, 0, 0xD8uLL);
      v114 = v137;
      v106 = v131;
      v151[3] = v145;
      v151[5] = v139;
      LOWORD(v151[7]) = 6;
      v151[2] = v5 + 14;
      HIDWORD(v151[7]) = v138;
      LOWORD(v151[6]) = 16;
      HIDWORD(v151[8]) = v136;
      v151[0] = v137;
      v151[1] = v108;
      v151[4] = v104;
      HIDWORD(v151[6]) = v131;
      do
      {
        if ( *(_QWORD *)v114[1] )
          break;
        v112 = v114;
        v114 = (_QWORD *)*v114;
      }
      while ( v114 );
      v137 = v114;
      if ( v112 )
      {
        *v112 = 0LL;
        LOBYTE(v113) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v109 + 48) + 24LL))(
          *(_QWORD *)(v109 + 40),
          v113,
          v151);
        v107 = v136;
LABEL_254:
        v114 = v137;
        goto LABEL_255;
      }
      v107 = v136;
    }
LABEL_255:
    if ( v114 )
    {
      memset(&v150[1], 0, 0xD0uLL);
      v150[4] = v104;
      v150[10] = 0LL;
      v4 = 0;
      LODWORD(v150[9]) = 0;
      v150[3] = v145;
      LOWORD(v150[7]) = 6;
      v150[2] = v5 + 14;
      HIDWORD(v150[7]) = v138;
      v150[5] = v139;
      HIDWORD(v150[8]) = v107;
      v115 = v137;
      HIDWORD(v150[6]) = v106;
      v150[1] = v108;
      do
      {
        v150[0] = v115;
        v116 = v115;
        if ( v115[20] )
        {
          LOWORD(v150[6]) = -1;
        }
        else
        {
          LOWORD(v150[6]) = 16;
          LOWORD(v150[8]) = v105;
        }
        v115 = (_QWORD *)*v115;
        *v116 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v109 + 48) + 16LL))(*(_QWORD *)(v109 + 40), v150);
      }
      while ( v115 );
      v5 = SpinLocka;
    }
    else
    {
      v4 = 0;
    }
    if ( v139 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 160LL))(v139);
    KeAcquireSpinLockAtDpcLevel(v5);
    *((_DWORD *)v5 + 29) &= ~0x400000u;
    v117 = *((_WORD *)v5 + 60);
    v118 = *((_DWORD *)v5 + 29);
    if ( (v117 & 0x40) != 0 )
      break;
    if ( (v117 & 2) != 0 || (v118 & 0x10000) == 0 )
      goto LABEL_271;
  }
  if ( (v118 & 0x1800000) != 0 )
  {
LABEL_271:
    KeReleaseSpinLock(v5, a2);
    return 0;
  }
  return 1;
}

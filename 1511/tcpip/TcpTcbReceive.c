/*
 * XREFs of TcpTcbReceive @ 0x1C0040060
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C012C0EC (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0042AF0 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0042BE0 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C0054654 (TcpNetBufferListChainDelay.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 *     TcpLogPacketDiscard @ 0x1C00B623C (TcpLogPacketDiscard.c)
 *     TcpDeferExecution @ 0x1C00B7AC4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 *     Template_pqp @ 0x1C01174E8 (Template_pqp.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C011DE90 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     InitializeConnectionBlock @ 0x1C011EB20 (InitializeConnectionBlock.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C011F434 (OlmNotifyAcknowledgeComplete.c)
 *     OlmUpdateStatistics @ 0x1C01209B8 (OlmUpdateStatistics.c)
 *     TcpOffloadForwardDatagrams @ 0x1C01295F8 (TcpOffloadForwardDatagrams.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 *     TcpDuplicateTcbDatagram @ 0x1C012B604 (TcpDuplicateTcbDatagram.c)
 *     Template_pqqqqq @ 0x1C012D444 (Template_pqqqqq.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  __int16 v6; // ax
  unsigned int *v8; // r15
  int v9; // ecx
  _QWORD *v10; // r12
  __int64 v13; // r8
  _QWORD *v14; // rdi
  int v15; // eax
  __int16 v16; // ax
  unsigned __int16 v17; // dx
  __int16 v18; // ax
  int v19; // r9d
  int v20; // ecx
  int v21; // r10d
  unsigned __int64 v22; // r11
  __int64 v23; // rdi
  unsigned int v24; // r8d
  unsigned int v25; // edx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int16 v33; // dx
  __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // edx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  __int16 v43; // ax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdi
  KSPIN_LOCK *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdi
  ULONG CurrentProcessorNumber; // eax
  char v52; // r15
  unsigned __int16 v53; // r14
  __int16 *v54; // r12
  UCHAR v55; // al
  int v56; // r8d
  __int64 v57; // rdx
  unsigned int v58; // r14d
  unsigned __int64 v59; // r8
  char *v60; // rcx
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v62; // rcx
  __int64 v63; // rcx
  __int16 v64; // ax
  bool v65; // zf
  _QWORD *v66; // rsi
  __int64 v67; // r14
  _QWORD *v68; // rdi
  _QWORD *v69; // rax
  __int64 v70; // rcx
  _QWORD *v71; // rcx
  __int64 v72; // rax
  char v73; // [rsp+60h] [rbp-A0h]
  _BYTE v74[15]; // [rsp+61h] [rbp-9Fh] BYREF
  __int64 i; // [rsp+70h] [rbp-90h]
  _QWORD *v76; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v77; // [rsp+80h] [rbp-80h] BYREF
  __int64 v78; // [rsp+88h] [rbp-78h] BYREF
  unsigned int *v79; // [rsp+90h] [rbp-70h]
  __int64 v80; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v81[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v82; // [rsp+C4h] [rbp-3Ch]
  char v83; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v84; // [rsp+D4h] [rbp-2Ch]
  _QWORD v85[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v86[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v87[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v88[128]; // [rsp+180h] [rbp+80h] BYREF

  v6 = *(_WORD *)(a2 + 578);
  v8 = a5;
  v9 = 256;
  *(_QWORD *)&v74[7] = a4;
  v10 = a4;
  v79 = a5;
  *(_DWORD *)&v74[3] = 29;
  v74[0] = 0;
  if ( (v6 & 0x100) != 0 )
  {
    if ( dword_1C01B8064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v9 = 4096, (v6 & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          v86[0] = a2;
          v86[1] = 0LL;
          Template_pqp(v9, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v86, a2, 2, *a3);
        }
      }
    }
    TcpDiscardReceive(a1, *a3, (_DWORD)v10, 0, 1);
    *a3 = (__int64)v10;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v13 = *a3;
  v77 = 0LL;
  v76 = &v77;
  v73 = *(_BYTE *)(a2 + 120) & 1;
  for ( i = v13; ; v13 = i )
  {
    v14 = a6;
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
        v13 = i;
      }
      if ( a6 || !*(_QWORD *)(*a3 + 32) )
        break;
      v15 = InetInspectReceiveTcpDatagram(
              *(_QWORD *)(a2 + 632),
              v13,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              (__int64)v74);
      if ( v15 )
      {
        if ( v15 != 2 )
          break;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v26 = *(_QWORD **)*a3;
      *a3 = (__int64)v26;
      if ( v26 == v10 )
        goto LABEL_43;
      v13 = i;
    }
    if ( a6 == (_QWORD *)*a3 )
      v14 = 0LL;
    a6 = v14;
    TcpTcbExtractDatagram(a2, *a3, v81, *v8);
    v16 = *(_WORD *)(a2 + 552);
    v17 = v84;
    if ( v16 && (v16 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a2 + 664) + 40LL) += v84;
    v18 = *(_WORD *)(a2 + 552);
    if ( v18 && (v18 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
    {
      *(_QWORD *)(**(_QWORD **)(a2 + 664) + 24LL) += v17;
      *(_QWORD *)(**(_QWORD **)(a2 + 664) + 16LL) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    }
    if ( (*(_DWORD *)(a2 + 580) & 0x8000) != 0 && (*(_BYTE *)(a2 + 567) & 7) == 3 )
    {
      v19 = v82;
      v20 = v82 - *(_DWORD *)(a2 + 124);
      if ( v20 > 0 )
      {
        v21 = *(_DWORD *)(a2 + 132);
        if ( v82 - v21 <= 0 )
        {
          *(_DWORD *)(a2 + 200) += v20;
          v22 = *(unsigned int *)(a2 + 200);
          if ( (v83 & 0x40) != 0 )
            *(_DWORD *)(a2 + 204) += v20;
          if ( v19 - *(_DWORD *)(a2 + 148) > 0 )
          {
            v23 = *(unsigned int *)(a2 + 204);
            v24 = *(_DWORD *)(a2 + 208);
            *(_DWORD *)(a2 + 148) = v21;
            v25 = v24 + (unsigned __int16)(0xFFFF * v23 / v22) - (v24 >> 4);
            *(_DWORD *)(a2 + 208) = v25;
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
            {
              v85[1] = 0LL;
              v85[0] = a2;
              Template_pqqqqq(v20, v25 >> 4, (unsigned int)v85, a2, v21, v22, v23, v19, v25 >> 4);
            }
            *(_QWORD *)(a2 + 200) = 0LL;
          }
        }
      }
    }
    TcpTcbFastDatagram(a2, v81, &v76, v8);
    if ( v81[0] )
      break;
    v27 = *(_QWORD **)*a3;
    *a3 = (__int64)v27;
    if ( v27 == v10 )
      goto LABEL_43;
LABEL_101:
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    {
LABEL_43:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_44;
    }
  }
  if ( (*(_BYTE *)(a2 + 120) & 0x40) == 0 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber);
    if ( (unsigned __int8)TcpTcbCarefulDatagram(a1, a2, v81, &v76, v8, &v74[3]) )
      goto LABEL_99;
    v52 = v74[3];
    v50 = v81[0];
    if ( *(_DWORD *)&v74[3] != 29 )
    {
      v53 = *(_WORD *)(a1 + 24);
      v54 = *(__int16 **)(v81[0] + 72LL);
      if ( (dword_1C01BECB4 & 0x20000) != 0 )
      {
        InetSetSockAddr(
          v53,
          0,
          (unsigned int)v88,
          **(_QWORD **)(*(_QWORD *)(v81[0] + 32LL) + 16LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v81[0] + 32LL) + 16LL) + 8LL),
          v54[1]);
        InetSetSockAddr(v53, 0, (unsigned int)v87, *(_QWORD *)(v50 + 24), *(_DWORD *)(v50 + 20), *v54);
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
        {
          v55 = SOCKADDR_SIZE(v53);
          Template_qqqbqbqq((unsigned int)v88, v55, v56, 6, v53, v55, (__int64)v88, v55, (__int64)v87, v52, 1);
        }
      }
      v10 = *(_QWORD **)&v74[7];
    }
    v8 = v79;
    v57 = *(_QWORD *)(v50 + 8);
    v58 = *v79;
    v59 = (unsigned __int64)*v79 << 6;
    v60 = (char *)qword_1C01BEEE0 + v59;
    if ( *(_QWORD *)((char *)qword_1C01BEEE0 + v59 + 40) )
    {
      **((_QWORD **)v60 + 6) = v57;
      v60 = (char *)qword_1C01BEEE0 + v59;
    }
    else
    {
      *((_QWORD *)v60 + 5) = v57;
    }
    v65 = *(_DWORD *)v60 == 0;
    *((_QWORD *)v60 + 6) = v57;
    if ( v65 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(v58, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v58);
    }
    goto LABEL_98;
  }
  v35 = 88LL * KeGetCurrentProcessorNumberEx(0LL);
  ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v35);
  v36 = *(_QWORD *)(a2 + 672);
  if ( !v36 )
    goto LABEL_63;
  v37 = *(_DWORD *)(v36 + 80);
  if ( (v37 & 2) != 0 )
    goto LABEL_63;
  v38 = *(_DWORD *)(v36 + 16);
  if ( !v38 )
    goto LABEL_63;
  v39 = v38 - 1;
  if ( v39 )
  {
    v40 = v39 - 1;
    if ( !v40 )
    {
      v41 = ((v37 & 0x180) != 0) + 1;
      goto LABEL_64;
    }
    if ( v40 != 1 )
    {
LABEL_63:
      v41 = 0;
      goto LABEL_64;
    }
  }
  v41 = 2;
LABEL_64:
  if ( !v41 )
  {
    if ( (unsigned __int8)TcpTcbCarefulDatagram(a1, a2, v81, &v76, v8, &v74[3]) )
      goto LABEL_99;
    v50 = v81[0];
    if ( *(_DWORD *)&v74[3] != 29 )
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), v81[0], *(unsigned int *)&v74[3]);
    TcpNetBufferListChainDelay(*(_QWORD *)(v50 + 8), *(_QWORD *)(v50 + 8), *v8);
LABEL_98:
    *(_QWORD *)(v50 + 8) = 0LL;
    goto LABEL_99;
  }
  v42 = v41 - 1;
  if ( !v42 )
  {
    v46 = TcpDuplicateTcbDatagram(a2, v81, &v80);
    v47 = (KSPIN_LOCK *)a2;
    if ( v80 )
    {
      TcpOffloadForwardDatagrams((PKSPIN_LOCK)a2);
      LOBYTE(v49) = 1;
      NetioDereferenceNetBufferList(v46, v49);
      goto LABEL_99;
    }
LABEL_79:
    KeReleaseSpinLockFromDpcLevel(v47);
    LOBYTE(v48) = 1;
    NetioDereferenceNetBufferList(v46, v48);
    goto LABEL_99;
  }
  if ( v42 == 1 )
  {
    v44 = TcpDuplicateTcbDatagram(a2, v81, &v78);
    v45 = v78;
    v46 = v44;
    if ( v78 )
    {
      if ( *(_QWORD *)(a2 + 696) )
        **(_QWORD **)(a2 + 704) = v78;
      else
        *(_QWORD *)(a2 + 696) = v78;
      *(_QWORD *)(a2 + 704) = v45;
    }
    v47 = (KSPIN_LOCK *)a2;
    goto LABEL_79;
  }
  v43 = *(_WORD *)(a2 + 552);
  if ( v43 && (v43 & 1) != 0 )
    --*(_QWORD *)(**(_QWORD **)(a2 + 664) + 40LL);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_99:
  v62 = *(_QWORD **)*a3;
  *a3 = (__int64)v62;
  if ( v62 != v10 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    goto LABEL_101;
  }
LABEL_44:
  if ( v73 == (*(_WORD *)(a2 + 120) & 1) )
    goto LABEL_129;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
  if ( v73 == (*(_WORD *)(a2 + 120) & 1) || (*(_DWORD *)(a2 + 116) & 4) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  }
  else
  {
    v29 = *(_QWORD *)(a2 + 672);
    if ( !v29 )
    {
      v30 = *(_DWORD *)(a2 + 580);
      if ( (v30 & 0x80u) == 0 )
      {
        v31 = *(_QWORD *)(a2 + 656);
        if ( v31 )
        {
          if ( (v30 & 8) != 0 )
            goto LABEL_127;
          v32 = *(_QWORD *)(v31 + 8);
          v33 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          if ( v32 )
          {
            v34 = *(_QWORD *)(v32 + 24);
            if ( v34 )
            {
              if ( v33 == 2 )
              {
                if ( (*(_BYTE *)(v34 + 320) & 5) != 5 )
                  goto LABEL_116;
LABEL_105:
                OlmReferenceInterface(v34, 3514LL);
                v63 = *(_QWORD *)(a2 + 16);
                v64 = *(_WORD *)(v63 + 24);
                if ( v64 == 2 )
                {
                  if ( *(_BYTE *)(v34 + 304) )
                  {
                    v65 = (*(_DWORD *)(v34 + 320) & 0x40000) == 0;
LABEL_111:
                    if ( !v65 )
                      goto LABEL_116;
                  }
                }
                else if ( v64 == 23 && *(_BYTE *)(v34 + 305) )
                {
                  v65 = (*(_DWORD *)(v34 + 320) & 0x80000) == 0;
                  goto LABEL_111;
                }
                if ( *(_BYTE *)(v63 + 160) == 2
                  && (*(_QWORD *)(v34 + 368) < 0x2540BE400uLL || *(_QWORD *)(v34 + 376) < 0x2540BE400uLL) )
                {
LABEL_115:
                  OlmDereferenceInterface((PVOID)v34);
                  goto LABEL_116;
                }
                if ( (*(_DWORD *)(a2 + 580) & 0x1000) != 0 )
                {
                  OlmUpdateStatistics(3LL, v34, 0LL);
                  OlmDereferenceInterface((PVOID)v34);
                  KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
                  goto LABEL_129;
                }
                if ( *(_QWORD *)(**(_QWORD **)(a2 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a2 + 656) + 8LL) )
                {
                  OlmUpdateStatistics(4LL, v34, 0LL);
                  goto LABEL_115;
                }
                if ( InitializeConnectionBlock(a2, v34) )
                {
                  v29 = *(_QWORD *)(a2 + 672);
                  goto LABEL_124;
                }
                goto LABEL_127;
              }
              if ( v33 == 23 && (*(_BYTE *)(v34 + 320) & 0xA) == 0xA )
                goto LABEL_105;
            }
          }
        }
      }
LABEL_116:
      *(_QWORD *)(a2 + 672) = &InvalidOcb;
      goto LABEL_127;
    }
    if ( (*(_DWORD *)(v29 + 80) & 2) != 0 )
      goto LABEL_127;
LABEL_124:
    LOBYTE(v28) = 2;
    if ( (unsigned int)DoStateBasedProcessing(v29, v28) != 2 )
LABEL_127:
      KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
  }
LABEL_129:
  v66 = v77;
  if ( v77 )
  {
    v67 = 0LL;
    do
    {
      v68 = v66;
      v66 = (_QWORD *)*v66;
      v67 += v68[8];
      v69 = (_QWORD *)v68[10];
      if ( v69 )
        *v69 = 0LL;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v68[5])(v68[6], *((unsigned int *)v68 + 14), v68[8] - v68[3]);
      v70 = v68[11];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 104), 0xFFFFFFFF) == 1 )
      {
        if ( (*(_DWORD *)(v70 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v70 + 480);
        }
        else
        {
          v71 = (_QWORD *)(v70 + 480);
          *v71 = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v71);
        }
      }
      FsbFree(v68);
    }
    while ( v66 );
    if ( v67 )
    {
      v72 = *(_QWORD *)(a2 + 672);
      if ( !v72 || (*(_DWORD *)(v72 + 80) & 2) == 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
        OlmNotifyAcknowledgeComplete((PKSPIN_LOCK)a2);
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
  {
    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a2 + 480);
    }
    else
    {
      *(_QWORD *)(a2 + 480) = 0LL;
      TcpCleanupTcbWorkQueueRoutine(a2 + 480);
    }
  }
}

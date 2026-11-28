/*
 * XREFs of TcpTcbReceive @ 0x1C0024D80
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C0130CF4 (TcpTcbReplayReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0027400 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpLogPacketDiscard @ 0x1C0077904 (TcpLogPacketDiscard.c)
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0117350 (Template_qqqbqbqq.c)
 *     Template_pqp @ 0x1C011AC64 (Template_pqp.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012371C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     InitializeConnectionBlock @ 0x1C0124454 (InitializeConnectionBlock.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C0124DB0 (OlmNotifyAcknowledgeComplete.c)
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012E090 (TcpOffloadForwardDatagrams.c)
 *     TcpDiscardReceive @ 0x1C013001C (TcpDiscardReceive.c)
 *     TcpDuplicateTcbDatagram @ 0x1C0130174 (TcpDuplicateTcbDatagram.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  __int16 v6; // ax
  _QWORD *v7; // r13
  __int64 v10; // r12
  __int64 v11; // r8
  unsigned __int8 v13; // r15
  int v14; // eax
  __int16 v15; // ax
  __int16 v16; // ax
  _QWORD *v17; // rcx
  __int16 v18; // bx
  _QWORD *v19; // rsi
  __int64 v20; // r15
  __int64 v21; // r9
  _QWORD *v22; // r12
  _QWORD *v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  ULONG CurrentProcessorNumber; // eax
  char v28; // r12
  __int64 v29; // r15
  unsigned __int16 *v30; // rcx
  __int16 v31; // r13
  unsigned int v32; // r12d
  __int64 v33; // rdx
  unsigned __int64 v34; // r8
  char *v35; // rcx
  bool v36; // zf
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int16 v43; // dx
  __int64 v44; // rbx
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // edx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  __int16 v54; // ax
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r15
  KSPIN_LOCK *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r15
  _QWORD *v62; // rcx
  UCHAR v63; // al
  int v64; // r8d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v66; // rcx
  __int16 v67; // ax
  __int64 v68; // rcx
  _QWORD *v69; // rcx
  const wchar_t *v70; // [rsp+28h] [rbp-E0h]
  int v71; // [rsp+30h] [rbp-D8h]
  char v72[4]; // [rsp+38h] [rbp-D0h]
  char v73; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 v74; // [rsp+69h] [rbp-9Fh]
  unsigned int v75; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD *v76; // [rsp+70h] [rbp-98h]
  _QWORD *v77; // [rsp+78h] [rbp-90h] BYREF
  __int64 i; // [rsp+80h] [rbp-88h]
  __int64 v79; // [rsp+88h] [rbp-80h]
  _QWORD *v80; // [rsp+90h] [rbp-78h] BYREF
  __int64 v81; // [rsp+98h] [rbp-70h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v83; // [rsp+A8h] [rbp-60h]
  _QWORD v84[6]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v85; // [rsp+ECh] [rbp-1Ch]
  _QWORD v86[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v87[2]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v88[128]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v89[128]; // [rsp+198h] [rbp+90h] BYREF

  v6 = *(_WORD *)(a2 + 610);
  v7 = a4;
  v76 = a4;
  v79 = a1;
  v10 = a1;
  v75 = 32;
  v73 = 0;
  if ( (v6 & 0x20) == 0 )
  {
    v11 = *a3;
    v13 = *(_BYTE *)(a2 + 120) & 1;
    v80 = 0LL;
    v74 = v13;
    v77 = &v80;
    for ( i = v11; ; v11 = i )
    {
      while ( 1 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
          v11 = i;
        }
        if ( !a6 && *(_QWORD *)(*a3 + 32) )
          break;
LABEL_9:
        if ( a6 == (_QWORD *)*a3 )
          a6 = 0LL;
        TcpTcbExtractDatagram(a2, *a3, v84, *a5);
        v15 = *(_WORD *)(a2 + 584);
        if ( v15 && (v15 & 1) != 0 )
          *(_QWORD *)(**(_QWORD **)(a2 + 688) + 24LL) += v85;
        *(_QWORD *)(a2 + 336) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
        v16 = *(_WORD *)(a2 + 584);
        if ( v16 && (v16 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
          *(_QWORD *)(**(_QWORD **)(a2 + 688) + 8LL) += v85;
        TcpTcbFastDatagram((PKSPIN_LOCK)a2);
        if ( v84[0] )
        {
          if ( (*(_BYTE *)(a2 + 120) & 0x40) == 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber);
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v10, a2, v84, &v77, a5, &v75) )
            {
              v28 = v75;
              v29 = v84[0];
              if ( v75 != 32 )
              {
                v30 = *(unsigned __int16 **)(v84[0] + 72LL);
                v83 = v30;
                v31 = *(_WORD *)(v79 + 24);
                if ( (dword_1C01E4FD4 & 0x20000) != 0 )
                {
                  InetSetSockAddr(
                    v31,
                    0,
                    (__int64)v89,
                    **(__int128 ***)(*(_QWORD *)(v84[0] + 32LL) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v84[0] + 32LL) + 16LL) + 8LL),
                    v30[1]);
                  InetSetSockAddr(v31, 0, (__int64)v88, *(__int128 **)(v29 + 24), *(_DWORD *)(v29 + 20), *v83);
                  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
                  {
                    v63 = SOCKADDR_SIZE(v31);
                    Template_qqqbqbqq((unsigned int)v89, v63, v64, 6, v31, v63, (__int64)v89, v63, (__int64)v88, v28, 1);
                  }
                }
                v7 = v76;
              }
              v32 = *a5;
              v33 = *(_QWORD *)(v29 + 8);
              v34 = (unsigned __int64)*a5 << 6;
              v35 = (char *)qword_1C01E5298 + v34;
              if ( *(_QWORD *)((char *)qword_1C01E5298 + v34 + 40) )
              {
                **((_QWORD **)v35 + 6) = v33;
                v35 = (char *)qword_1C01E5298 + v34;
              }
              else
              {
                *((_QWORD *)v35 + 5) = v33;
              }
              v36 = *(_DWORD *)v35 == 0;
              *((_QWORD *)v35 + 6) = v33;
              if ( v36 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v32, 0LL);
                TcpDeferExecution(MicrosecondCount / 0x3E8, v32);
              }
              v10 = v79;
              *(_QWORD *)(v29 + 8) = 0LL;
            }
            v37 = *(_QWORD **)*a3;
            *a3 = (__int64)v37;
            if ( v37 == v7 )
              goto LABEL_16;
            goto LABEL_34;
          }
          v46 = 88LL * KeGetCurrentProcessorNumberEx(0LL);
          ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v46);
          v47 = *(_QWORD *)(a2 + 696);
          if ( !v47 )
            goto LABEL_93;
          v48 = *(_DWORD *)(v47 + 80);
          if ( (v48 & 2) != 0 )
            goto LABEL_93;
          v49 = *(_DWORD *)(v47 + 16);
          if ( !v49 )
            goto LABEL_93;
          v50 = v49 - 1;
          if ( !v50 )
            goto LABEL_91;
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 == 1 )
            {
LABEL_91:
              v52 = 2;
              goto LABEL_94;
            }
LABEL_93:
            v52 = 0;
          }
          else
          {
            v52 = ((v48 & 0x180) != 0) + 1;
          }
LABEL_94:
          if ( !v52 )
          {
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v10, a2, v84, &v77, a5, &v75) )
            {
              v61 = v84[0];
              if ( v75 != 32 )
                TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), v84[0], v75);
              TcpNetBufferListChainDelay(*(_QWORD *)(v61 + 8), *(_QWORD *)(v61 + 8), *a5);
              *(_QWORD *)(v61 + 8) = 0LL;
            }
LABEL_115:
            v62 = *(_QWORD **)*a3;
            *a3 = (__int64)v62;
            if ( v62 == v7 )
              goto LABEL_16;
LABEL_34:
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
            goto LABEL_35;
          }
          v53 = v52 - 1;
          if ( v53 )
          {
            if ( v53 != 1 )
            {
              v54 = *(_WORD *)(a2 + 584);
              if ( v54 && (v54 & 1) != 0 )
                --*(_QWORD *)(**(_QWORD **)(a2 + 688) + 24LL);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              goto LABEL_115;
            }
            v55 = TcpDuplicateTcbDatagram(a2, v84, &v81);
            v56 = v81;
            v57 = v55;
            if ( v81 )
            {
              if ( *(_QWORD *)(a2 + 728) )
                **(_QWORD **)(a2 + 736) = v81;
              else
                *(_QWORD *)(a2 + 728) = v81;
              *(_QWORD *)(a2 + 736) = v56;
            }
            v58 = (KSPIN_LOCK *)a2;
LABEL_107:
            KeReleaseSpinLockFromDpcLevel(v58);
          }
          else
          {
            v57 = TcpDuplicateTcbDatagram(a2, v84, &v82);
            v58 = (KSPIN_LOCK *)a2;
            if ( !v82 )
              goto LABEL_107;
            TcpOffloadForwardDatagrams((PKSPIN_LOCK)a2);
          }
          LOBYTE(v59) = 1;
          NetioDereferenceNetBufferList(v57, v59, v60);
          goto LABEL_115;
        }
        v17 = *(_QWORD **)*a3;
        *a3 = (__int64)v17;
        if ( v17 == v7 )
          goto LABEL_15;
LABEL_35:
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_15;
        v11 = i;
      }
      v14 = InetInspectReceiveTcpDatagram(
              *(_QWORD *)(a2 + 664),
              v11,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              (__int64)&v73);
      if ( v14 )
      {
        if ( v14 != 2 )
          goto LABEL_9;
      }
      else
      {
        TcpDiscardReceive(v10, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v45 = *(_QWORD **)*a3;
      *a3 = (__int64)v45;
      if ( v45 == v7 )
      {
LABEL_15:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_16:
        v18 = v74;
        if ( v74 == (*(_WORD *)(a2 + 120) & 1) )
        {
LABEL_17:
          v19 = v80;
          if ( v80 )
          {
            v20 = 0LL;
            do
            {
              v21 = v19[11];
              v22 = v19 + 11;
              v23 = v19;
              v19 = (_QWORD *)*v19;
              v20 += v23[8];
              v24 = (_QWORD *)v23[10];
              if ( v24 )
                *v24 = 0LL;
              if ( dword_1C01DE0A4 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                v68 = (unsigned int)(*((_DWORD *)v23 + 16) - *((_DWORD *)v23 + 6));
                v87[1] = 0LL;
                *(_DWORD *)v72 = *((_DWORD *)v23 + 25);
                v71 = v68;
                v70 = L"normal";
                v87[0] = v21;
                Template_pzqq(v68, &TCP_SEND_COMPLETE, v87, v21);
              }
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, const wchar_t *, int, _DWORD))v23[5])(
                v23[6],
                *((unsigned int *)v23 + 14),
                v23[8] - v23[3],
                v21,
                v70,
                v71,
                *(_DWORD *)v72);
              v25 = *v22;
              if ( !*(_DWORD *)(*v22 + 104LL) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 104), 0xFFFFFFFF) == 1 )
              {
                if ( (*(_DWORD *)(v25 + 116) & 1) != 0 && KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v25 + 512);
                }
                else
                {
                  v69 = (_QWORD *)(v25 + 512);
                  *v69 = 0LL;
                  TcpCleanupTcbWorkQueueRoutine(v69);
                }
              }
              FsbFree(v23);
            }
            while ( v19 );
            if ( v20 )
            {
              v26 = *(_QWORD *)(a2 + 696);
              if ( !v26 || (*(_DWORD *)(v26 + 80) & 2) == 0 )
              {
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                OlmNotifyAcknowledgeComplete((PKSPIN_LOCK)a2);
              }
            }
          }
          if ( !*(_DWORD *)(a2 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(a2 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a2 + 512);
            }
            else
            {
              *(_QWORD *)(a2 + 512) = 0LL;
              TcpCleanupTcbWorkQueueRoutine(a2 + 512);
            }
          }
          return;
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
        if ( v18 == (*(_WORD *)(a2 + 120) & 1) || (*(_DWORD *)(a2 + 116) & 4) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          goto LABEL_17;
        }
        v39 = *(_QWORD *)(a2 + 696);
        if ( v39 )
        {
          if ( (*(_DWORD *)(v39 + 80) & 2) != 0 )
            goto LABEL_138;
        }
        else
        {
          v40 = *(_DWORD *)(a2 + 612);
          if ( (v40 & 0x80u) != 0 )
            goto LABEL_64;
          v41 = *(_QWORD *)(a2 + 680);
          if ( !v41 )
            goto LABEL_64;
          if ( (v40 & 8) != 0 )
            goto LABEL_138;
          v42 = *(_QWORD *)(v41 + 8);
          v43 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          if ( !v42 )
            goto LABEL_64;
          v44 = *(_QWORD *)(v42 + 24);
          if ( !v44 )
            goto LABEL_64;
          if ( v43 != 2 )
          {
            if ( v43 == 23 && (*(_BYTE *)(v44 + 308) & 0xA) == 0xA )
              goto LABEL_120;
            goto LABEL_64;
          }
          if ( (*(_BYTE *)(v44 + 308) & 5) != 5 )
            goto LABEL_64;
LABEL_120:
          OlmReferenceInterface(v44, 3527LL);
          v66 = *(_QWORD *)(a2 + 16);
          v67 = *(_WORD *)(v66 + 24);
          if ( v67 == 2 )
          {
            if ( !*(_BYTE *)(v44 + 304) || (*(_DWORD *)(v44 + 308) & 0x40000) == 0 )
              goto LABEL_127;
LABEL_64:
            *(_QWORD *)(a2 + 696) = &InvalidOcb;
LABEL_138:
            KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
            goto LABEL_17;
          }
          if ( v67 == 23 && *(_BYTE *)(v44 + 305) && (*(_DWORD *)(v44 + 308) & 0x80000) != 0 )
            goto LABEL_64;
LABEL_127:
          if ( *(_BYTE *)(v66 + 160) == 2
            && (*(_QWORD *)(v44 + 360) < 0x2540BE400uLL || *(_QWORD *)(v44 + 368) < 0x2540BE400uLL) )
          {
LABEL_130:
            OlmDereferenceInterface((PVOID)v44);
            goto LABEL_64;
          }
          if ( (*(_DWORD *)(a2 + 612) & 0x1000) != 0 )
          {
            OlmUpdateStatistics(3LL, v44, 0LL);
            OlmDereferenceInterface((PVOID)v44);
            goto LABEL_138;
          }
          if ( *(_QWORD *)(**(_QWORD **)(a2 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a2 + 680) + 8LL) )
          {
            OlmUpdateStatistics(4LL, v44, 0LL);
            goto LABEL_130;
          }
          if ( !InitializeConnectionBlock(a2, v44) )
            goto LABEL_138;
          v39 = *(_QWORD *)(a2 + 696);
        }
        LOBYTE(v38) = 2;
        if ( (unsigned int)DoStateBasedProcessing(v39, v38) == 2 )
          goto LABEL_17;
        goto LABEL_138;
      }
    }
  }
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v7 = a4, (v6 & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v86[0] = a2;
        v86[1] = 0LL;
        Template_pqp(a1, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v86, a2, 2, *a3);
      }
    }
  }
  TcpDiscardReceive(v10, *a3, (_DWORD)v7, 0, 1);
  *a3 = (__int64)v7;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  TcpDereferenceTcb(a2);
}

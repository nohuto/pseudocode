/*
 * XREFs of TcpTcbReceive @ 0x1C0042C80
 * Callers:
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C01329EC (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C0002B6C (TcpNetBufferListChainDelay.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C00452B0 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDeferExecution @ 0x1C00A26B4 (TcpDeferExecution.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 *     Template_pqp @ 0x1C011C5F0 (Template_pqp.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012422C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     InitializeConnectionBlock @ 0x1C0124FC4 (InitializeConnectionBlock.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C0125A04 (OlmNotifyAcknowledgeComplete.c)
 *     OlmUpdateStatistics @ 0x1C0126D4C (OlmUpdateStatistics.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012FCE8 (TcpOffloadForwardDatagrams.c)
 *     TcpDiscardReceive @ 0x1C0131BFC (TcpDiscardReceive.c)
 *     TcpDuplicateTcbDatagram @ 0x1C0131D50 (TcpDuplicateTcbDatagram.c)
 *     TcpLogPacketDiscard @ 0x1C0132350 (TcpLogPacketDiscard.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  __int16 v6; // ax
  __int64 v7; // r12
  _QWORD *v8; // r13
  int v10; // ecx
  bool v12; // zf
  __int64 v13; // r8
  int v15; // eax
  __int16 v16; // ax
  __int16 v17; // ax
  _QWORD *v18; // rcx
  _QWORD *v19; // r14
  __int64 v20; // r15
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  ULONG CurrentProcessorNumber; // eax
  char v26; // r12
  __int64 v27; // r15
  unsigned __int16 *v28; // rcx
  __int16 v29; // r13
  unsigned int v30; // r12d
  __int64 v31; // r8
  unsigned __int64 v32; // rdx
  char *v33; // rcx
  _QWORD *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int16 v40; // dx
  __int64 v41; // rbx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // edx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  __int16 v51; // ax
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r15
  KSPIN_LOCK *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r15
  _QWORD *v58; // rcx
  UCHAR v59; // al
  int v60; // r8d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v62; // rcx
  __int16 v63; // ax
  char v64; // [rsp+60h] [rbp-A0h]
  _BYTE v65[15]; // [rsp+61h] [rbp-9Fh] BYREF
  _QWORD *v66; // [rsp+70h] [rbp-90h] BYREF
  __int64 i; // [rsp+78h] [rbp-88h]
  __int64 v68; // [rsp+80h] [rbp-80h]
  _QWORD *v69; // [rsp+88h] [rbp-78h] BYREF
  __int64 v70; // [rsp+90h] [rbp-70h] BYREF
  __int64 v71; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v72; // [rsp+A0h] [rbp-60h]
  __int64 v73[6]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v74; // [rsp+E4h] [rbp-1Ch]
  _QWORD v75[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v76[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v77[128]; // [rsp+180h] [rbp+80h] BYREF

  v6 = *(_WORD *)(a2 + 586);
  v7 = a1;
  v8 = a4;
  v68 = a1;
  v10 = 256;
  *(_QWORD *)&v65[7] = a4;
  *(_DWORD *)&v65[3] = 30;
  v65[0] = 0;
  if ( (v6 & 0x100) == 0 )
  {
    v12 = (*(_BYTE *)(a2 + 120) & 1) == 0;
    v66 = &v69;
    v69 = 0LL;
    v64 = !v12;
    v13 = *a3;
    for ( i = v13; ; v13 = i )
    {
      while ( 1 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
          v13 = i;
        }
        if ( !a6 && *(_QWORD *)(*a3 + 32) )
          break;
LABEL_11:
        if ( a6 == (_QWORD *)*a3 )
          a6 = 0LL;
        TcpTcbExtractDatagram(a2, *a3, v73, *a5);
        v16 = *(_WORD *)(a2 + 560);
        if ( v16 && (v16 & 1) != 0 )
          *(_QWORD *)(**(_QWORD **)(a2 + 664) + 40LL) += v74;
        v17 = *(_WORD *)(a2 + 560);
        if ( v17 && (v17 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
        {
          *(_QWORD *)(**(_QWORD **)(a2 + 664) + 24LL) += v74;
          *(_QWORD *)(**(_QWORD **)(a2 + 664) + 16LL) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
        }
        TcpTcbFastDatagram((PKSPIN_LOCK)a2);
        if ( v73[0] )
        {
          if ( (*(_BYTE *)(a2 + 120) & 0x40) == 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber);
            if ( !TcpTcbCarefulDatagram(v7, a2, v73, (volatile signed __int32 *)&v66, a5, &v65[3]) )
            {
              v26 = v65[3];
              v27 = v73[0];
              if ( *(_DWORD *)&v65[3] != 30 )
              {
                v28 = *(unsigned __int16 **)(v73[0] + 72);
                v72 = v28;
                v29 = *(_WORD *)(v68 + 24);
                if ( (dword_1C01CFF34 & 0x20000) != 0 )
                {
                  InetSetSockAddr(
                    v29,
                    0,
                    (__int64)v77,
                    **(__int128 ***)(*(_QWORD *)(v73[0] + 32) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v73[0] + 32) + 16LL) + 8LL),
                    v28[1]);
                  InetSetSockAddr(v29, 0, (__int64)v76, *(__int128 **)(v27 + 24), *(_DWORD *)(v27 + 20), *v72);
                  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
                  {
                    v59 = SOCKADDR_SIZE(v29);
                    Template_qqqbqbqq((unsigned int)v77, v59, v60, 6, v29, v59, (__int64)v77, v59, (__int64)v76, v26, 1);
                  }
                }
                v8 = *(_QWORD **)&v65[7];
              }
              v30 = *a5;
              v31 = *(_QWORD *)(v27 + 8);
              v32 = (unsigned __int64)*a5 << 6;
              v33 = (char *)qword_1C01D01E0 + v32;
              if ( *(_QWORD *)((char *)qword_1C01D01E0 + v32 + 40) )
              {
                **((_QWORD **)v33 + 6) = v31;
                v33 = (char *)qword_1C01D01E0 + v32;
              }
              else
              {
                *((_QWORD *)v33 + 5) = v31;
              }
              v12 = *(_DWORD *)v33 == 0;
              *((_QWORD *)v33 + 6) = v31;
              if ( v12 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v30, 0);
                TcpDeferExecution(MicrosecondCount / 0x3E8, v30);
              }
              v7 = v68;
              *(_QWORD *)(v27 + 8) = 0LL;
            }
            v34 = *(_QWORD **)*a3;
            *a3 = (__int64)v34;
            if ( v34 == v8 )
              goto LABEL_18;
            goto LABEL_32;
          }
          v43 = 88LL * KeGetCurrentProcessorNumberEx(0LL);
          ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v43);
          v44 = *(_QWORD *)(a2 + 672);
          if ( !v44 )
            goto LABEL_90;
          v45 = *(_DWORD *)(v44 + 80);
          if ( (v45 & 2) != 0 )
            goto LABEL_90;
          v46 = *(_DWORD *)(v44 + 16);
          if ( !v46 )
            goto LABEL_90;
          v47 = v46 - 1;
          if ( !v47 )
            goto LABEL_88;
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 == 1 )
            {
LABEL_88:
              v49 = 2;
              goto LABEL_91;
            }
LABEL_90:
            v49 = 0;
          }
          else
          {
            v49 = ((v45 & 0x180) != 0) + 1;
          }
LABEL_91:
          if ( !v49 )
          {
            if ( !TcpTcbCarefulDatagram(v7, a2, v73, (volatile signed __int32 *)&v66, a5, &v65[3]) )
            {
              v57 = v73[0];
              if ( *(_DWORD *)&v65[3] != 30 )
                TcpLogPacketDiscard(*(unsigned __int16 *)(v7 + 24), v73[0], *(unsigned int *)&v65[3]);
              TcpNetBufferListChainDelay(*(_QWORD *)(v57 + 8), *(_QWORD *)(v57 + 8), *a5);
              *(_QWORD *)(v57 + 8) = 0LL;
            }
LABEL_112:
            v58 = *(_QWORD **)*a3;
            *a3 = (__int64)v58;
            if ( v58 == v8 )
              goto LABEL_18;
LABEL_32:
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
            goto LABEL_33;
          }
          v50 = v49 - 1;
          if ( v50 )
          {
            if ( v50 != 1 )
            {
              v51 = *(_WORD *)(a2 + 560);
              if ( v51 && (v51 & 1) != 0 )
                --*(_QWORD *)(**(_QWORD **)(a2 + 664) + 40LL);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              goto LABEL_112;
            }
            v52 = TcpDuplicateTcbDatagram(a2, v73, &v70);
            v53 = v70;
            v54 = v52;
            if ( v70 )
            {
              if ( *(_QWORD *)(a2 + 704) )
                **(_QWORD **)(a2 + 712) = v70;
              else
                *(_QWORD *)(a2 + 704) = v70;
              *(_QWORD *)(a2 + 712) = v53;
            }
            v55 = (KSPIN_LOCK *)a2;
LABEL_104:
            KeReleaseSpinLockFromDpcLevel(v55);
          }
          else
          {
            v54 = TcpDuplicateTcbDatagram(a2, v73, &v71);
            v55 = (KSPIN_LOCK *)a2;
            if ( !v71 )
              goto LABEL_104;
            TcpOffloadForwardDatagrams((PKSPIN_LOCK)a2);
          }
          LOBYTE(v56) = 1;
          NetioDereferenceNetBufferList(v54, v56);
          goto LABEL_112;
        }
        v18 = *(_QWORD **)*a3;
        *a3 = (__int64)v18;
        if ( v18 == v8 )
          goto LABEL_17;
LABEL_33:
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_17;
        v13 = i;
      }
      v15 = InetInspectReceiveTcpDatagram(
              *(_QWORD *)(a2 + 640),
              v13,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              (__int64)v65);
      if ( v15 )
      {
        if ( v15 != 2 )
          goto LABEL_11;
      }
      else
      {
        TcpDiscardReceive(v7, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v42 = *(_QWORD **)*a3;
      *a3 = (__int64)v42;
      if ( v42 == v8 )
      {
LABEL_17:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_18:
        if ( v64 == (*(_WORD *)(a2 + 120) & 1) )
        {
LABEL_19:
          v19 = v69;
          if ( v69 )
          {
            v20 = 0LL;
            do
            {
              v21 = v19;
              v19 = (_QWORD *)*v19;
              v20 += v21[8];
              v22 = (_QWORD *)v21[10];
              if ( v22 )
                *v22 = 0LL;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v21[5])(
                v21[6],
                *((unsigned int *)v21 + 14),
                v21[8] - v21[3]);
              v23 = v21[11];
              if ( !*(_DWORD *)(v23 + 104) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 104), 0xFFFFFFFF) == 1 )
              {
                if ( (*(_DWORD *)(v23 + 116) & 1) != 0 && KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v23 + 488);
                }
                else
                {
                  *(_QWORD *)(v23 + 488) = 0LL;
                  TcpCleanupTcbWorkQueueRoutine();
                }
              }
              FsbFree(v21);
            }
            while ( v19 );
            if ( v20 )
            {
              v24 = *(_QWORD *)(a2 + 672);
              if ( !v24 || (*(_DWORD *)(v24 + 80) & 2) == 0 )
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
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a2 + 488);
            }
            else
            {
              *(_QWORD *)(a2 + 488) = 0LL;
              TcpCleanupTcbWorkQueueRoutine();
            }
          }
          return;
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
        if ( v64 == (*(_WORD *)(a2 + 120) & 1) || (*(_DWORD *)(a2 + 116) & 4) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          goto LABEL_19;
        }
        v36 = *(_QWORD *)(a2 + 672);
        if ( v36 )
        {
          if ( (*(_DWORD *)(v36 + 80) & 2) != 0 )
            goto LABEL_137;
        }
        else
        {
          v37 = *(_DWORD *)(a2 + 588);
          if ( (v37 & 0x80u) != 0 )
            goto LABEL_58;
          v38 = *(_QWORD *)(a2 + 656);
          if ( !v38 )
            goto LABEL_58;
          if ( (v37 & 8) != 0 )
            goto LABEL_137;
          v39 = *(_QWORD *)(v38 + 8);
          v40 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          if ( !v39 )
            goto LABEL_58;
          v41 = *(_QWORD *)(v39 + 24);
          if ( !v41 )
            goto LABEL_58;
          if ( v40 != 2 )
          {
            if ( v40 == 23 && (*(_BYTE *)(v41 + 320) & 0xA) == 0xA )
              goto LABEL_117;
            goto LABEL_58;
          }
          if ( (*(_BYTE *)(v41 + 320) & 5) != 5 )
            goto LABEL_58;
LABEL_117:
          OlmReferenceInterface(v41, 3514LL);
          v62 = *(_QWORD *)(a2 + 16);
          v63 = *(_WORD *)(v62 + 24);
          if ( v63 == 2 )
          {
            if ( !*(_BYTE *)(v41 + 304) || (*(_DWORD *)(v41 + 320) & 0x40000) == 0 )
              goto LABEL_124;
LABEL_58:
            *(_QWORD *)(a2 + 672) = &InvalidOcb;
LABEL_137:
            KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
            goto LABEL_19;
          }
          if ( v63 == 23 && *(_BYTE *)(v41 + 305) && (*(_DWORD *)(v41 + 320) & 0x80000) != 0 )
            goto LABEL_58;
LABEL_124:
          if ( *(_BYTE *)(v62 + 160) == 2
            && (*(_QWORD *)(v41 + 368) < 0x2540BE400uLL || *(_QWORD *)(v41 + 376) < 0x2540BE400uLL) )
          {
LABEL_127:
            OlmDereferenceInterface((PVOID)v41);
            goto LABEL_58;
          }
          if ( (*(_DWORD *)(a2 + 588) & 0x1000) != 0 )
          {
            OlmUpdateStatistics(3LL, v41, 0LL);
            OlmDereferenceInterface((PVOID)v41);
            goto LABEL_137;
          }
          if ( *(_QWORD *)(**(_QWORD **)(a2 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a2 + 656) + 8LL) )
          {
            OlmUpdateStatistics(4LL, v41, 0LL);
            goto LABEL_127;
          }
          if ( !InitializeConnectionBlock(a2, v41) )
            goto LABEL_137;
          v36 = *(_QWORD *)(a2 + 672);
        }
        LOBYTE(v35) = 2;
        if ( (unsigned int)DoStateBasedProcessing(v36, v35) == 2 )
          goto LABEL_19;
        goto LABEL_137;
      }
    }
  }
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v10 = 4096, (v6 & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v75[0] = a2;
        v75[1] = 0LL;
        Template_pqp(v10, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v75, a2, 2, *a3);
      }
    }
  }
  TcpDiscardReceive(v7, *a3, (_DWORD)v8, 0, 1);
  *a3 = (__int64)v8;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  TcpDereferenceTcb(a2);
}

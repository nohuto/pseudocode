/*
 * XREFs of TcpTcbReceive @ 0x1C0054FF0
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C00576A0 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpLogPacketDiscard @ 0x1C00AAB6C (TcpLogPacketDiscard.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 *     McTemplateK0pqp @ 0x1C011FE9C (McTemplateK0pqp.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012894C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 *     InitializeConnectionBlock @ 0x1C012B1A0 (InitializeConnectionBlock.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C012BCF0 (OlmNotifyAcknowledgeComplete.c)
 *     OlmUpdateStatistics @ 0x1C012D18C (OlmUpdateStatistics.c)
 *     TcpOffloadForwardDatagrams @ 0x1C0134790 (TcpOffloadForwardDatagrams.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 *     TcpDuplicateTcbDatagram @ 0x1C013695C (TcpDuplicateTcbDatagram.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, _WORD *a5, __int64 a6)
{
  __int64 v6; // r12
  int v7; // eax
  __int64 v10; // r13
  __int16 v11; // ax
  __int64 v12; // r8
  int v14; // eax
  __int16 v15; // ax
  __int16 v16; // ax
  __int64 v17; // rcx
  __int16 v18; // bx
  _QWORD *v19; // rdi
  __int64 v20; // r15
  __int64 v21; // r9
  _QWORD *v22; // r12
  _QWORD *v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  ULONG CurrentProcessorNumber; // eax
  char v27; // r12
  __int64 v28; // r13
  unsigned int v29; // edi
  __int64 v30; // r8
  unsigned __int64 v31; // rdx
  char *v32; // rcx
  bool v33; // zf
  __int64 v34; // rcx
  __int16 v35; // cx
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int16 v42; // cx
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
  __int64 v54; // rdi
  KSPIN_LOCK *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdi
  __int64 v58; // rcx
  unsigned __int16 *v59; // rdi
  unsigned __int16 v60; // ax
  __int16 v61; // di
  UCHAR v62; // al
  int v63; // r8d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v65; // rcx
  __int16 v66; // ax
  volatile signed __int32 v67; // edx
  int v68; // ecx
  _QWORD *v69; // rcx
  int v70; // [rsp+30h] [rbp-D0h]
  char v71; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v72; // [rsp+61h] [rbp-9Fh]
  int v73; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  _QWORD *v76; // [rsp+78h] [rbp-88h] BYREF
  __int64 i; // [rsp+80h] [rbp-80h]
  _QWORD *v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  __int64 v80; // [rsp+98h] [rbp-68h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-60h]
  _QWORD v82[6]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v83; // [rsp+E4h] [rbp-1Ch]
  _QWORD v84[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v85[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v86[128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v87[128]; // [rsp+190h] [rbp+90h] BYREF

  v6 = a4;
  v7 = *(unsigned __int16 *)(a2 + 372);
  v81 = a4;
  v10 = a1;
  v75 = a1;
  v73 = 32;
  v71 = 0;
  if ( v7 != *(_DWORD *)a5 )
    *(_WORD *)(a2 + 372) = *a5;
  v11 = *(_WORD *)(a2 + 610);
  if ( (v11 & 0x20) == 0 )
  {
    v12 = *a3;
    v72 = *(_BYTE *)(a2 + 120) & 1;
    v78 = 0LL;
    v76 = &v78;
    for ( i = v12; ; v12 = i )
    {
      while ( 1 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
          v12 = i;
        }
        if ( !a6 && *(_QWORD *)(*a3 + 32) )
          break;
LABEL_11:
        if ( a6 == *a3 )
          a6 = 0LL;
        TcpTcbExtractDatagram(a2, *a3, v82, a5);
        v15 = *(_WORD *)(a2 + 584);
        if ( v15 && (v15 & 1) != 0 )
          *(_QWORD *)(**(_QWORD **)(a2 + 688) + 24LL) += v83;
        *(_QWORD *)(a2 + 336) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
        v16 = *(_WORD *)(a2 + 584);
        if ( v16 && (v16 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
          *(_QWORD *)(**(_QWORD **)(a2 + 688) + 8LL) += v83;
        TcpTcbFastDatagram((PKSPIN_LOCK)a2);
        if ( v82[0] )
        {
          if ( (*(_BYTE *)(a2 + 120) & 0x40) == 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber);
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v10, a2, v82, &v76, a5, &v73) )
            {
              v27 = v73;
              v28 = v82[0];
              if ( v73 != 32 )
              {
                v35 = *(_WORD *)(v75 + 24);
                v74 = v35;
                if ( (dword_1C01F6F34 & 0x20000) != 0 )
                {
                  v59 = *(unsigned __int16 **)(v82[0] + 72LL);
                  InetSetSockAddr(
                    v35,
                    0,
                    (__int64)v87,
                    **(__int128 ***)(*(_QWORD *)(v82[0] + 32LL) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82[0] + 32LL) + 16LL) + 8LL),
                    v59[1]);
                  v60 = *v59;
                  v61 = v74;
                  InetSetSockAddr(v74, 0, (__int64)v86, *(__int128 **)(v28 + 24), *(_DWORD *)(v28 + 20), v60);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
                  {
                    v62 = SOCKADDR_SIZE(v61);
                    McTemplateK0qqqbqbqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v62,
                      v63,
                      6,
                      v61,
                      v62,
                      (__int64)v87,
                      v62,
                      (__int64)v86,
                      v27,
                      1);
                  }
                }
              }
              v29 = *(_DWORD *)a5;
              v30 = *(_QWORD *)(v28 + 8);
              v31 = (unsigned __int64)*(unsigned int *)a5 << 6;
              v32 = (char *)qword_1C01F7420 + v31;
              if ( *(_QWORD *)((char *)qword_1C01F7420 + v31 + 40) )
              {
                **((_QWORD **)v32 + 6) = v30;
                v32 = (char *)qword_1C01F7420 + v31;
              }
              else
              {
                *((_QWORD *)v32 + 5) = v30;
              }
              v33 = *(_DWORD *)v32 == 0;
              *((_QWORD *)v32 + 6) = v30;
              if ( v33 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v29, 0);
                TcpDeferExecution(MicrosecondCount / 0x3E8, v29);
              }
              v6 = v81;
              *(_QWORD *)(v28 + 8) = 0LL;
              v10 = v75;
            }
            v34 = *(_QWORD *)*a3;
            *a3 = v34;
            if ( v34 == v6 )
              goto LABEL_20;
            goto LABEL_50;
          }
          ++*((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)*(unsigned int *)a5);
          v44 = *(_QWORD *)(a2 + 696);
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
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v10, a2, v82, &v76, a5, &v73) )
            {
              v57 = v82[0];
              if ( v73 != 32 )
                TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), v82[0]);
              TcpNetBufferListChainDelay(*(_QWORD *)(v57 + 8), *(_QWORD *)(v57 + 8), *(unsigned int *)a5);
              *(_QWORD *)(v57 + 8) = 0LL;
            }
LABEL_112:
            v58 = *(_QWORD *)*a3;
            *a3 = v58;
            if ( v58 == v6 )
              goto LABEL_20;
LABEL_50:
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
            goto LABEL_17;
          }
          v50 = v49 - 1;
          if ( v50 )
          {
            if ( v50 != 1 )
            {
              v51 = *(_WORD *)(a2 + 584);
              if ( v51 && (v51 & 1) != 0 )
                --*(_QWORD *)(**(_QWORD **)(a2 + 688) + 24LL);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              goto LABEL_112;
            }
            v52 = TcpDuplicateTcbDatagram(a2, v82, &v79);
            v53 = v79;
            v54 = v52;
            if ( v79 )
            {
              if ( *(_QWORD *)(a2 + 728) )
                **(_QWORD **)(a2 + 736) = v79;
              else
                *(_QWORD *)(a2 + 728) = v79;
              *(_QWORD *)(a2 + 736) = v53;
            }
            v55 = (KSPIN_LOCK *)a2;
LABEL_104:
            KeReleaseSpinLockFromDpcLevel(v55);
          }
          else
          {
            v54 = TcpDuplicateTcbDatagram(a2, v82, &v80);
            v55 = (KSPIN_LOCK *)a2;
            if ( !v80 )
              goto LABEL_104;
            TcpOffloadForwardDatagrams((PKSPIN_LOCK)a2);
          }
          LOBYTE(v56) = 1;
          NetioDereferenceNetBufferList(v54, v56);
          goto LABEL_112;
        }
        v17 = *(_QWORD *)*a3;
        *a3 = v17;
        if ( v17 == v6 )
          goto LABEL_19;
LABEL_17:
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_19;
        v12 = i;
      }
      v14 = InetInspectReceiveTcpDatagram(
              a2,
              *(_QWORD *)(a2 + 664),
              *(unsigned __int16 *)(v10 + 24),
              *(unsigned __int16 *)(a2 + 112),
              *(_WORD *)(a2 + 114),
              v12,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              (__int64)&v71);
      if ( v14 )
      {
        if ( v14 != 2 )
          goto LABEL_11;
      }
      else
      {
        TcpDiscardReceive(v10, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v43 = *(_QWORD *)*a3;
      *a3 = v43;
      if ( v43 == v6 )
      {
LABEL_19:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_20:
        v18 = v72;
        if ( v72 == (*(_WORD *)(a2 + 120) & 1) )
        {
LABEL_21:
          v19 = v78;
          if ( v78 )
          {
            v20 = 0LL;
            do
            {
              v21 = v19[10];
              v22 = v19 + 10;
              v23 = v19;
              v19 = (_QWORD *)*v19;
              v20 += v23[8];
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v21 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                v68 = *((_DWORD *)v23 + 16) - *((_DWORD *)v23 + 6);
                v85[1] = 0LL;
                v70 = *((_DWORD *)v23 + 23);
                v85[0] = v21;
                McTemplateK0pzqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_COMPLETE,
                  (unsigned int)v85,
                  v21,
                  (__int64)L"normal",
                  v68,
                  v70);
              }
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v23[5])(
                v23[6],
                *((unsigned int *)v23 + 14),
                v23[8] - v23[3],
                v21);
              v24 = *v22;
              if ( !*(_DWORD *)(*v22 + 104LL) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 104), 0xFFFFFFFF) == 1 )
              {
                if ( (*(_DWORD *)(v24 + 116) & 1) != 0 && KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v24 + 512);
                }
                else
                {
                  v69 = (_QWORD *)(v24 + 512);
                  *v69 = 0LL;
                  TcpCleanupTcbWorkQueueRoutine(v69);
                }
              }
              FsbFree(v23);
            }
            while ( v19 );
            if ( v20 )
            {
              v25 = *(_QWORD *)(a2 + 696);
              if ( !v25 || (*(_DWORD *)(v25 + 80) & 2) == 0 )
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
          goto LABEL_21;
        }
        v37 = *(_QWORD *)(a2 + 696);
        if ( v37 )
        {
          if ( (*(_DWORD *)(v37 + 80) & 2) != 0 )
            goto LABEL_138;
        }
        else
        {
          v38 = *(_DWORD *)(a2 + 612);
          if ( (v38 & 0x80u) != 0 )
            goto LABEL_64;
          v39 = *(_QWORD *)(a2 + 680);
          if ( !v39 )
            goto LABEL_64;
          if ( (v38 & 8) != 0 )
            goto LABEL_138;
          v40 = *(_QWORD *)(v39 + 8);
          if ( !v40 )
            goto LABEL_64;
          v41 = *(_QWORD *)(v40 + 24);
          if ( !v41 )
            goto LABEL_64;
          v42 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          if ( v42 != 2 )
          {
            if ( v42 == 23 && (*(_BYTE *)(v41 + 308) & 0xA) == 0xA )
              goto LABEL_117;
            goto LABEL_64;
          }
          if ( (*(_BYTE *)(v41 + 308) & 5) != 5 )
            goto LABEL_64;
LABEL_117:
          OlmReferenceInterface(v41, 3540);
          v65 = *(_QWORD *)(a2 + 16);
          v66 = *(_WORD *)(v65 + 24);
          if ( v66 == 2 )
          {
            if ( !*(_BYTE *)(v41 + 304) || (*(_DWORD *)(v41 + 308) & 0x40000) == 0 )
              goto LABEL_124;
LABEL_64:
            *(_QWORD *)(a2 + 696) = &InvalidOcb;
LABEL_138:
            KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
            goto LABEL_21;
          }
          if ( v66 == 23 && *(_BYTE *)(v41 + 305) && (*(_DWORD *)(v41 + 308) & 0x80000) != 0 )
            goto LABEL_64;
LABEL_124:
          if ( *(_BYTE *)(v65 + 160) == 2
            && (*(_QWORD *)(v41 + 360) < 0x2540BE400uLL || *(_QWORD *)(v41 + 368) < 0x2540BE400uLL) )
          {
            v67 = 4401;
LABEL_128:
            OlmDereferenceInterface((PVOID)v41, v67);
            goto LABEL_64;
          }
          if ( (*(_DWORD *)(a2 + 612) & 0x1000) != 0 )
          {
            OlmUpdateStatistics(3LL, v41, 0LL);
            OlmDereferenceInterface((PVOID)v41, 4408);
            goto LABEL_138;
          }
          if ( *(_QWORD *)(**(_QWORD **)(a2 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a2 + 680) + 8LL) )
          {
            OlmUpdateStatistics(4LL, v41, 0LL);
            v67 = 4419;
            goto LABEL_128;
          }
          if ( !InitializeConnectionBlock(a2, v41) )
            goto LABEL_138;
          v37 = *(_QWORD *)(a2 + 696);
        }
        LOBYTE(v36) = 2;
        if ( (unsigned int)DoStateBasedProcessing(v37, v36) == 2 )
          goto LABEL_21;
        goto LABEL_138;
      }
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(v10) = a1, (v11 & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        v84[0] = a2;
        v84[1] = 0LL;
        McTemplateK0pqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SILENTMODE,
          (unsigned int)v84,
          a2,
          2,
          *a3);
      }
    }
  }
  TcpDiscardReceive(v10, *a3, v6, 0, 1);
  *a3 = v6;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  TcpDereferenceTcb(a2);
}

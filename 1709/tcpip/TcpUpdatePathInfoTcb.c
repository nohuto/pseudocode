/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C0084F38
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002E3A8 (TcpSackRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C008492C (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C009F918 (TcpLimitedTransmitTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0121178 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004EE50 (OlmQuerySegmentationOffloadSupport.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C009DC9C (TcpTcbGetBestRttEstimate.c)
 *     TcpRefreshMssForTcb @ 0x1C00AA3C4 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpBwStopInboundEstimation @ 0x1C012D900 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C012D9A4 (TcpBwStopOutboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01394BC (TcpExitBHModeDuetoNextHopChange.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  unsigned int v5; // r12d
  char v6; // r15
  __int64 v7; // r13
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  char v18; // cl
  unsigned int v19; // ebx
  char v20; // dl
  int v21; // eax
  __int64 v22; // r10
  unsigned int v23; // ecx
  char v24; // r14
  unsigned __int16 v25; // dx
  unsigned int v26; // ecx
  int v27; // eax
  int v28; // eax
  int v29; // r8d
  unsigned int v30; // edx
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // ecx
  int v35; // r9d
  __int16 v36; // r8
  unsigned int v37; // ecx
  unsigned int v38; // r8d
  unsigned int v39; // r9d
  int v40; // r10d
  signed __int64 v41; // rcx
  __int16 v42; // bx
  __int64 v43; // rax
  KIRQL v44; // si
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rax
  int v48; // ebx
  bool v49; // al
  __int64 v50; // r9
  int v51; // edx
  int v52; // r8d
  __int64 v53; // r9
  int v54; // eax
  int v55; // ecx
  char v56; // r11
  __int64 v57; // r8
  _BYTE *v58; // rcx
  _BYTE *v59; // r8
  __int64 result; // rax
  __int16 v61; // dx
  __int64 v62; // rcx
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned __int16 v65; // bx
  unsigned __int16 v66; // dx
  char v67; // [rsp+40h] [rbp-C0h] BYREF
  bool v68; // [rsp+41h] [rbp-BFh] BYREF
  bool v69; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v70; // [rsp+48h] [rbp-B8h] BYREF
  int v71; // [rsp+50h] [rbp-B0h]
  unsigned int v72; // [rsp+54h] [rbp-ACh]
  int v73; // [rsp+58h] [rbp-A8h] BYREF
  int v74; // [rsp+5Ch] [rbp-A4h] BYREF
  KSPIN_LOCK v75; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v76[5]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v77[7]; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v79[18]; // [rsp+E0h] [rbp-20h] BYREF

  memset(v79, 0, 0x88uLL);
  v4 = *(_QWORD *)(a1 + 680);
  v5 = 0;
  v6 = 1;
  if ( v4 && (*(_DWORD *)(a1 + 612) & 0x80u) == 0 )
    v7 = *(_QWORD *)(v4 + 8);
  else
    v7 = 0LL;
  v79[14] = *(_QWORD *)(a1 + 680);
  if ( a2 )
  {
    v79[0] = a2;
    LOBYTE(v79[1]) = 17;
  }
  v8 = *(_QWORD *)(a1 + 16);
  memset(&v76[1], 0, 0x20uLL);
  v76[0] = *(_QWORD *)(a1 + 24);
  v76[2] = v79;
  v76[1] = *(_QWORD *)(a1 + 672);
  v76[4] = *(_QWORD *)(a1 + 664);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 88LL))(v76);
  if ( v9 >= 0 )
    v5 = v76[3];
  v72 = v5;
  if ( !v79[0] && a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 0;
  }
  if ( v9 < 0 )
  {
    *(_DWORD *)(a1 + 612) |= 8u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_95;
  }
  v10 = v79[14];
  *(_DWORD *)(a1 + 172) = HIDWORD(v79[15]);
  v11 = (*(_DWORD *)(a1 + 612) ^ (LOBYTE(v79[15]) << 7)) & 0x80;
  v67 = 0;
  *(_DWORD *)(a1 + 612) ^= v11;
  v12 = *(_DWORD *)(a1 + 612);
  *(_WORD *)(a1 + 616) = WORD1(v79[1]);
  *(_QWORD *)(a1 + 680) = v10;
  if ( (v12 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFE7FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
  {
    if ( v10 == v4 )
      v6 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1, v10, 2048LL);
  }
  v13 = *(_QWORD *)(a1 + 16);
  memset(&v77[1], 0, 0x30uLL);
  v77[0] = *(_QWORD *)(v13 + 40);
  v77[3] = *(_QWORD *)(a1 + 672);
  v14 = *(_QWORD *)(a1 + 24);
  v77[4] = 0xE00000000LL;
  LODWORD(v77[6]) = 1;
  v15 = **(_QWORD **)(*(_QWORD *)v14 + 8LL);
  v77[5] = &v67;
  v16 = *(_QWORD *)(v13 + 48);
  v77[1] = v15;
  v17 = (*(__int64 (__fastcall **)(_QWORD *))(v16 + 280))(v77);
  v18 = v67;
  v19 = 0x40000;
  v20 = BYTE1(v79[15]);
  if ( v17 < 0 )
    v18 = 0;
  v67 = v18;
  if ( BYTE1(v79[15]) || (v21 = 0, !v18) )
    v21 = 0x40000;
  v22 = *(_QWORD *)(a1 + 16);
  v23 = v21 | *(_DWORD *)(a1 + 612) & 0xFFFBFFFF;
  v24 = 0;
  *(_DWORD *)(a1 + 612) = v23;
  if ( *(_WORD *)(v22 + 24) == 23 )
    v24 = v20;
  if ( v24 )
    *(_DWORD *)(a1 + 612) = v23 & 0xFFFFFFFB;
  if ( v6 == 1 )
  {
    v25 = *(_WORD *)(a1 + 162);
    v26 = v79[2];
    v70 = v79[2];
    if ( v25
      && (unsigned __int16)(v25 + 20) >= v25
      && (unsigned __int64)v25 + 20 >= v5
      && LODWORD(v79[2]) >= v25 - (unsigned __int64)v5 + 20 )
    {
      v26 = v25 - v5 + 20;
      v70 = v26;
    }
    v27 = *(unsigned __int16 *)(v22 + 24);
    if ( v27 == 2 )
    {
      v28 = 0;
    }
    else
    {
      if ( v27 != 23 )
        goto LABEL_30;
      v28 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v28,
      *(_QWORD *)(a1 + 664),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 664),
      v26,
      (__int64)&v70);
    v26 = v70;
LABEL_30:
    v29 = 1240;
    if ( (*(_BYTE *)(a1 + 603) & 4) == 0 || !v26 )
    {
      v26 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v26 = 1240;
    }
    v30 = (*(_BYTE *)(a1 + 601) & 0x10) != 0 ? 32 : 20;
    if ( v26 <= v30 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
        v29 = 556;
      *(_DWORD *)(a1 + 164) = v29 - v30;
    }
    else
    {
      *(_DWORD *)(a1 + 164) = v26 - v30;
    }
    if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
    {
      v62 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
      v63 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(v62 + 116) < v63 )
        *(_DWORD *)(v62 + 116) = v63;
      v64 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(v62 + 120) > v64 )
        *(_DWORD *)(v62 + 120) = v64;
    }
  }
  v31 = *(_QWORD *)(a1 + 24);
  v32 = v79[12];
  if ( v31 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v31 + 8LL) + 40LL);
    if ( *(_DWORD *)(v33 + 20) == 131 && *(_DWORD *)(v33 + 24) == 15 )
      v32 = 0x2540BE3FFLL;
  }
  v34 = *(_DWORD *)(a1 + 612);
  if ( (v34 & 0x80u) != 0 && v32 <= 0x5F5E100 )
    v32 = 100000000LL;
  if ( (*(_BYTE *)(a1 + 601) & 2) == 0 && v32 )
  {
    v35 = 0xFFFF;
    if ( v32 < 0x186A0 )
    {
      v19 = 0x2000;
    }
    else if ( v32 < 0x5F5E100 )
    {
      v19 = 0x4000;
    }
    else if ( v32 >= 0x2540BE400LL )
    {
      if ( v32 >= 0x9502F9000LL )
        v19 = v32 < 0x174876E800LL ? 0x80000 : 1572864;
    }
    else
    {
      v19 = 0xFFFF;
    }
    v36 = *(_WORD *)(a1 + 122);
    if ( (v36 & 0x100) != 0
      || ((((int)(*(_DWORD *)(a1 + 564) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v34 & 1) != 0 && (unsigned int)TcpTcbGetBestRttEstimate(a1) < 0x3E8 )
    {
      *(_WORD *)(a1 + 122) = v36 | 0x100;
      v19 *= 8;
    }
    v37 = *(_DWORD *)(a1 + 568);
    v32 = 512LL;
    if ( v19 <= v37 )
      v19 = *(_DWORD *)(a1 + 568);
    if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 688) + 72LL) = v19;
    }
    else if ( v19 != v37 )
    {
      v38 = *(_DWORD *)(a1 + 164);
      v39 = v35 << *(_BYTE *)(a1 + 609);
      *(_DWORD *)(a1 + 568) = v19;
      if ( v38 )
      {
        v40 = v19 / v38;
        if ( v19 / v38 < 4 )
        {
          v41 = 4 * v38;
        }
        else if ( v19 == v40 * v38 )
        {
          v41 = v19;
        }
        else
        {
          v41 = (unsigned int)++v40 * (unsigned __int64)v38;
        }
        v32 = v39;
        if ( v41 > v39 )
        {
          if ( v39 == v40 * v38 )
          {
            LODWORD(v41) = v39;
          }
          else
          {
            v32 = v39 % v38;
            LODWORD(v41) = v39 - v39 % v38;
          }
        }
        *(_DWORD *)(a1 + 568) = v41;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  if ( LOBYTE(v79[5]) )
  {
    v32 = *(unsigned __int16 *)(a1 + 584);
    if ( (v32 & 0x80) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 584) = v32 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( (*(_BYTE *)(a1 + 584) & 0x80) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 44LL) )
  {
    LOBYTE(v32) = 1;
    TcpBwStopOutboundEstimation(a1, v32);
  }
  if ( LOBYTE(v79[8]) )
  {
    v61 = *(_WORD *)(a1 + 584);
    if ( (v61 & 0x100) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) )
    {
      *(_WORD *)(a1 + 584) = v61 | 0x100;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            26LL,
            &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) )
  {
    LOBYTE(v32) = 1;
    TcpBwStopInboundEstimation(a1, v32);
  }
  v42 = *(_WORD *)(a1 + 112);
  if ( *(char *)(a1 + 612) < 0
    || (v43 = *(_QWORD *)(a1 + 24)) != 0
    && dword_1C01F6074
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 8LL) + 48LL) != 1 )
  {
    v49 = 0;
  }
  else
  {
    v44 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F7188);
    if ( !KeTestSpinLock(&qword_1C01F7180) )
    {
      _InterlockedDecrement(&dword_1C01F7188);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7180, &LockHandle);
      _InterlockedIncrement(&dword_1C01F7188);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v45 = qword_1C01F7DC0;
    v46 = 0LL;
    if ( (__int64 *)qword_1C01F7DC0 != &qword_1C01F7DC0 )
    {
      v65 = __ROR2__(v42, 8);
      do
      {
        v46 = v45;
        v66 = __ROR2__(*(_WORD *)(v45 + 16), 8);
        if ( v66 <= v65 && v65 < (unsigned __int16)(v66 + *(_WORD *)(v45 + 18)) )
          break;
        v45 = *(_QWORD *)v45;
      }
      while ( (__int64 *)v45 != &qword_1C01F7DC0 );
    }
    v47 = 0LL;
    if ( (__int64 *)v45 != &qword_1C01F7DC0 )
      v47 = v46;
    if ( v47 )
    {
      v48 = 0;
      v71 = *(_DWORD *)(v47 + 20);
    }
    else
    {
      v48 = -1073741275;
    }
    _InterlockedDecrement(&dword_1C01F7188);
    KeLowerIrql(v44);
    v49 = 1;
    if ( v48 >= 0 )
      v49 = v71 != 0;
  }
  v50 = *(_QWORD *)(a1 + 680);
  *(_WORD *)(a1 + 610) = v49 | *(_WORD *)(a1 + 610) & 0xFFFE;
  if ( !v50 || (v51 = *(_DWORD *)(a1 + 612), (v51 & 0x80) != 0) )
  {
    v51 = *(_DWORD *)(a1 + 612);
    *(_WORD *)(a1 + 592) = 200;
    v53 = 0LL;
    if ( (v51 & 0x80) != 0 )
    {
      *(_BYTE *)(a1 + 595) = 1;
      goto LABEL_129;
    }
    *(_BYTE *)(a1 + 595) = 2;
  }
  else
  {
    v52 = *(_DWORD *)(a1 + 564);
    v53 = *(_QWORD *)(v50 + 8);
    v54 = v52 << 8;
    v55 = v52 << 8 >> 8;
    if ( v55 < 5 )
    {
      v56 = *(_BYTE *)(a1 + 604);
      *(_WORD *)(a1 + 592) = TcpTemplates[10 * ((__int64)v54 >> 8) + 4];
      if ( v56 >= 0 )
        *(_BYTE *)(a1 + 595) = HIBYTE(TcpTemplates[10 * ((__int64)v54 >> 8) + 6]);
      if ( !TcpSupplementalRos && (v52 & 0x1000000) == 0 && (unsigned int)(v55 - 3) > 1 )
      {
        v57 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v57 )
        {
          v58 = (_BYTE *)(v57 + 144);
          v59 = (_BYTE *)(v57 + 152);
        }
        else
        {
          v58 = 0LL;
          v59 = 0LL;
        }
        if ( v58 )
        {
          if ( *v59 )
            *(_WORD *)(a1 + 592) = (unsigned __int8)v58[2];
          if ( v59[4] && v56 >= 0 )
            *(_BYTE *)(a1 + 595) = *v58;
        }
      }
    }
  }
  if ( !v53 )
  {
LABEL_129:
    *(_DWORD *)(a1 + 612) = v51 | 8;
    goto LABEL_95;
  }
  if ( v7 )
  {
    if ( v7 == v53 )
      goto LABEL_95;
    goto LABEL_129;
  }
  if ( (v51 & 8) == 0 && !v24 )
  {
    if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v75, &v74, &v73, &v69, &v68) < 0 )
      *(_DWORD *)(a1 + 612) &= ~4u;
    else
      *(_DWORD *)(a1 + 612) |= 4u;
  }
LABEL_95:
  result = *(unsigned int *)(a1 + 164);
  if ( *(_DWORD *)(a1 + 192) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 192) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
      *(_DWORD *)(a1 + 196) = result;
  }
  return result;
}

/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C0059000
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0003144 (TcpLimitedTransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00083E8 (TcpNotifyTcbDelay.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C003C030 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00BB834 (TcpSackRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011B458 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011B948 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C003AEC0 (OlmQuerySegmentationOffloadSupport.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C005D1B0 (TcpTcbGetBestRttEstimate.c)
 *     TcpRefreshMssForTcb @ 0x1C0084800 (TcpRefreshMssForTcb.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C00DC (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C0EDC (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C0135694 (TcpExitBHModeDuetoNextHopChange.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char v5; // r12
  unsigned int v6; // esi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // al
  char v19; // r15
  int v20; // eax
  __int64 v21; // r10
  unsigned __int16 v22; // r8
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // eax
  unsigned int v26; // edx
  int v27; // r8d
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // ecx
  int v32; // r11d
  __int64 v33; // r8
  __int16 v34; // r9
  unsigned int v35; // r10d
  unsigned int v36; // r11d
  unsigned int v37; // r9d
  signed __int64 v38; // rcx
  bool v39; // di
  __int64 v40; // rax
  __int16 v41; // si
  KIRQL v42; // r14
  __int64 v43; // rcx
  int v44; // esi
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // r8
  int v48; // r9d
  int v49; // ecx
  __int64 result; // rax
  __int16 v51; // dx
  char v52; // r11
  __int64 v53; // r10
  _BYTE *v54; // rcx
  __int64 v55; // rcx
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned __int16 v58; // si
  unsigned __int16 v59; // dx
  __int16 v60; // ax
  char v61; // [rsp+48h] [rbp-C0h] BYREF
  bool v62; // [rsp+49h] [rbp-BFh] BYREF
  bool v63; // [rsp+4Ah] [rbp-BEh] BYREF
  unsigned int v64; // [rsp+50h] [rbp-B8h] BYREF
  int v65; // [rsp+58h] [rbp-B0h]
  int v66; // [rsp+5Ch] [rbp-ACh]
  int v67; // [rsp+60h] [rbp-A8h] BYREF
  int v68; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v69; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v70[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v71[7]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v73[16]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v73, 0, sizeof(v73));
  v4 = *(_QWORD *)(a1 + 656);
  v65 = 0;
  v5 = 1;
  v6 = 0;
  if ( v4 && (*(_DWORD *)(a1 + 588) & 0x80u) == 0 )
    v7 = *(_QWORD *)(v4 + 8);
  else
    v7 = 0LL;
  v8 = *(_QWORD *)(a1 + 656);
  v73[13] = v4;
  if ( a2 )
  {
    v73[0] = a2;
    LOBYTE(v73[1]) = 17;
  }
  v9 = *(_QWORD *)(a1 + 16);
  memset(&v70[1], 0, 0x20uLL);
  v70[0] = *(_QWORD *)(a1 + 24);
  v70[2] = v73;
  v70[1] = *(_QWORD *)(a1 + 648);
  v70[4] = *(_QWORD *)(a1 + 640);
  v10 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 88LL))(v70);
  if ( v10 >= 0 )
  {
    v6 = v70[3];
    v65 = v70[3];
  }
  if ( !v73[0] && a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 0;
  }
  if ( v10 < 0 )
  {
    *(_DWORD *)(a1 + 588) |= 8u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_81;
  }
  v11 = v73[13];
  *(_DWORD *)(a1 + 172) = HIDWORD(v73[14]);
  v12 = (*(_DWORD *)(a1 + 588) ^ (LOBYTE(v73[14]) << 7)) & 0x80;
  v61 = 0;
  *(_DWORD *)(a1 + 588) ^= v12;
  v13 = *(_DWORD *)(a1 + 588);
  *(_WORD *)(a1 + 592) = WORD1(v73[1]);
  *(_QWORD *)(a1 + 656) = v11;
  if ( (v13 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFE7FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
  {
    if ( v11 == v8 )
      v5 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1, v11, 2048LL);
  }
  v14 = *(_QWORD *)(a1 + 16);
  memset(&v71[1], 0, 0x30uLL);
  v71[0] = *(_QWORD *)(v14 + 40);
  v71[3] = *(_QWORD *)(a1 + 648);
  v15 = *(_QWORD *)(a1 + 24);
  v71[4] = 0xE00000000LL;
  v16 = **(_QWORD **)(*(_QWORD *)v15 + 8LL);
  v71[5] = &v61;
  LODWORD(v71[6]) = 1;
  v17 = *(_QWORD *)(v14 + 48);
  v71[1] = v16;
  if ( (*(int (__fastcall **)(_QWORD *))(v17 + 280))(v71) < 0 )
  {
    v18 = 0;
    v61 = 0;
  }
  else
  {
    v18 = v61;
  }
  v19 = BYTE1(v73[14]);
  v20 = BYTE1(v73[14]) || !v18;
  v21 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 588) ^= (*(_DWORD *)(a1 + 588) ^ (v20 << 20)) & 0x100000;
  if ( *(_WORD *)(v21 + 24) == 23 )
  {
    if ( v19 )
      *(_DWORD *)(a1 + 588) &= ~4u;
  }
  else
  {
    v19 = 0;
  }
  if ( v5 == 1 )
  {
    v22 = *(_WORD *)(a1 + 162);
    v23 = v73[2];
    v64 = v73[2];
    if ( (unsigned __int16)(v22 + 20) >= v22
      && (unsigned __int64)v22 + 20 >= v6
      && LODWORD(v73[2]) >= v22 - (unsigned __int64)v6 + 20 )
    {
      v23 = v22 - v6 + 20;
      v64 = v23;
    }
    v24 = *(unsigned __int16 *)(v21 + 24);
    if ( v24 == 2 )
    {
      v25 = 0;
    }
    else
    {
      if ( v24 != 23 )
        goto LABEL_28;
      v25 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v25,
      *(_QWORD *)(a1 + 640),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 640),
      v23,
      (__int64)&v64);
    v23 = v64;
LABEL_28:
    v26 = 20;
    v27 = 556;
    if ( (*(_BYTE *)(a1 + 578) & 4) == 0 || !v23 )
    {
      v23 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v23 = 1240;
    }
    if ( (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
      v26 = 32;
    if ( v23 <= v26 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v27 = 1240;
      *(_DWORD *)(a1 + 164) = v27 - v26;
    }
    else
    {
      *(_DWORD *)(a1 + 164) = v23 - v26;
    }
    if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
    {
      v55 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
      v56 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(v55 + 132) < v56 )
        *(_DWORD *)(v55 + 132) = v56;
      v57 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(v55 + 136) > v57 )
        *(_DWORD *)(v55 + 136) = v57;
    }
  }
  v28 = *(_QWORD *)(a1 + 24);
  v29 = v73[11];
  if ( v28 )
  {
    v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 8LL) + 40LL);
    if ( *(_DWORD *)(v30 + 20) == 131 && *(_DWORD *)(v30 + 24) == 15 )
      v29 = 0x2540BE3FFLL;
  }
  v31 = *(_DWORD *)(a1 + 588);
  if ( (v31 & 0x80u) != 0 && v29 <= 0x5F5E100 )
    v29 = 100000000LL;
  if ( (*(_BYTE *)(a1 + 576) & 2) == 0 && v29 )
  {
    v32 = 0xFFFF;
    if ( v29 < 0x186A0 )
    {
      v33 = 0x2000LL;
    }
    else if ( v29 < 0x5F5E100 )
    {
      v33 = 0x4000LL;
    }
    else
    {
      v33 = 0x40000LL;
      if ( v29 < 0x2540BE400LL )
        v33 = 0xFFFFLL;
    }
    v34 = *(_WORD *)(a1 + 122);
    if ( (v34 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 540) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v31 & 1) != 0 && (unsigned int)TcpTcbGetBestRttEstimate(a1, v29, v33) < 0x3E8 )
    {
      *(_WORD *)(a1 + 122) = v34 | 0x80;
      LODWORD(v33) = 8 * v33;
    }
    if ( (unsigned int)v33 <= *(_DWORD *)(a1 + 544) )
      LODWORD(v33) = *(_DWORD *)(a1 + 544);
    if ( (*(_WORD *)(a1 + 560) & 0x200) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL) = v33;
    }
    else if ( (_DWORD)v33 != *(_DWORD *)(a1 + 544) )
    {
      v35 = *(_DWORD *)(a1 + 164);
      v36 = v32 << *(_BYTE *)(a1 + 585);
      *(_DWORD *)(a1 + 544) = v33;
      if ( v35 )
      {
        v29 = (unsigned int)v33 % v35;
        v37 = (unsigned int)v33 / v35;
        if ( (unsigned int)v33 / v35 < 4 )
        {
          v38 = 4 * v35;
        }
        else if ( (_DWORD)v33 == v37 * v35 )
        {
          v38 = (unsigned int)v33;
        }
        else
        {
          v38 = ++v37 * (unsigned __int64)v35;
        }
        if ( v38 > v36 )
        {
          if ( v36 == v37 * v35 )
          {
            LODWORD(v38) = v36;
          }
          else
          {
            v29 = v36 % v35;
            LODWORD(v38) = v35 * (v36 / v35);
          }
        }
        *(_DWORD *)(a1 + 544) = v38;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  if ( LOBYTE(v73[4]) )
  {
    v29 = *(unsigned __int16 *)(a1 + 560);
    if ( (v29 & 0x80u) == 0LL || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 560) = v29 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( *(char *)(a1 + 560) < 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) )
  {
    LOBYTE(v29) = 1;
    TcpBwStopOutboundEstimation(a1, v29);
  }
  if ( LOBYTE(v73[7]) )
  {
    v51 = *(_WORD *)(a1 + 560);
    if ( (v51 & 0x100) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
    {
      *(_WORD *)(a1 + 560) = v51 | 0x100;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            26LL,
            &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( (*(_BYTE *)(a1 + 561) & 1) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
  {
    LOBYTE(v29) = 1;
    TcpBwStopInboundEstimation(a1, v29);
  }
  v39 = 1;
  v40 = *(_QWORD *)(a1 + 24);
  v41 = *(_WORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 588) & 0x80u) != 0 )
  {
    v39 = 0;
  }
  else if ( v40 && dword_1C01CF074 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 8LL) + 48LL) != 1 )
  {
    v39 = 0;
  }
  else
  {
    v42 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01D0018);
    if ( !KeTestSpinLock(&qword_1C01D0010) )
    {
      _InterlockedDecrement(&dword_1C01D0018);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D0010, &LockHandle);
      _InterlockedIncrement(&dword_1C01D0018);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v43 = qword_1C01D0A00;
    if ( (__int64 *)qword_1C01D0A00 == &qword_1C01D0A00 )
      goto LABEL_69;
    v58 = __ROR2__(v41, 8);
    while ( 1 )
    {
      v59 = __ROR2__(*(_WORD *)(v43 + 16), 8);
      if ( v59 <= v58 && v58 < (unsigned __int16)(v59 + *(_WORD *)(v43 + 18)) )
        break;
      v43 = *(_QWORD *)v43;
      if ( (__int64 *)v43 == &qword_1C01D0A00 )
        goto LABEL_69;
    }
    if ( (__int64 *)v43 == &qword_1C01D0A00 || !v43 )
    {
LABEL_69:
      v44 = -1073741275;
    }
    else
    {
      v44 = 0;
      v66 = *(_DWORD *)(v43 + 20);
    }
    _InterlockedDecrement(&dword_1C01D0018);
    KeLowerIrql(v42);
    if ( v44 >= 0 )
      v39 = v66 != 0;
  }
  v45 = *(_QWORD *)(a1 + 656);
  *(_WORD *)(a1 + 586) = *(_WORD *)(a1 + 586) & 0xFFF7 | (8 * v39);
  if ( !v45 || (v46 = *(_DWORD *)(a1 + 588), (v46 & 0x80u) != 0) )
  {
    v46 = *(_DWORD *)(a1 + 588);
    *(_WORD *)(a1 + 568) = 200;
    if ( (v46 & 0x80u) == 0 )
      *(_BYTE *)(a1 + 571) = 2;
    else
      *(_BYTE *)(a1 + 571) = 1;
LABEL_124:
    *(_DWORD *)(a1 + 588) = v46 | 8;
    goto LABEL_81;
  }
  v47 = *(_QWORD *)(v45 + 8);
  v48 = *(_DWORD *)(a1 + 540);
  v49 = v48 << 8 >> 8;
  if ( v49 < 5 )
  {
    v52 = *(_BYTE *)(a1 + 579);
    v53 = 10 * ((__int64)(int)(*(_DWORD *)(a1 + 540) << 8) >> 8);
    *(_WORD *)(a1 + 568) = TcpTemplates[v53 + 4];
    if ( v52 >= 0 )
      *(_BYTE *)(a1 + 571) = HIBYTE(TcpTemplates[v53 + 6]);
    if ( v49 == 2 || (unsigned int)(v49 - 3) <= 1 && *(_DWORD *)&TcpTemplates[v53 + 4] != 1 )
      *(_BYTE *)(a1 + 579) = v52 & 0xF7;
    if ( !TcpSupplementalRos && (v48 & 0x1000000) == 0 && (unsigned int)(v49 - 3) > 1 )
    {
      v54 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v54 )
      {
        if ( v54 != (_BYTE *)-144LL )
        {
          if ( v54[152] )
          {
            v60 = (unsigned __int8)v54[146];
            *(_BYTE *)(a1 + 579) &= ~8u;
            *(_WORD *)(a1 + 568) = v60;
          }
          if ( v54[156] && *(char *)(a1 + 579) >= 0 )
            *(_BYTE *)(a1 + 571) = v54[144];
        }
      }
    }
  }
  if ( !v47 )
    goto LABEL_124;
  if ( v7 )
  {
    if ( v7 == v47 )
      goto LABEL_81;
    goto LABEL_124;
  }
  if ( (v46 & 8) == 0 && !v19 )
  {
    if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v69, &v68, &v67, &v63, &v62) < 0 )
      *(_DWORD *)(a1 + 588) &= ~4u;
    else
      *(_DWORD *)(a1 + 588) |= 4u;
  }
LABEL_81:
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

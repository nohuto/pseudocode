/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C0040220
 * Callers:
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003FEB0 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpNotifyTcbDelay @ 0x1C00653D0 (TcpNotifyTcbDelay.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006D6B0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0097188 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B5668 (TcpProcessConnectCompleteLoopback.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0119BA0 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011A0B0 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002DE20 (OlmQuerySegmentationOffloadSupport.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00412E4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     TcpRefreshMssForTcb @ 0x1C00BBEC8 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 *     TcpBwStopInboundEstimation @ 0x1C0128344 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01283E8 (TcpBwStopOutboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01329FC (TcpExitBHModeDuetoNextHopChange.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char v5; // r13
  unsigned int v6; // esi
  __int64 v7; // r12
  __int64 v8; // rdi
  unsigned int v9; // r15d
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // al
  char v19; // r12
  unsigned int v20; // edi
  int v21; // ecx
  __int64 v22; // r10
  unsigned int v23; // eax
  unsigned __int16 v24; // dx
  unsigned int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // edx
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // ecx
  int v33; // r10d
  __int16 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // r10d
  unsigned int v37; // r8d
  __int64 v38; // rcx
  __int16 v39; // si
  __int64 v40; // rax
  bool v41; // di
  KIRQL v42; // r14
  __int64 v43; // rcx
  int v44; // esi
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // r8
  int v48; // r9d
  int v49; // ecx
  __int64 result; // rax
  char v51; // r11
  __int64 v52; // r10
  char v53; // r11
  _BYTE *v54; // rcx
  __int16 v55; // dx
  __int64 v56; // rcx
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned __int16 v59; // si
  unsigned __int16 v60; // dx
  char v61; // [rsp+40h] [rbp-C0h] BYREF
  bool v62; // [rsp+41h] [rbp-BFh] BYREF
  bool v63; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v64; // [rsp+48h] [rbp-B8h] BYREF
  int v65; // [rsp+50h] [rbp-B0h]
  int v66; // [rsp+54h] [rbp-ACh]
  __int64 v67; // [rsp+58h] [rbp-A8h]
  int v68; // [rsp+60h] [rbp-A0h] BYREF
  int v69; // [rsp+64h] [rbp-9Ch] BYREF
  int v70; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v71[5]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v72[7]; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v74[16]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v74, 0, sizeof(v74));
  v4 = *(_QWORD *)(a1 + 680);
  v65 = 0;
  v5 = 1;
  v6 = 0;
  if ( v4 && (*(_DWORD *)(a1 + 612) & 0x80u) == 0 )
    v67 = *(_QWORD *)(v4 + 8);
  else
    v67 = 0LL;
  v7 = *(_QWORD *)(a1 + 680);
  v74[13] = v4;
  if ( a2 )
  {
    v74[0] = a2;
    LOBYTE(v74[1]) = 17;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = 32;
  memset(&v71[1], 0, 0x20uLL);
  v71[0] = *(_QWORD *)(a1 + 24);
  v71[2] = v74;
  v71[1] = *(_QWORD *)(a1 + 672);
  v71[4] = *(_QWORD *)(a1 + 664);
  v10 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 88LL))(v71);
  if ( v10 >= 0 )
  {
    v6 = v71[3];
    v65 = v71[3];
  }
  if ( !v74[0] && a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 0;
  }
  if ( v10 < 0 )
  {
    *(_DWORD *)(a1 + 612) |= 8u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_84;
  }
  v11 = v74[13];
  *(_DWORD *)(a1 + 172) = HIDWORD(v74[14]);
  v12 = (*(_DWORD *)(a1 + 612) ^ (LOBYTE(v74[14]) << 7)) & 0x80;
  v61 = 0;
  *(_DWORD *)(a1 + 612) ^= v12;
  v13 = *(_DWORD *)(a1 + 612);
  *(_WORD *)(a1 + 616) = WORD1(v74[1]);
  *(_QWORD *)(a1 + 680) = v11;
  if ( (v13 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFE7FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
  {
    if ( v11 == v7 )
      v5 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1, v11, 2048LL);
  }
  v14 = *(_QWORD *)(a1 + 16);
  memset(&v72[1], 0, 0x30uLL);
  v72[0] = *(_QWORD *)(v14 + 40);
  v72[3] = *(_QWORD *)(a1 + 672);
  v15 = *(_QWORD *)(a1 + 24);
  v72[4] = 0xE00000000LL;
  v16 = **(_QWORD **)(*(_QWORD *)v15 + 8LL);
  v72[5] = &v61;
  LODWORD(v72[6]) = 1;
  v17 = *(_QWORD *)(v14 + 48);
  v72[1] = v16;
  if ( (*(int (__fastcall **)(_QWORD *))(v17 + 280))(v72) < 0 )
  {
    v18 = 0;
    v61 = 0;
  }
  else
  {
    v18 = v61;
  }
  v19 = BYTE1(v74[14]);
  v20 = 0x40000;
  if ( BYTE1(v74[14]) || !v18 )
    v21 = 0x40000;
  else
    v21 = 0;
  v22 = *(_QWORD *)(a1 + 16);
  v23 = v21 | *(_DWORD *)(a1 + 612) & 0xFFFBFFFF;
  *(_DWORD *)(a1 + 612) = v23;
  if ( *(_WORD *)(v22 + 24) == 23 )
  {
    if ( v19 )
      *(_DWORD *)(a1 + 612) = v23 & 0xFFFFFFFB;
  }
  else
  {
    v19 = 0;
  }
  if ( v5 == 1 )
  {
    v24 = *(_WORD *)(a1 + 162);
    v25 = v74[2];
    v64 = v74[2];
    if ( v24
      && (unsigned __int16)(v24 + 20) >= v24
      && (unsigned __int64)v24 + 20 >= v6
      && LODWORD(v74[2]) >= v24 - (unsigned __int64)v6 + 20 )
    {
      v25 = v24 - v6 + 20;
      v64 = v25;
    }
    v26 = *(unsigned __int16 *)(v22 + 24);
    if ( v26 == 2 )
    {
      v27 = 0;
    }
    else
    {
      if ( v26 != 23 )
        goto LABEL_29;
      v27 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v27,
      *(_QWORD *)(a1 + 664),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 664),
      v25,
      (__int64)&v64);
    v25 = v64;
LABEL_29:
    v28 = 1240;
    if ( (*(_BYTE *)(a1 + 603) & 4) == 0 || !v25 )
    {
      v25 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v25 = 1240;
    }
    if ( (*(_BYTE *)(a1 + 601) & 0x10) == 0 )
      v9 = 20;
    if ( v25 <= v9 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
        v28 = 556;
      *(_DWORD *)(a1 + 164) = v28 - v9;
    }
    else
    {
      *(_DWORD *)(a1 + 164) = v25 - v9;
    }
    if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
    {
      v56 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
      v57 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(v56 + 116) < v57 )
        *(_DWORD *)(v56 + 116) = v57;
      v58 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(v56 + 120) > v58 )
        *(_DWORD *)(v56 + 120) = v58;
    }
  }
  v29 = *(_QWORD *)(a1 + 24);
  v30 = v74[11];
  if ( v29 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 40LL);
    if ( *(_DWORD *)(v31 + 20) == 131 && *(_DWORD *)(v31 + 24) == 15 )
      v30 = 0x2540BE3FFLL;
  }
  v32 = *(_DWORD *)(a1 + 612);
  if ( (v32 & 0x80u) != 0 && v30 <= 0x5F5E100 )
    v30 = 100000000LL;
  if ( (*(_BYTE *)(a1 + 601) & 2) == 0 && v30 )
  {
    v33 = 0xFFFF;
    if ( v30 < 0x186A0 )
    {
      v20 = 0x2000;
    }
    else if ( v30 < 0x5F5E100 )
    {
      v20 = 0x4000;
    }
    else if ( v30 >= 0x2540BE400LL )
    {
      if ( v30 >= 0x9502F9000LL )
      {
        v20 = 1572864;
        if ( v30 < 0x174876E800LL )
          v20 = 0x80000;
      }
    }
    else
    {
      v20 = 0xFFFF;
    }
    v34 = *(_WORD *)(a1 + 122);
    if ( (v34 & 0x100) != 0
      || ((((int)(*(_DWORD *)(a1 + 564) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v32 & 1) != 0 && (unsigned int)TcpTcbGetBestRttEstimate(a1) < 0x3E8 )
    {
      *(_WORD *)(a1 + 122) = v34 | 0x100;
      v20 *= 8;
    }
    if ( v20 <= *(_DWORD *)(a1 + 568) )
      v20 = *(_DWORD *)(a1 + 568);
    if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 688) + 72LL) = v20;
    }
    else if ( v20 != *(_DWORD *)(a1 + 568) )
    {
      v35 = *(unsigned int *)(a1 + 164);
      v36 = v33 << *(_BYTE *)(a1 + 609);
      *(_DWORD *)(a1 + 568) = v20;
      if ( (_DWORD)v35 )
      {
        if ( (_DWORD)v35 == 1460 )
        {
          LODWORD(v30) = (1729753953 * (unsigned __int64)v20) >> 32;
          v37 = v20 / 0x5B4;
        }
        else
        {
          v30 = v20 % (unsigned int)v35;
          v37 = v20 / (unsigned int)v35;
        }
        if ( v37 < 4 )
        {
          v38 = (unsigned int)(4 * v35);
        }
        else if ( v20 == v37 * (_DWORD)v35 )
        {
          v38 = v20;
        }
        else
        {
          v38 = ++v37 * v35;
        }
        if ( v38 > v36 )
        {
          if ( v36 == v37 * (_DWORD)v35 )
          {
            LODWORD(v38) = v36;
          }
          else
          {
            v30 = v36 % (unsigned int)v35;
            LODWORD(v38) = v35 * (v36 / (unsigned int)v35);
          }
        }
        *(_DWORD *)(a1 + 568) = v38;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  if ( LOBYTE(v74[4]) )
  {
    v30 = *(unsigned __int16 *)(a1 + 584);
    if ( (v30 & 0x80u) == 0LL || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 584) = v30 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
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
  else if ( *(char *)(a1 + 584) < 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL) + 44LL) )
  {
    LOBYTE(v30) = 1;
    TcpBwStopOutboundEstimation(a1, v30);
  }
  if ( LOBYTE(v74[7]) )
  {
    v55 = *(_WORD *)(a1 + 584);
    if ( (v55 & 0x100) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) )
    {
      *(_WORD *)(a1 + 584) = v55 | 0x100;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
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
    LOBYTE(v30) = 1;
    TcpBwStopInboundEstimation(a1, v30);
  }
  v39 = *(_WORD *)(a1 + 112);
  v40 = *(_QWORD *)(a1 + 24);
  v41 = 1;
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) != 0 )
  {
    v41 = 0;
  }
  else if ( v40 && dword_1C01E40D4 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 8LL) + 48LL) != 1 )
  {
    v41 = 0;
  }
  else
  {
    v42 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E5030);
    if ( !KeTestSpinLock(&qword_1C01E5028) )
    {
      _InterlockedDecrement(&dword_1C01E5030);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E5028, &LockHandle);
      _InterlockedIncrement(&dword_1C01E5030);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v43 = qword_1C01E5B80;
    if ( (__int64 *)qword_1C01E5B80 == &qword_1C01E5B80 )
      goto LABEL_72;
    v59 = __ROR2__(v39, 8);
    while ( 1 )
    {
      v60 = __ROR2__(*(_WORD *)(v43 + 16), 8);
      if ( v60 <= v59 && v59 < (unsigned __int16)(v60 + *(_WORD *)(v43 + 18)) )
        break;
      v43 = *(_QWORD *)v43;
      if ( (__int64 *)v43 == &qword_1C01E5B80 )
        goto LABEL_72;
    }
    if ( (__int64 *)v43 == &qword_1C01E5B80 || !v43 )
    {
LABEL_72:
      v44 = -1073741275;
    }
    else
    {
      v44 = 0;
      v66 = *(_DWORD *)(v43 + 20);
    }
    _InterlockedDecrement(&dword_1C01E5030);
    KeLowerIrql(v42);
    if ( v44 >= 0 )
      v41 = v66 != 0;
  }
  v45 = *(_QWORD *)(a1 + 680);
  *(_WORD *)(a1 + 610) = v41 | *(_WORD *)(a1 + 610) & 0xFFFE;
  if ( !v45 || (v46 = *(_DWORD *)(a1 + 612), (v46 & 0x80u) != 0) )
  {
    v46 = *(_DWORD *)(a1 + 612);
    *(_WORD *)(a1 + 592) = 200;
    if ( (v46 & 0x80u) == 0 )
      *(_BYTE *)(a1 + 595) = 2;
    else
      *(_BYTE *)(a1 + 595) = 1;
LABEL_124:
    *(_DWORD *)(a1 + 612) = v46 | 8;
    goto LABEL_84;
  }
  v47 = *(_QWORD *)(v45 + 8);
  v48 = *(_DWORD *)(a1 + 564);
  v49 = v48 << 8 >> 8;
  if ( v49 < 5 )
  {
    v51 = *(_BYTE *)(a1 + 604);
    v52 = 10 * ((__int64)(int)(*(_DWORD *)(a1 + 564) << 8) >> 8);
    *(_WORD *)(a1 + 592) = TcpTemplates[v52 + 4];
    v53 = v51 & 0x40;
    if ( !v53 )
      *(_BYTE *)(a1 + 595) = HIBYTE(TcpTemplates[v52 + 6]);
    if ( !TcpSupplementalRos && (v48 & 0x1000000) == 0 && (unsigned int)(v49 - 3) > 1 )
    {
      v54 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v54 )
      {
        if ( v54 != (_BYTE *)-144LL )
        {
          if ( v54[152] )
            *(_WORD *)(a1 + 592) = (unsigned __int8)v54[146];
          if ( v54[156] && !v53 )
            *(_BYTE *)(a1 + 595) = v54[144];
        }
      }
    }
  }
  if ( !v47 )
    goto LABEL_124;
  if ( v67 )
  {
    if ( v67 == v47 )
      goto LABEL_84;
    goto LABEL_124;
  }
  if ( (v46 & 8) == 0 && !v19 )
  {
    if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v70, &v69, &v68, &v63, &v62) < 0 )
      *(_DWORD *)(a1 + 612) &= ~4u;
    else
      *(_DWORD *)(a1 + 612) |= 4u;
  }
LABEL_84:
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

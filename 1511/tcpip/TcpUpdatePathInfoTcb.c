/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C000A7F0
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C000A4A0 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0049550 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C006F638 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpNotifyTcbDelay @ 0x1C0074A90 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00AE8F0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AECC4 (TcpContinueSpuriousRtoDetection.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00AFD60 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0116534 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0116928 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004C780 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpBwStopInboundEstimation @ 0x1C00B7BC0 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B8664 (TcpBwStopOutboundEstimation.c)
 *     TcpRefreshMssForTcb @ 0x1C00B8DD8 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C012D0C4 (TcpExitBHModeDuetoNextHopChange.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // si
  __int64 v4; // r12
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // al
  char v14; // r15
  int v15; // eax
  __int64 v16; // r11
  unsigned __int16 v17; // r8
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // edx
  int v22; // r8d
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  unsigned int v26; // r8d
  __int64 v27; // r10
  unsigned int v28; // r11d
  unsigned int v29; // r9d
  __int64 v30; // rcx
  __int16 v31; // si
  __int64 v32; // rax
  char v33; // di
  KIRQL v34; // r14
  __int64 v35; // rcx
  int v36; // esi
  __int64 v37; // rax
  int v38; // edx
  __int64 v39; // r8
  int v40; // r9d
  int v41; // ecx
  __int64 result; // rax
  __int16 v43; // dx
  __int16 v44; // dx
  char v45; // r11
  __int64 v46; // r10
  _BYTE *v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned __int16 v51; // si
  unsigned __int16 v52; // dx
  __int16 v53; // ax
  char v54; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v55[7]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v56; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v57[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v58; // [rsp+5Ch] [rbp-ACh]
  char v59; // [rsp+60h] [rbp-A8h] BYREF
  int v60; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v61; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v62[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v63[7]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v65[16]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v65, 0, 120);
  v2 = *(_QWORD *)(a1 + 656);
  v3 = 1;
  if ( v2 && (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
    v4 = *(_QWORD *)(v2 + 8);
  else
    v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 656);
  v6 = *(_QWORD *)(a1 + 16);
  v65[12] = v5;
  memset(&v62[1], 0, 0x20uLL);
  v62[0] = *(_QWORD *)(a1 + 24);
  v62[2] = v65;
  v62[1] = *(_QWORD *)(a1 + 640);
  v62[4] = *(_QWORD *)(a1 + 632);
  if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 88LL))(v62) < 0 )
  {
    *(_DWORD *)(a1 + 580) |= 8u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_72;
  }
  v7 = v65[12];
  *(_DWORD *)(a1 + 652) = HIDWORD(v65[13]);
  *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (LOBYTE(v65[13]) << 7)) & 0x80;
  v8 = *(_DWORD *)(a1 + 580);
  *(_WORD *)(a1 + 584) = v65[0];
  v54 = 0;
  *(_QWORD *)(a1 + 656) = v7;
  if ( (v8 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFE7FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
  {
    if ( v7 == v5 )
      v3 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1, v7, 2048LL);
  }
  v9 = *(_QWORD *)(a1 + 16);
  memset(&v63[1], 0, 0x30uLL);
  v63[0] = *(_QWORD *)(v9 + 40);
  v63[3] = *(_QWORD *)(a1 + 640);
  v10 = *(_QWORD *)(a1 + 24);
  v63[4] = 0xE00000000LL;
  LODWORD(v63[6]) = 1;
  v11 = **(_QWORD **)(*(_QWORD *)v10 + 8LL);
  v63[5] = &v54;
  v12 = *(_QWORD *)(v9 + 48);
  v63[1] = v11;
  if ( (*(int (__fastcall **)(_QWORD *))(v12 + 280))(v63) < 0 )
  {
    v13 = 0;
    v54 = 0;
  }
  else
  {
    v13 = v54;
  }
  v14 = BYTE1(v65[13]);
  v15 = BYTE1(v65[13]) || !v13;
  v16 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (v15 << 20)) & 0x100000;
  if ( *(_WORD *)(v16 + 24) == 23 )
  {
    if ( v14 )
      *(_DWORD *)(a1 + 580) &= ~4u;
  }
  else
  {
    v14 = 0;
  }
  if ( v3 == 1 )
  {
    v17 = *(_WORD *)(a1 + 166);
    v18 = HIDWORD(v65[0]);
    v56 = HIDWORD(v65[0]);
    if ( (unsigned __int16)(v17 + 20) >= v17
      && (unsigned __int64)v17 + 20 >= LODWORD(v62[3])
      && HIDWORD(v65[0]) >= v17 - (unsigned __int64)LODWORD(v62[3]) + 20 )
    {
      v18 = v17 - LODWORD(v62[3]) + 20;
      v56 = v18;
    }
    v19 = *(unsigned __int16 *)(v16 + 24);
    if ( v19 == 2 )
    {
      v20 = 0;
    }
    else
    {
      if ( v19 != 23 )
        goto LABEL_21;
      v20 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v20,
      *(_QWORD *)(a1 + 632),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 632),
      v18,
      (__int64)&v56);
    v18 = v56;
LABEL_21:
    v21 = 20;
    v22 = 556;
    if ( (*(_BYTE *)(a1 + 570) & 4) == 0 || !v18 )
    {
      v18 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v18 = 1240;
    }
    if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
      v21 = 32;
    if ( v18 <= v21 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v22 = 1240;
      *(_DWORD *)(a1 + 168) = v22 - v21;
    }
    else
    {
      *(_DWORD *)(a1 + 168) = v18 - v21;
    }
    if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
    {
      v48 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
      v49 = *(_DWORD *)(a1 + 168);
      if ( *(_DWORD *)(v48 + 132) < v49 )
        *(_DWORD *)(v48 + 132) = v49;
      v50 = *(_DWORD *)(a1 + 168);
      if ( *(_DWORD *)(v48 + 136) > v50 )
        *(_DWORD *)(v48 + 136) = v50;
    }
  }
  v23 = *(_QWORD *)(a1 + 24);
  v24 = v65[10];
  if ( v23 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 8LL) + 40LL);
    if ( *(_DWORD *)(v25 + 20) == 131 && *(_DWORD *)(v25 + 24) == 15 )
      v24 = 0x2540BE3FFLL;
  }
  if ( (*(_DWORD *)(a1 + 580) & 0x80u) != 0 && v24 <= 0x5F5E100 )
    v24 = 100000000LL;
  if ( (*(_BYTE *)(a1 + 568) & 2) == 0 && v24 )
  {
    if ( v24 < 0x186A0 )
    {
      v26 = 0x2000;
    }
    else if ( v24 < 0x5F5E100 )
    {
      v26 = 0x4000;
    }
    else
    {
      v26 = 0x20000;
      if ( v24 < 0x2540BE400LL )
        v26 = 0xFFFF;
    }
    if ( (*(_DWORD *)(a1 + 532) & 0xFFFFFF) == 1 )
      v26 *= 8;
    if ( v26 <= *(_DWORD *)(a1 + 536) )
      v26 = *(_DWORD *)(a1 + 536);
    if ( (*(_WORD *)(a1 + 552) & 0x200) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL) = v26;
    }
    else if ( v26 != *(_DWORD *)(a1 + 536) )
    {
      v27 = *(unsigned int *)(a1 + 168);
      v28 = 0xFFFF << *(_BYTE *)(a1 + 577);
      *(_DWORD *)(a1 + 536) = v26;
      if ( (_DWORD)v27 )
      {
        v29 = v26 / (unsigned int)v27;
        if ( v26 / (unsigned int)v27 < 4 )
        {
          v30 = (unsigned int)(4 * v27);
        }
        else if ( v26 == (_DWORD)v27 * (v26 / (unsigned int)v27) )
        {
          v30 = v26;
        }
        else
        {
          v30 = v27 * ++v29;
        }
        if ( v30 > v28 )
        {
          if ( v28 == (_DWORD)v27 * v29 )
            LODWORD(v30) = v28;
          else
            LODWORD(v30) = v27 * (v28 / (unsigned int)v27);
        }
        *(_DWORD *)(a1 + 536) = v30;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  if ( LOBYTE(v65[3]) )
  {
    v43 = *(_WORD *)(a1 + 552);
    if ( (v43 & 0x80u) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 552) = v43 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( *(char *)(a1 + 552) < 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) )
  {
    TcpBwStopOutboundEstimation(a1, 1LL);
  }
  if ( LOBYTE(v65[6]) )
  {
    v44 = *(_WORD *)(a1 + 552);
    if ( (v44 & 0x100) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
    {
      *(_WORD *)(a1 + 552) = v44 | 0x100;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            26LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( (*(_BYTE *)(a1 + 553) & 1) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
  {
    TcpBwStopInboundEstimation(a1, 1LL);
  }
  v31 = *(_WORD *)(a1 + 112);
  v32 = *(_QWORD *)(a1 + 24);
  v33 = 1;
  if ( (*(_DWORD *)(a1 + 580) & 0x80u) != 0 )
  {
    v33 = 0;
  }
  else if ( v32 && dword_1C01BDDD4 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 8LL) + 48LL) != 1 )
  {
    v33 = 0;
  }
  else
  {
    v34 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01BED00);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C01BED00);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_1C01BED00);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v35 = qword_1C01BF6C0;
    if ( (__int64 *)qword_1C01BF6C0 == &qword_1C01BF6C0 )
      goto LABEL_61;
    v51 = __ROR2__(v31, 8);
    while ( 1 )
    {
      v52 = __ROR2__(*(_WORD *)(v35 + 16), 8);
      if ( v52 <= v51 && v51 < (unsigned __int16)(v52 + *(_WORD *)(v35 + 18)) )
        break;
      v35 = *(_QWORD *)v35;
      if ( (__int64 *)v35 == &qword_1C01BF6C0 )
        goto LABEL_61;
    }
    if ( (__int64 *)v35 == &qword_1C01BF6C0 || !v35 )
    {
LABEL_61:
      v36 = -1073741275;
    }
    else
    {
      v36 = 0;
      v58 = *(_DWORD *)(v35 + 20);
    }
    _InterlockedDecrement(&dword_1C01BED00);
    KeLowerIrql(v34);
    if ( v36 >= 0 && !v58 )
      v33 = 0;
  }
  v37 = *(_QWORD *)(a1 + 656);
  *(_WORD *)(a1 + 578) = *(_WORD *)(a1 + 578) & 0xFFF7 | (8 * (v33 & 1));
  if ( !v37 || (v38 = *(_DWORD *)(a1 + 580), (v38 & 0x80u) != 0) )
  {
    v38 = *(_DWORD *)(a1 + 580);
    *(_WORD *)(a1 + 560) = 200;
    if ( (v38 & 0x80u) == 0 )
      *(_BYTE *)(a1 + 563) = 2;
    else
      *(_BYTE *)(a1 + 563) = 1;
LABEL_119:
    *(_DWORD *)(a1 + 580) = v38 | 8;
    goto LABEL_72;
  }
  v39 = *(_QWORD *)(v37 + 8);
  v40 = *(_DWORD *)(a1 + 532);
  v41 = v40 << 8 >> 8;
  if ( v41 < 5 )
  {
    v45 = *(_BYTE *)(a1 + 571);
    v46 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8);
    *(_WORD *)(a1 + 560) = *(_WORD *)((char *)&TcpTemplates + v46 + 8);
    if ( v45 >= 0 )
      *(_BYTE *)(a1 + 563) = *((_BYTE *)&TcpTemplates + v46 + 13);
    if ( v41 == 2 || (unsigned int)(v41 - 3) <= 1 && *(_DWORD *)((char *)&TcpTemplates + v46 + 8) != 1 )
      *(_BYTE *)(a1 + 571) = v45 & 0xF7;
    if ( !TcpSupplementalRos && (v40 & 0x1000000) == 0 && (unsigned int)(v41 - 3) > 1 )
    {
      v47 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v47 )
      {
        if ( v47 != (_BYTE *)-144LL )
        {
          if ( v47[152] )
          {
            v53 = (unsigned __int8)v47[146];
            *(_BYTE *)(a1 + 571) &= ~8u;
            *(_WORD *)(a1 + 560) = v53;
          }
          if ( v47[156] && *(char *)(a1 + 571) >= 0 )
            *(_BYTE *)(a1 + 563) = v47[144];
        }
      }
    }
  }
  if ( !v39 )
    goto LABEL_119;
  if ( v4 )
  {
    if ( v4 == v39 )
      goto LABEL_72;
    goto LABEL_119;
  }
  if ( (v38 & 8) == 0 && !v14 )
  {
    if ( (int)OlmQuerySegmentationOffloadSupport(
                a1,
                (unsigned int)&v60,
                (unsigned int)&v61,
                (unsigned int)&v59,
                (__int64)v55,
                (__int64)v57) < 0 )
      *(_DWORD *)(a1 + 580) &= ~4u;
    else
      *(_DWORD *)(a1 + 580) |= 4u;
  }
LABEL_72:
  result = *(unsigned int *)(a1 + 168);
  if ( *(_DWORD *)(a1 + 192) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 192) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
      *(_DWORD *)(a1 + 196) = result;
  }
  return result;
}

/*
 * XREFs of IppSendDatagramsCommon @ 0x1C001B430
 * Callers:
 *     IpNlpSendDatagrams @ 0x1C001AC10 (IpNlpSendDatagrams.c)
 *     IpNlpFastSendDatagram @ 0x1C002C2F0 (IpNlpFastSendDatagram.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppInspectInjectRawSend @ 0x1C015F500 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0184FC0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0185578 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01877A4 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C001ECD0 (IppPreparePacketChecksum.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppValidateRouteLookup @ 0x1C004C154 (IppValidateRouteLookup.c)
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppFindPathUnderLock @ 0x1C006FD38 (IppFindPathUnderLock.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppProcessRawData @ 0x1C0073290 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C007490C (IppProcessAncillaryData.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     IppCleanupSendState @ 0x1C0079494 (IppCleanupSendState.c)
 *     IppGetPacketCount @ 0x1C00BAB68 (IppGetPacketCount.c)
 *     IppFindNextHopAndSource @ 0x1C00BBF24 (IppFindNextHopAndSource.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00BD1A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00BE4D4 (Template_pqqqqqbqbqqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppValidatePath @ 0x1C0163B08 (IppValidatePath.c)
 *     IppLogPacketDiscard @ 0x1C016B230 (IppLogPacketDiscard.c)
 */

void __fastcall IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // r12
  int v9; // r15d
  int *v10; // r8
  __int64 v11; // rdx
  volatile signed __int32 *v12; // r14
  __int64 v13; // rdx
  char v14; // al
  char v15; // al
  char v16; // cl
  __int16 v17; // r12
  _QWORD *v18; // rax
  PKSPIN_LOCK v19; // rdx
  int v20; // ecx
  int v21; // r8d
  int v22; // ecx
  const void *v23; // rdx
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  int v27; // r13d
  int v28; // eax
  int v29; // eax
  int v30; // eax
  PKSPIN_LOCK v31; // rcx
  unsigned __int16 v32; // ax
  KSPIN_LOCK *PoolWithTagPriority; // rcx
  PKSPIN_LOCK v34; // rax
  PKSPIN_LOCK v35; // rdx
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // cx
  KSPIN_LOCK *v38; // rcx
  PKSPIN_LOCK v39; // rcx
  SIZE_T NextHopFromPath; // rax
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // r15
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r12
  KSPIN_LOCK v47; // r15
  __int64 v48; // r13
  int v49; // esi
  unsigned int v50; // ebx
  __int64 PathUnderLock; // rsi
  __int64 v52; // rax
  _OWORD *v53; // r15
  KSPIN_LOCK *v54; // rcx
  __int64 v55; // rcx
  KSPIN_LOCK v56; // rax
  __int64 v57; // r10
  __int64 v58; // r9
  volatile signed __int32 *v59; // rcx
  __int64 v60; // r8
  int v61; // edx
  __int64 v62; // rax
  unsigned __int8 v63; // dl
  __int64 v64; // rcx
  int v65; // eax
  int v66; // ecx
  int v67; // eax
  __int64 v68; // r9
  __int64 v69; // rax
  unsigned __int8 v70; // al
  int v71; // r8d
  int v72; // edx
  PKSPIN_LOCK v73; // r10
  _DWORD **v74; // r15
  KSPIN_LOCK v75; // r9
  int v76; // eax
  __int64 v77; // rcx
  bool v78; // zf
  bool v79; // zf
  int v80; // r8d
  char v81; // dl
  __int64 v82; // rax
  int v83; // r8d
  unsigned __int16 v84; // r9
  char v85; // r11
  __int64 v86; // r8
  __int64 v87; // r9
  int v88; // r10d
  __int64 v89; // r12
  unsigned int v90; // r10d
  _DWORD *v91; // r15
  int v92; // edx
  int v93; // ecx
  int v94; // r9d
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rsi
  int v98; // eax
  __int64 v99; // r8
  __int64 v100; // rax
  __int64 v101; // r8
  __int64 v102; // rax
  __int64 v103; // rax
  int PacketCount; // eax
  int v105; // r8d
  int v106; // r9d
  __int64 v107; // rdx
  char v108; // [rsp+60h] [rbp-168h]
  char v109; // [rsp+60h] [rbp-168h]
  unsigned __int8 v110; // [rsp+80h] [rbp-148h]
  KIRQL v111; // [rsp+81h] [rbp-147h]
  KIRQL v112; // [rsp+81h] [rbp-147h]
  PKSPIN_LOCK v113; // [rsp+88h] [rbp-140h]
  PKSPIN_LOCK v114; // [rsp+88h] [rbp-140h]
  PKSPIN_LOCK v115; // [rsp+88h] [rbp-140h]
  PKSPIN_LOCK v116; // [rsp+88h] [rbp-140h]
  char v117; // [rsp+90h] [rbp-138h] BYREF
  char v118; // [rsp+91h] [rbp-137h]
  KIRQL v119; // [rsp+92h] [rbp-136h]
  int v120; // [rsp+94h] [rbp-134h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-130h]
  unsigned __int8 v122; // [rsp+A0h] [rbp-128h]
  __int16 v123; // [rsp+A2h] [rbp-126h]
  __int64 v124; // [rsp+A8h] [rbp-120h]
  unsigned __int16 v125; // [rsp+B0h] [rbp-118h]
  unsigned int v126; // [rsp+B4h] [rbp-114h] BYREF
  volatile signed __int32 *v127; // [rsp+B8h] [rbp-110h]
  __int64 v128; // [rsp+C0h] [rbp-108h]
  void *v129; // [rsp+C8h] [rbp-100h]
  unsigned int v130; // [rsp+D0h] [rbp-F8h]
  __int64 v131; // [rsp+D8h] [rbp-F0h]
  __int64 v132; // [rsp+E0h] [rbp-E8h] BYREF
  __int64 LockArray_high; // [rsp+E8h] [rbp-E0h]
  _QWORD v134[2]; // [rsp+F0h] [rbp-D8h] BYREF
  int v135; // [rsp+100h] [rbp-C8h]
  __int64 v136; // [rsp+108h] [rbp-C0h]
  __int64 v137; // [rsp+110h] [rbp-B8h]
  int v138; // [rsp+118h] [rbp-B0h]
  bool v139; // [rsp+11Ch] [rbp-ACh]
  __int64 v140; // [rsp+120h] [rbp-A8h]
  __int64 v141; // [rsp+128h] [rbp-A0h]
  int v142; // [rsp+130h] [rbp-98h]
  __int64 v143; // [rsp+138h] [rbp-90h]
  int v144; // [rsp+140h] [rbp-88h]
  char v145; // [rsp+144h] [rbp-84h]
  __int64 v146; // [rsp+148h] [rbp-80h]
  int v147; // [rsp+150h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+178h] [rbp-50h] BYREF
  char v150; // [rsp+1D0h] [rbp+8h]
  __int64 v153; // [rsp+1F0h] [rbp+28h]
  int v154; // [rsp+1F0h] [rbp+28h]

  v5 = a5;
  v118 = 0;
  v110 = 0;
  v6 = a3;
  v129 = 0LL;
  v7 = *(_QWORD *)a5;
  v124 = *(_QWORD *)a5;
  v9 = 0;
  v128 = 0LL;
  v150 = 0;
  v120 = 271;
  v119 = KfRaiseIrql(2u);
  v10 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  v131 = (__int64)v10;
  v11 = *v10;
  if ( (int)v11 >= 3 )
  {
    v127 = (volatile signed __int32 *)FsbAllocateAtDpcLevel(*(_QWORD *)(v6 + 18120));
    v12 = v127;
    if ( !v127 )
    {
      LOBYTE(v13) = 1;
      *(_DWORD *)(v7 + 140) = -1073741670;
      NetioDereferenceNetBufferListChain(v7, v13);
      goto LABEL_337;
    }
    v118 = 1;
  }
  else
  {
    v12 = &v10[80 * v11 + 2];
    v127 = v12;
    *v10 = v11 + 1;
    v129 = &v10[38 * v11 + 242];
  }
  memset((void *)v12, 0, 0x140uLL);
  *((_BYTE *)v12 + 176) |= 0x10u;
  *((_DWORD *)v12 + 9) = -1;
  v14 = (*((_BYTE *)v12 + 88) ^ (2 * a2)) & 4;
  *((_DWORD *)v12 + 10) = 255;
  *((_BYTE *)v12 + 88) ^= v14;
  v15 = *((_BYTE *)v12 + 177) & 0xF7;
  *((_QWORD *)v12 + 1) = v7;
  *((_BYTE *)v12 + 177) = v15 | (2 * (a2 & 4 | 0x20));
  *((_BYTE *)v12 + 178) ^= (*((_BYTE *)v12 + 178) ^ (2 * a2)) & 0x40;
  v16 = *((_BYTE *)v12 + 178);
  *((_QWORD *)v12 + 3) = *(_QWORD *)(a5 + 88);
  *((_BYTE *)v12 + 178) = v16 ^ (v16 ^ (4 * *(_BYTE *)(a5 + 200))) & 4;
  v17 = *(_WORD *)(v6 + 28);
  v123 = v17;
  v125 = v17 & 1;
  v18 = *(_QWORD **)(a5 + 16);
  if ( v18 )
  {
    *(_QWORD *)(v12 + 45) = *v18;
    *((_DWORD *)v12 + 47) = *(_DWORD *)(a5 + 60);
  }
  else
  {
    v9 = IppProcessRawData(v6, a5, v12);
    if ( v9 < 0 )
    {
      v22 = 269;
      v120 = 269;
LABEL_320:
      v97 = v124;
LABEL_321:
      if ( (dword_1C01E4FD4 & 0x20000) != 0 && v22 != 271 )
      {
        v100 = *((_QWORD *)v12 + 25);
        if ( v100 )
        {
          v101 = **(_QWORD **)(*(_QWORD *)v100 + 16LL);
        }
        else
        {
          v102 = *(_QWORD *)(v5 + 32);
          if ( v102 )
          {
            v101 = **(_QWORD **)(*(_QWORD *)v102 + 16LL);
          }
          else
          {
            v103 = *(_QWORD *)(v5 + 128);
            if ( v103 )
              v101 = **(_QWORD **)(v103 + 16);
            else
              v101 = 0LL;
          }
        }
        PacketCount = IppGetPacketCount(v97, v19, v101);
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v6 + 28),
          *(unsigned __int16 *)(v5 + 56),
          v105,
          v106,
          v120,
          PacketCount,
          v97);
      }
      *(_DWORD *)(v97 + 140) = v9;
      IppCleanupSendState(v12);
      LOBYTE(v107) = 1;
      IppCompleteAndFreePacketList(v12, v107);
      goto LABEL_332;
    }
    v150 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
          Template_pqqqqqbqbqqq(
            v20,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v21,
            a5,
            *(_WORD *)(a5 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            1,
            4);
      }
      else if ( dword_1C01DE0A4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          v17,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          20,
          1,
          6);
      }
    }
  }
  v23 = *(const void **)(a5 + 160);
  if ( !v23 )
    v23 = *(const void **)(*(_QWORD *)(a5 + 32) + 16LL);
  memmove((void *)(v12 + 56), v23, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL));
  if ( *(_DWORD *)(a5 + 72) )
  {
    v150 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
          Template_pqqqqqbqbqqq(
            v24,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v25,
            a5,
            *(_WORD *)(a5 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            1,
            4);
      }
      else if ( dword_1C01DE0A4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v25,
          a5,
          *(_WORD *)(a5 + 56),
          v17,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          21,
          1,
          6);
      }
    }
    LOBYTE(v26) = 1;
    v9 = IppProcessAncillaryData(v6, *(_QWORD *)(a5 + 80), *(_DWORD *)(a5 + 72), v26, (__int64)v12);
    if ( v9 < 0 )
    {
      v22 = 268;
      v120 = 268;
      goto LABEL_320;
    }
  }
  v19 = *(PKSPIN_LOCK *)(a5 + 24);
  v27 = 16;
  v113 = v19;
  if ( v19 )
  {
    v78 = (v12[44] & 2) == 0;
    v9 = 0;
    v128 = *(_QWORD *)(a5 + 24);
    if ( !v78 )
      goto LABEL_53;
    if ( *((_DWORD *)v12 + 9) == -1 )
    {
      v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(a3 + 176))(v12 + 56);
      v19 = v113;
      if ( v28 == 3 )
      {
        v29 = *((__int16 *)v113 + 20);
        *((_DWORD *)v12 + 9) = v29;
        if ( !v29 )
          *((_BYTE *)v12 + 178) |= 0x10u;
      }
      else
      {
        *((_DWORD *)v12 + 9) = *((__int16 *)v113 + 21);
      }
    }
    v78 = (*((_BYTE *)v12 + 89) & 8) == 0;
    v30 = *((_DWORD *)v19 + 11);
    LODWORD(SpinLock) = v30;
    if ( !v78 )
    {
      v24 = (unsigned __int8)SpinLock;
      LOBYTE(v24) = (*((_BYTE *)v12 + 88) ^ (unsigned __int8)SpinLock) & 4 ^ (unsigned __int8)SpinLock;
      BYTE1(SpinLock) |= 8u;
      LOBYTE(SpinLock) = v24;
      v30 = (int)SpinLock;
    }
    *((_DWORD *)v12 + 22) = v30;
    if ( !*((_WORD *)v19 + 26) && !*((_WORD *)v19 + 33) )
    {
LABEL_53:
      if ( (*(_BYTE *)(v128 + 45) & 0x10) == 0 )
      {
        v150 = 1;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v17 == 2 )
          {
            if ( dword_1C01DE0A4 == 1 )
              Template_pqqqqqbqbqqq(
                v24,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v25,
                a5,
                *(_WORD *)(a5 + 56),
                2,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                16,
                1,
                4);
          }
          else if ( dword_1C01DE0A4 == 1 )
          {
            Template_pqqqqqbqbqqq(
              *(unsigned __int16 *)(a5 + 56),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v25,
              a5,
              *(_WORD *)(a5 + 56),
              v17,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              16,
              1,
              6);
          }
        }
      }
      goto LABEL_60;
    }
    SpinLock = v19 + 14;
    v111 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock(SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v31 = v113;
    if ( !*((_QWORD *)v12 + 9) )
    {
      v32 = *((_WORD *)v113 + 26);
      if ( v32 )
      {
        PoolWithTagPriority = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              v32,
                                              0x676E7049u,
                                              LowPoolPriority);
        SpinLock = PoolWithTagPriority;
        v34 = v113;
        if ( !PoolWithTagPriority )
        {
          v9 = -1073741670;
          goto LABEL_51;
        }
        memmove(PoolWithTagPriority, (const void *)v113[7], *((unsigned __int16 *)v113 + 26));
        v35 = SpinLock;
        v31 = v113;
        *((_QWORD *)v12 + 9) = SpinLock;
        *((_WORD *)v12 + 24) = *((_WORD *)v113 + 26);
        v36 = *((_WORD *)v113 + 32);
        if ( v36 )
          *((_QWORD *)v12 + 30) = (char *)v35 + v36;
      }
    }
    *((_BYTE *)v12 + 177) ^= (*((_BYTE *)v12 + 177) ^ (16 * *((_BYTE *)v31 + 80))) & 0x10;
    v34 = v113;
    if ( !*((_QWORD *)v12 + 10) )
    {
      v37 = *((_WORD *)v113 + 33);
      if ( v37 )
      {
        v38 = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v37, 0x676E7049u, LowPoolPriority);
        SpinLock = v38;
        v34 = v113;
        if ( v38 )
        {
          memmove(v38, (const void *)v113[9], *((unsigned __int16 *)v113 + 33));
          v39 = SpinLock;
          *((_QWORD *)v12 + 10) = SpinLock;
          *((_WORD *)v12 + 25) = *((_WORD *)v113 + 33);
          *((_QWORD *)v12 + 30) = v39 + 1;
          v34 = v113;
        }
        else
        {
          v9 = -1073741670;
        }
      }
    }
LABEL_51:
    _InterlockedDecrement((volatile signed __int32 *)v34 + 30);
    KeLowerIrql(v111);
    if ( v9 < 0 )
    {
      v22 = 270;
      v120 = 270;
LABEL_319:
      v6 = a3;
      goto LABEL_320;
    }
    goto LABEL_53;
  }
LABEL_60:
  if ( *(_DWORD *)(a5 + 184) )
  {
    v150 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
          Template_pqqqqqbqbqqq(
            v24,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v25,
            a5,
            *(_WORD *)(a5 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            1,
            4);
      }
      else if ( dword_1C01DE0A4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v25,
          a5,
          *(_WORD *)(a5 + 56),
          v17,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          22,
          1,
          6);
      }
    }
    v9 = IppProcessAncillaryData(a3, *(_QWORD *)(a5 + 192), *(_DWORD *)(a5 + 184), 0, (__int64)v12);
    if ( v9 < 0 )
    {
      v22 = 268;
      v120 = 268;
      goto LABEL_319;
    }
  }
  if ( !*((_QWORD *)v12 + 30) )
    *((_QWORD *)v12 + 30) = v12 + 56;
  NextHopFromPath = *(unsigned __int16 *)(a5 + 56);
  *((_DWORD *)v12 + 8) = NextHopFromPath;
  v41 = *(_QWORD *)(a5 + 32);
  *((_QWORD *)v12 + 25) = v41;
  if ( v41 )
  {
    if ( (*(_BYTE *)(v41 + 40) & 8) != 0 )
      goto LABEL_315;
    *((_QWORD *)v12 + 27) = *(_QWORD *)v41;
    v42 = *(_QWORD *)(a5 + 40);
    if ( v42 )
    {
      v19 = (PKSPIN_LOCK)(v12 + 52);
      *((_QWORD *)v12 + 26) = v42;
      goto LABEL_105;
    }
    if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v41 + 8LL) + 20LL) != *(_DWORD *)(v41 + 24) )
      IppValidatePath(v41);
    NextHopFromPath = IppGetNextHopFromPath(*((_QWORD *)v12 + 25));
    goto LABEL_103;
  }
  if ( *(_QWORD *)(a5 + 40) )
  {
    v19 = (PKSPIN_LOCK)(v12 + 52);
    *((_QWORD *)v12 + 27) = *(_QWORD *)(a5 + 128);
    *((_QWORD *)v12 + 26) = *(_QWORD *)(a5 + 40);
    goto LABEL_105;
  }
  if ( (_DWORD)NextHopFromPath != 6
    || *(_DWORD *)(a5 + 72)
    || (v43 = *(_QWORD *)(a5 + 128), (v114 = (PKSPIN_LOCK)v43) == 0LL) )
  {
    v53 = v129;
    if ( !v129 )
    {
      v129 = (void *)FsbAllocateAtDpcLevel(*(_QWORD *)(a3 + 18128));
      v53 = v129;
      if ( !v129 )
      {
        HIDWORD(NextHopFromPath) = 0;
        v9 = -1073741670;
        v120 = 264;
        goto LABEL_316;
      }
    }
    memset(v53, 0, 0x98uLL);
    *v53 = *(_OWORD *)(a5 + 168);
    *((_QWORD *)v53 + 2) = *(_QWORD *)(a5 + 24);
    *((_DWORD *)v53 + 6) = *(_DWORD *)(a5 + 72);
    *((_QWORD *)v53 + 4) = *(_QWORD *)(a5 + 80);
    *(_OWORD *)((char *)v53 + 40) = *(_OWORD *)(a5 + 112);
    *((_DWORD *)v53 + 14) = *(_DWORD *)(a5 + 152);
    *((_QWORD *)v53 + 8) = *((_QWORD *)v12 + 30);
    *(_OWORD *)((char *)v53 + 72) = *(_OWORD *)(a5 + 128);
    *((_QWORD *)v53 + 11) = *(_QWORD *)(a5 + 144);
    NextHopFromPath = IppJoinPath(a3, v53);
    v9 = NextHopFromPath;
    if ( (NextHopFromPath & 0x80000000) == 0LL )
    {
      v54 = (KSPIN_LOCK *)*((_QWORD *)v129 + 15);
      *((_BYTE *)v12 + 176) |= 0x20u;
      *((_QWORD *)v12 + 25) = v54;
      SpinLock = v54;
      *((_QWORD *)v12 + 27) = *v54;
      v115 = (PKSPIN_LOCK)(**(_QWORD **)(*v54 + 8) + 768LL);
      v112 = KfRaiseIrql(2u);
      v55 = *((unsigned int *)v115 + 2);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v127 = (volatile signed __int32 *)&v115[8 * (v55 & LockArray_high) + 8];
      _InterlockedIncrement(v127);
      if ( !KeTestSpinLock(v115) )
      {
        _InterlockedDecrement(v127);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v115, &v149);
        _InterlockedIncrement(v127);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
      }
      v56 = SpinLock[28];
      v127 = (volatile signed __int32 *)v56;
      if ( v56 )
      {
        if ( *(_DWORD *)v56 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v56 + 32), 1LL);
        }
        else if ( *(_DWORD *)v56 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v56 + 4));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)&v115[8 * ((unsigned int)LockArray_high & (_DWORD)v115[1]) + 8]);
      KeLowerIrql(v112);
      NextHopFromPath = (SIZE_T)v127;
LABEL_103:
      v19 = (PKSPIN_LOCK)(v12 + 52);
      *((_QWORD *)v12 + 26) = NextHopFromPath;
      if ( NextHopFromPath )
      {
        *((_BYTE *)v12 + 176) |= 0x80u;
        goto LABEL_105;
      }
      goto LABEL_315;
    }
LABEL_316:
    LODWORD(NextHopFromPath) = HIDWORD(KeGetPcr()[1].LockArray);
    v6 = a3;
    v97 = v124;
    v98 = IppGetPacketCount(v124, v19, *(_QWORD *)(a3 + 18208) + 192 * NextHopFromPath);
    *(_DWORD *)(v99 + 148) += v98;
    v22 = v120;
    v5 = a5;
    if ( v120 == 271 )
    {
      v22 = 267;
      v120 = 267;
    }
    goto LABEL_321;
  }
  v44 = *(_QWORD **)(v43 + 8);
  v45 = *((_QWORD *)v12 + 30);
  v126 = *(_DWORD *)(a5 + 152);
  NextHopFromPath = IppCanonicalizeScopeId(*v44, v45, &v126);
  if ( !(_BYTE)NextHopFromPath )
  {
    v9 = -1073741305;
    goto LABEL_316;
  }
  NextHopFromPath = IppValidateRouteLookup(
                      **(_QWORD **)(v43 + 8),
                      *((_QWORD *)v12 + 30),
                      (unsigned int)&v126,
                      *(_QWORD *)(v43 + 8),
                      v43);
  LODWORD(SpinLock) = NextHopFromPath;
  v9 = NextHopFromPath;
  if ( (NextHopFromPath & 0x80000000) != 0LL )
    goto LABEL_316;
  v46 = *((_QWORD *)v12 + 30);
  v47 = v114[1];
  v48 = *(_QWORD *)v47;
  v49 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v46,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 40LL) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v48 + 768));
  v50 = v126;
  PathUnderLock = IppFindPathUnderLock(v48, v49 | 0x80000000, v46, v126, v47);
  RtlReleaseScalableReadLock(v48 + 768, v130, v122);
  v12 = v127;
  *((_QWORD *)v127 + 25) = PathUnderLock;
  if ( PathUnderLock )
  {
    *((_BYTE *)v12 + 176) |= 0x20u;
    NextHopFromPath = IppGetNextHopFromPath(PathUnderLock);
    v19 = (PKSPIN_LOCK)(v12 + 52);
    *((_QWORD *)v12 + 26) = NextHopFromPath;
    if ( NextHopFromPath )
    {
      *((_BYTE *)v12 + 176) |= 0x80u;
      v5 = a5;
      v17 = v123;
      v9 = (int)SpinLock;
      v27 = 16;
      *((_QWORD *)v12 + 27) = **((_QWORD **)v12 + 25);
      goto LABEL_105;
    }
LABEL_315:
    v9 = -1073741275;
    goto LABEL_316;
  }
  NextHopFromPath = IppFindNextHopAndSource(
                      *(_QWORD *)v114[1],
                      v114[1],
                      *((_QWORD *)v12 + 30),
                      v50,
                      (__int64)v114,
                      (_DWORD)v114,
                      (__int64)(v12 + 52),
                      (__int64)&v132,
                      0LL,
                      0LL);
  v9 = NextHopFromPath;
  if ( (NextHopFromPath & 0x80000000) != 0LL )
    goto LABEL_316;
  v52 = v132;
  v27 = 16;
  *((_BYTE *)v12 + 176) |= 0xC0u;
  v19 = (PKSPIN_LOCK)(v12 + 52);
  v5 = a5;
  v17 = v123;
  *((_QWORD *)v12 + 27) = v52;
LABEL_105:
  if ( (*((_BYTE *)v12 + 177) & 0x10) == 0 || *(_DWORD *)*v19 != 1701736521 )
  {
    v57 = a3;
    goto LABEL_110;
  }
  NextHopFromPath = RtlCompareMemory(
                      (const void *)(*v19 + 208),
                      *((const void **)v12 + 30),
                      *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
  v57 = a3;
  v19 = (PKSPIN_LOCK)*(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
  if ( (PKSPIN_LOCK)NextHopFromPath != v19 )
    goto LABEL_316;
LABEL_110:
  if ( (*((_WORD *)v12 + 25) || *((_WORD *)v12 + 24))
    && *(_QWORD *)(*(_QWORD *)v5 + 160LL)
    && (*(_DWORD *)(*(_QWORD *)v5 + 160LL) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 26) + 8LL) + 836LL) & 0xC) != 4 )
  {
    v22 = 266;
    v9 = -1073741637;
    v120 = 266;
    goto LABEL_319;
  }
  v58 = *((_QWORD *)v12 + 27);
  *((_QWORD *)v12 + 24) = **(_QWORD **)(v58 + 8);
  v59 = v12 + 52;
  v60 = *((_QWORD *)v12 + 26);
  if ( *(_DWORD *)v60 == 1634496585 )
  {
    v61 = *(_DWORD *)(v60 + 24);
  }
  else if ( *(_DWORD *)v60 == 1701736521 )
  {
    v61 = *(_DWORD *)(v60 + 36);
  }
  else
  {
    v61 = 3;
  }
  *((_DWORD *)v12 + 62) = v61;
  if ( *(_WORD *)(v5 + 64) && *(_WORD *)(v5 + 56) == 6 )
    *((_BYTE *)v12 + 89) |= 1u;
  v62 = *((_QWORD *)v12 + 25);
  if ( v62 && (*(_BYTE *)(v62 + 40) & 0x20) != 0 )
  {
    *((_BYTE *)v12 + 88) &= ~4u;
    *((_BYTE *)v12 + 89) |= 8u;
  }
  if ( *((_DWORD *)v12 + 9) == -1 )
  {
    if ( v61 == 3 )
    {
      *((_DWORD *)v12 + 9) = 1;
    }
    else
    {
      v63 = *(_BYTE *)(*(_QWORD *)(v60 + 8) + 456LL);
      if ( !v63 )
        v63 = *(_BYTE *)(*((_QWORD *)v12 + 24) + 65LL);
      *((_DWORD *)v12 + 9) = v63;
    }
  }
  if ( *((_DWORD *)v12 + 10) == 255 )
    *((_DWORD *)v12 + 10) = 0;
  if ( !*(_BYTE *)(v5 + 202) )
  {
    v134[0] = v58;
    v134[1] = v12 + 56;
    v135 = *((_DWORD *)v12 + 62);
    v136 = *(_QWORD *)v59;
    v137 = *(_QWORD *)(*(_QWORD *)v59 + 8LL);
    v64 = *((_QWORD *)v12 + 26);
    if ( *(_DWORD *)v64 == 1701736521 )
      v65 = *(_DWORD *)(*(_QWORD *)(v64 + 16) + 24LL);
    else
      v65 = 0;
    v138 = v65;
    v139 = **((_DWORD **)v12 + 26) == 1634496585
        && ((v66 = *((_DWORD *)v12 + 62), v66 == 3) && (*((_BYTE *)v12 + 178) & 0x10) != 0
         || v66 == 4 && (*((_BYTE *)v12 + 178) & 0x20) != 0
         || (unsigned int)(v66 - 3) > 1);
    v141 = *((_QWORD *)v12 + 25);
    v142 = *(_DWORD *)(v5 + 152);
    v143 = *(_QWORD *)(v5 + 80);
    v144 = *(_DWORD *)(v5 + 72);
    v146 = *((_QWORD *)v12 + 8);
    v147 = *((_DWORD *)v12 + 11);
    if ( *((_DWORD *)v12 + 8) != 6 || (v78 = *(_QWORD *)(v5 + 16) == 0LL, v145 = 1, v78) )
      v145 = 0;
    v140 = *((_QWORD *)v12 + 1);
    v67 = IppInspectLocalDatagramsOut(
            *(_DWORD *)(v57 + 24),
            (__int64)v134,
            *((_DWORD *)v12 + 8),
            a4,
            (unsigned __int16 *)v12 + 90,
            *((_DWORD *)v12 + 47));
    if ( v67 >= 1 )
    {
      if ( (unsigned int)(v67 - 1) > 1 )
      {
        v22 = v120;
      }
      else
      {
        v22 = 9;
        v9 = -1073741285;
        v120 = 9;
      }
      goto LABEL_319;
    }
    v59 = v12 + 52;
  }
  if ( (*((_BYTE *)v12 + 178) & 2) != 0 )
    goto LABEL_159;
  v68 = *((_QWORD *)v12 + 1);
  if ( *(_QWORD *)(v68 + 168) )
  {
    v69 = *(_QWORD *)v59;
    v117 = 0;
    v70 = NetioQueryNetBufferListTrafficClass(
            v68,
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 40LL) + 32LL),
            &v117);
    if ( !v117 )
    {
      *((_BYTE *)v12 + 178) |= 2u;
      *((_DWORD *)v12 + 10) = v70;
    }
  }
  if ( (*((_BYTE *)v12 + 178) & 2) != 0 )
  {
LABEL_159:
    v71 = Microsoft_Windows_TCPIPEnableBits;
    v72 = dword_1C01DE0A4;
    v150 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_166;
    if ( v17 == 2 )
    {
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_166;
      Template_pqqqqqbqbqqq(
        (_DWORD)v59,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        Microsoft_Windows_TCPIPEnableBits,
        v5,
        *(_WORD *)(v5 + 56),
        2,
        0,
        0,
        0,
        0LL,
        0,
        0LL,
        23,
        1,
        4);
    }
    else
    {
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_166;
      Template_pqqqqqbqbqqq(
        *(unsigned __int16 *)(v5 + 56),
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        Microsoft_Windows_TCPIPEnableBits,
        v5,
        *(_WORD *)(v5 + 56),
        v17,
        0,
        0,
        0,
        0LL,
        0,
        0LL,
        23,
        1,
        6);
    }
  }
  v71 = Microsoft_Windows_TCPIPEnableBits;
  v72 = dword_1C01DE0A4;
LABEL_166:
  if ( !*(_BYTE *)(v5 + 201) )
    goto LABEL_314;
  if ( (*(_DWORD *)(*((_QWORD *)v12 + 1) + 136LL) & 0x400000) != 0 )
  {
    if ( (v71 & 0x40000) != 0 )
    {
      if ( v17 == 2 )
      {
        if ( v72 == 1 )
          Template_pqqqqqbqbqqq(
            (_DWORD)v59,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v71,
            v5,
            *(_WORD *)(v5 + 56),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            24,
            1,
            4);
      }
      else if ( v72 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(v5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v71,
          v5,
          *(_WORD *)(v5 + 56),
          v17,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          24,
          1,
          6);
      }
    }
    goto LABEL_314;
  }
  v73 = *(PKSPIN_LOCK *)(v5 + 40);
  v74 = *(_DWORD ***)(v5 + 32);
  v116 = v73;
  if ( !v73 || !v74 )
  {
    if ( (v71 & 0x40000) != 0 )
    {
      if ( v17 == 2 )
      {
        if ( v72 == 1 )
        {
          if ( v74 )
          {
            v92 = *v74[2];
            v93 = ***((_DWORD ***)*v74 + 2);
          }
          else
          {
            LOBYTE(v92) = 0;
            v93 = 0;
          }
          Template_pqqqqqbqbqqq(
            v93,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v71,
            v5,
            *(_WORD *)(v5 + 56),
            2,
            v93,
            v92,
            0,
            0LL,
            0,
            0LL,
            12,
            1,
            4);
        }
      }
      else if ( v72 == 1 )
      {
        if ( v74 )
        {
          v94 = 16;
          v95 = (__int64)v74[2];
          v96 = **((_QWORD **)*v74 + 2);
        }
        else
        {
          v95 = 0LL;
          v27 = 0;
          v96 = 0LL;
          v94 = 0;
        }
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(v5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v96,
          v5,
          *(_WORD *)(v5 + 56),
          v17,
          0,
          0,
          v94,
          v96,
          v27,
          v95,
          12,
          1,
          6);
      }
    }
    goto LABEL_314;
  }
  v78 = *(_DWORD *)v73 == 1701736521;
  v75 = v73[1];
  SpinLock = (PKSPIN_LOCK)v75;
  if ( !v78 )
  {
    v110 = 1;
    if ( *((_DWORD *)v73 + 6) != 1 || !*(_BYTE *)(v5 + 203) )
      goto LABEL_184;
    goto LABEL_208;
  }
  v76 = *((_DWORD *)v73 + 9);
  if ( v76 != 1 )
  {
    if ( v76 != 3
      || *((_DWORD *)v73 + 16) != 6
      || *(int *)(a3 + 17600) < 1
      || (v77 = *((_QWORD *)*v74 + 1), v75 != v77)
      || (*(_BYTE *)(v77 + 402) & 8) != 0
      || *(_DWORD *)(v75 + 32) > 1u )
    {
LABEL_184:
      if ( (v71 & 0x40000) == 0 )
        goto LABEL_314;
      if ( v17 == 2 )
      {
        v78 = v72 == 1;
        goto LABEL_187;
      }
      v79 = v72 == 1;
      goto LABEL_191;
    }
LABEL_208:
    v82 = v128;
    if ( v128 )
    {
      if ( (*(_BYTE *)(v128 + 45) & 0x10) != 0 && *(_WORD *)(v5 + 56) == 17 && *((_DWORD *)v73 + 9) != 3 )
      {
        if ( (v71 & 0x40000) != 0 )
        {
          if ( v17 == 2 )
          {
            if ( v72 == 1 )
              Template_pqqqqqbqbqqq(
                *((_QWORD *)*v74 + 2),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                (unsigned int)v74[2],
                v5,
                17,
                2,
                ***((_DWORD ***)*v74 + 2),
                *v74[2],
                0,
                0LL,
                0,
                0LL,
                16,
                1,
                4);
          }
          else if ( v72 == 1 )
          {
            Template_pqqqqqbqbqqq(
              *((_QWORD *)*v74 + 2),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v71,
              v5,
              17,
              v17,
              0,
              0,
              16,
              **((_QWORD **)*v74 + 2),
              16,
              (__int64)v74[2],
              16,
              1,
              6);
          }
        }
        goto LABEL_314;
      }
      v82 = v128;
    }
    if ( *((_DWORD *)v73 + 9) == 3 && v82 && *(_WORD *)(v82 + 40) != 0xFFFF && !*((_DWORD *)v12 + 9) )
      goto LABEL_184;
    v153 = 16LL * v125;
    if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v153 + 10))
      || **(_DWORD **)(v5 + 40) == 1634496585
      && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v153 + 8)) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_314;
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v108 = 11;
        goto LABEL_189;
      }
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_314;
      v109 = 11;
      goto LABEL_193;
    }
    if ( !v110 )
    {
      if ( *(_DWORD *)(SpinLock[5] + 20) != 6 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_314;
        if ( v17 == 2 )
        {
          if ( dword_1C01DE0A4 != 1 )
            goto LABEL_314;
          v108 = 25;
          goto LABEL_189;
        }
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v109 = 25;
        goto LABEL_193;
      }
      v84 = *(_WORD *)(v5 + 56);
      if ( v84 == 6 )
      {
        if ( (SpinLock[15] & 0x20) == 0 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            if ( v17 == 2 )
            {
              if ( dword_1C01DE0A4 == 1 )
                Template_pqqqqqbqbqqq(
                  *((_QWORD *)*v74 + 2),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  (unsigned int)v74[2],
                  v5,
                  6,
                  2,
                  ***((_DWORD ***)*v74 + 2),
                  *v74[2],
                  0,
                  0LL,
                  0,
                  0LL,
                  1,
                  1,
                  4);
            }
            else if ( dword_1C01DE0A4 == 1 )
            {
              Template_pqqqqqbqbqqq(
                *((_QWORD *)*v74 + 2),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v83,
                v5,
                6,
                v17,
                0,
                0,
                16,
                **((_QWORD **)*v74 + 2),
                16,
                (__int64)v74[2],
                1,
                1,
                6);
            }
          }
          goto LABEL_314;
        }
      }
      else if ( (*((_BYTE *)SpinLock + 403) & 4) == 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_314;
        if ( v17 == 2 )
        {
          if ( dword_1C01DE0A4 == 1 )
            Template_pqqqqqbqbqqq(
              v84,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (unsigned int)v74[2],
              v5,
              v84,
              2,
              ***((_DWORD ***)*v74 + 2),
              *v74[2],
              0,
              0LL,
              0,
              0LL,
              2,
              1,
              4);
          goto LABEL_314;
        }
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v109 = 2;
        v80 = v84;
        goto LABEL_194;
      }
    }
    if ( *((_DWORD *)SpinLock + 106) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_314;
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v108 = 14;
        goto LABEL_189;
      }
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_314;
      v109 = 14;
      goto LABEL_193;
    }
    v85 = *((_BYTE *)v74 + 40);
    if ( (v85 & 8) != 0 )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_314;
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v108 = 13;
        goto LABEL_189;
      }
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_314;
      v109 = 13;
      goto LABEL_193;
    }
    if ( !v124
      || *(_QWORD *)v124
      || *(_QWORD *)(v124 + 112)
      || (v86 = *(_QWORD *)(v124 + 8)) == 0
      || *(_QWORD *)v86
      || *(_DWORD *)(v124 + 140) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_314;
      if ( v17 == 2 )
      {
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v108 = 26;
        goto LABEL_189;
      }
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_314;
      v109 = 26;
      goto LABEL_193;
    }
    v87 = *(unsigned __int16 *)(a3 + 28);
    v88 = *((unsigned __int8 *)&AddressFamilyInformation + v153 + 2);
    v154 = v88;
    if ( v110 )
    {
      if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v5 + 8), (unsigned __int16)v87, v124) )
        goto LABEL_314;
      v89 = (__int64)v116;
    }
    else
    {
      v89 = (__int64)v116;
      if ( *((_DWORD *)v74 + 37) < *(_DWORD *)(v116[2] + 84) )
      {
        if ( (int *)a3 != &Ipv4Global || (v90 = 240, (v85 & 0x10) != 0) )
          v90 = *((_DWORD *)SpinLock + 113);
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v74 + 38) >= v90 )
          goto LABEL_278;
        v88 = v154;
      }
      if ( *(_WORD *)(v5 + 56) == 17 && *(_DWORD *)(v86 + 24) > (unsigned int)(*((_DWORD *)v74 + 37) - v88) )
      {
LABEL_278:
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_314;
        if ( (_WORD)v87 == 2 )
        {
          if ( dword_1C01DE0A4 != 1 )
            goto LABEL_314;
          v108 = 4;
          goto LABEL_189;
        }
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_314;
        v80 = *(unsigned __int16 *)(v5 + 56);
        v109 = 4;
        v81 = *(_WORD *)(a3 + 28);
LABEL_195:
        Template_pqqqqqbqbqqq(
          *((_QWORD *)*v74 + 2),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v80,
          v5,
          v80,
          v81,
          0,
          0,
          16,
          **((_QWORD **)*v74 + 2),
          16,
          (__int64)v74[2],
          v109,
          1,
          6);
        goto LABEL_314;
      }
    }
    if ( !v150 )
    {
      if ( v110 )
      {
        *((_DWORD *)v12 + 24) = *(_DWORD *)(v5 + 52);
        *((_WORD *)v12 + 46) = *(_WORD *)(v5 + 48);
        IppPreparePacketChecksum(a3, v12, v86, v87);
      }
      v91 = (_DWORD *)v131;
      IpNlpFastContinueSendDatagram(
        v110,
        v154,
        (int)SpinLock,
        v5,
        a3,
        v89,
        a2,
        *((_DWORD *)v12 + 9),
        v131,
        0,
        (void *)v12);
      goto LABEL_333;
    }
    goto LABEL_314;
  }
  if ( *((_DWORD *)v73 + 16) != 5 )
  {
    if ( *((_DWORD *)v73 + 16) != 6 )
      goto LABEL_198;
LABEL_201:
    *((_DWORD *)v73 + 7) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v71 = Microsoft_Windows_TCPIPEnableBits;
    v72 = dword_1C01DE0A4;
    goto LABEL_208;
  }
  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v73 + 8) <= *(_DWORD *)(v75 + 444) )
    goto LABEL_201;
LABEL_198:
  if ( *((_DWORD *)v73 + 16) > 1u )
  {
    IppResolveNeighbor(v73, 0LL, 0LL, 0LL);
    v71 = Microsoft_Windows_TCPIPEnableBits;
    v72 = dword_1C01DE0A4;
    v73 = v116;
    goto LABEL_208;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
    goto LABEL_314;
  if ( v17 != 2 )
  {
    v79 = dword_1C01DE0A4 == 1;
LABEL_191:
    if ( !v79 )
      goto LABEL_314;
    v109 = 12;
LABEL_193:
    v80 = *(unsigned __int16 *)(v5 + 56);
LABEL_194:
    v81 = v17;
    goto LABEL_195;
  }
  v78 = dword_1C01DE0A4 == 1;
LABEL_187:
  if ( v78 )
  {
    v108 = 12;
LABEL_189:
    Template_pqqqqqbqbqqq(
      *(unsigned __int16 *)(v5 + 56),
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      (unsigned int)v74[2],
      v5,
      *(_WORD *)(v5 + 56),
      2,
      ***((_DWORD ***)*v74 + 2),
      *v74[2],
      0,
      0LL,
      0,
      0LL,
      v108,
      1,
      4);
  }
LABEL_314:
  *((_DWORD *)v12 + 24) = *(_DWORD *)(v5 + 52);
  *((_WORD *)v12 + 46) = *(_WORD *)(v5 + 48);
  *((_WORD *)v12 + 52) = *(_WORD *)(v5 + 56);
  *((_DWORD *)v12 + 25) = *(_DWORD *)(v5 + 68);
  IppPacketizeDatagrams((_DWORD)v12);
LABEL_332:
  v91 = (_DWORD *)v131;
LABEL_333:
  if ( v118 )
  {
    FsbFree(v12);
    if ( v129 )
      FsbFree(v129);
  }
  else
  {
    --*v91;
  }
LABEL_337:
  KeLowerIrql(v119);
}

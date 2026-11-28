/*
 * XREFs of IppSendDatagramsCommon @ 0x1C00467E0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0011B40 (IpNlpFastSendDatagram.c)
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     IpNlpSendDatagrams @ 0x1C0046780 (IpNlpSendDatagrams.c)
 *     IppInspectInjectRawSend @ 0x1C015BA70 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015BBB0 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01816D0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IpNlpFastContinueSendDatagram @ 0x1C0011FB0 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppProcessRawData @ 0x1C0016D2C (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C0019908 (IppProcessAncillaryData.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C001DA64 (IppCleanupSendState.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C002078C (IppGetNextHopFromPathUnderLock.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C004A310 (IppPreparePacketChecksum.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindNextHopAndSource @ 0x1C00933B4 (IppFindNextHopAndSource.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00C363C (Template_pqqqqqbqbqqq.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C013E258 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppValidatePath @ 0x1C0161470 (IppValidatePath.c)
 *     IppLogPacketDiscard @ 0x1C016604C (IppLogPacketDiscard.c)
 */

void __fastcall IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r13
  KIRQL v9; // r15
  int *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdi
  int *v13; // r15
  char v14; // cl
  char v15; // cl
  char v16; // al
  _QWORD *v17; // rax
  const void *v18; // rdx
  __int64 v19; // r13
  int v20; // ecx
  int v21; // r8d
  __int64 v22; // rbx
  int v23; // ecx
  __int64 *v24; // rdx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rax
  int **v28; // r15
  __int64 v29; // r8
  int *v30; // rcx
  int v31; // eax
  int v32; // edx
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // r9
  int *v38; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  unsigned __int128 v40; // rax
  __int16 v41; // r13
  __int64 v42; // r8
  KIRQL v43; // cl
  __int64 v44; // rax
  __int64 *v45; // rax
  unsigned int v46; // ebx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // eax
  int v51; // eax
  __int64 *v52; // r15
  __int64 v53; // rax
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned int v59; // r15d
  KIRQL v60; // al
  unsigned int v61; // edx
  __int64 v62; // r8
  volatile signed __int32 *v63; // rax
  _RTL_DYNAMIC_HASH_TABLE *v64; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  volatile signed __int32 *p_Signature; // r15
  __int64 v67; // rbx
  unsigned int v68; // eax
  volatile signed __int32 *v69; // rax
  __int64 v70; // rbx
  _QWORD *v71; // rax
  int v72; // eax
  int v73; // eax
  int v74; // r8d
  int v75; // r13d
  int NextHopAndSource; // eax
  _QWORD *v77; // rbx
  __int64 v78; // r15
  unsigned int v79; // eax
  volatile signed __int32 *v80; // rax
  __int64 NextHopFromPathUnderLock; // rbx
  int v82; // ecx
  __int64 v83; // rbx
  __int64 *v84; // r9
  __int64 v85; // r15
  int v86; // eax
  unsigned __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // r13
  char v90; // cl
  unsigned __int16 v91; // r9
  int v92; // eax
  int v93; // ecx
  __int64 *v94; // r10
  _QWORD *v95; // rax
  int *v96; // r11
  int v97; // r13d
  __int64 v98; // r9
  char v99; // r12
  int v100; // eax
  unsigned __int16 v101; // ax
  char *PoolWithTagPriority; // rax
  char *v103; // r15
  unsigned __int16 v104; // ax
  unsigned __int16 v105; // ax
  KIRQL v106; // cl
  __int64 v107; // rax
  __int64 v108; // r15
  unsigned int LockArray_high; // eax
  __int64 v110; // rbx
  volatile signed __int32 *v111; // rbx
  __int64 v112; // r15
  int v113; // eax
  __int64 v114; // r8
  __int64 v115; // rax
  __int64 v116; // rdx
  int v117; // ecx
  __int16 v118; // dx
  int v119; // r10d
  char v120; // cl
  char *v121; // rax
  char *v122; // r15
  int v123; // eax
  KSPIN_LOCK *v124; // rcx
  __int64 v125; // rax
  SIZE_T v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 *v129; // r10
  bool v130; // zf
  __int64 *v131; // rcx
  _QWORD *v132; // r10
  int v133; // r8d
  _QWORD *v134; // r10
  __int64 *v135; // r10
  _QWORD *v136; // r10
  _QWORD *v137; // r10
  int v138; // ecx
  __int64 *v139; // r10
  _QWORD *v140; // r10
  unsigned int v141; // r11d
  int v142; // edx
  int v143; // ecx
  __int64 v144; // rax
  __int64 v145; // rdx
  int v146; // r9d
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rax
  int PacketCount; // eax
  int v151; // r9d
  int v152; // r10d
  __int64 v153; // rcx
  int v154; // [rsp+28h] [rbp-98h]
  char v155; // [rsp+28h] [rbp-98h]
  int v156; // [rsp+30h] [rbp-90h]
  int v157; // [rsp+38h] [rbp-88h]
  int v158; // [rsp+40h] [rbp-80h]
  __int64 v159; // [rsp+48h] [rbp-78h]
  int v160; // [rsp+50h] [rbp-70h]
  __int64 v161; // [rsp+58h] [rbp-68h]
  char v162; // [rsp+60h] [rbp-60h]
  char v163; // [rsp+60h] [rbp-60h]
  char v164; // [rsp+70h] [rbp-50h]
  _BYTE v165[2]; // [rsp+C0h] [rbp+0h] BYREF

  v5 = (unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL;
  LODWORD(v6) = 0;
  *(_DWORD *)(v5 + 8) = 0;
  v7 = a3;
  *(_BYTE *)(v5 + 21) = 0;
  *(_BYTE *)(v5 + 12) = 0;
  v8 = *(_QWORD *)a5;
  *(_QWORD *)(v5 + 56) = *(_QWORD *)a5;
  *(_QWORD *)(v5 + 88) = 0LL;
  *(_QWORD *)(v5 + 80) = 0LL;
  *(_BYTE *)(v5 + 4) = 0;
  *(_DWORD *)(v5 + 16) = 271;
  v9 = KfRaiseIrql(2u);
  *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v9;
  v10 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  v11 = *v10;
  if ( (int)v11 >= 3 )
  {
    v12 = FsbAllocateAtDpcLevel(*(_QWORD *)(v7 + 18096));
    if ( !v12 )
    {
      LOBYTE(v116) = 1;
      *(_DWORD *)(v8 + 140) = -1073741670;
      NetioDereferenceNetBufferListChain(v8, v116);
      v43 = v9;
      goto LABEL_54;
    }
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x15) = 1;
    v13 = 0LL;
  }
  else
  {
    v12 = (__int64)&v10[82 * v11 + 2];
    v13 = &v10[38 * v11 + 248];
    *v10 = v11 + 1;
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v13;
  }
  memset((void *)v12, 0, 0x148uLL);
  *(_BYTE *)(v12 + 177) |= 0x40u;
  *(_BYTE *)(v12 + 176) |= 0x10u;
  v14 = *(_BYTE *)(v12 + 177);
  *(_DWORD *)(v12 + 36) = -1;
  *(_DWORD *)(v12 + 40) = 255;
  *(_BYTE *)(v12 + 88) ^= (*(_BYTE *)(v12 + 88) ^ (2 * a2)) & 4;
  *(_BYTE *)(v12 + 177) = v14 ^ (v14 ^ (2 * a2)) & 8;
  *(_QWORD *)(v12 + 8) = v8;
  *(_BYTE *)(v12 + 178) ^= (*(_BYTE *)(v12 + 178) ^ (2 * a2)) & 0x40;
  v15 = *(_BYTE *)(v12 + 178);
  *(_QWORD *)(v12 + 24) = *(_QWORD *)(a5 + 80);
  *(_BYTE *)(v12 + 178) = v15 ^ (v15 ^ (4 * *(_BYTE *)(a5 + 192))) & 4;
  v16 = *(_WORD *)(v7 + 28);
  *(_WORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = *(_WORD *)(v7 + 28);
  *(_WORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v16 & 1;
  v17 = *(_QWORD **)(a5 + 16);
  if ( v17 )
  {
    *(_QWORD *)(v12 + 180) = *v17;
    *(_DWORD *)(v12 + 188) = *(_DWORD *)(a5 + 60);
  }
  else
  {
    v73 = IppProcessRawData(v7, a5, v12);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v73;
    v75 = v73;
    if ( v73 < 0 )
    {
      v119 = 269;
      goto LABEL_207;
    }
    v130 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v130 )
    {
      v117 = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
      if ( (_WORD)v117 == 2 )
      {
        if ( dword_1C01C9064 == 1 )
          Template_pqqqqqbqbqqq(
            v117,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v74,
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
      else if ( dword_1C01C9064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v74,
          a5,
          *(_WORD *)(a5 + 56),
          v117,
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
  v18 = *(const void **)(a5 + 152);
  if ( !v18 )
    v18 = *(const void **)(*(_QWORD *)(a5 + 32) + 16LL);
  v19 = v12 + 224;
  memmove((void *)(v12 + 224), v18, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  if ( *(_DWORD *)(a5 + 68) )
  {
    v130 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v130 )
    {
      v118 = *(_WORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
      if ( v118 == 2 )
      {
        if ( dword_1C01C9064 == 1 )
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
            21,
            1,
            4);
      }
      else if ( dword_1C01C9064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          v118,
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
    v92 = IppProcessAncillaryData(v7, *(_QWORD **)(a5 + 72), *(unsigned int *)(a5 + 68), 1, v12);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v92;
    if ( v92 < 0 )
    {
      v119 = 268;
      v75 = v92;
LABEL_207:
      v112 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
LABEL_208:
      if ( (dword_1C01CFF34 & 0x20000) != 0 && v119 != 271 )
      {
        v147 = *(_QWORD *)(v12 + 200);
        if ( v147 )
        {
          v6 = **(_QWORD **)(*(_QWORD *)v147 + 16LL);
        }
        else
        {
          v148 = *(_QWORD *)(a5 + 32);
          if ( v148 )
          {
            v6 = **(_QWORD **)(*(_QWORD *)v148 + 16LL);
          }
          else
          {
            v149 = *(_QWORD *)(a5 + 120);
            if ( v149 )
              v6 = **(_QWORD **)(v149 + 16);
          }
        }
        PacketCount = IppGetPacketCount(v112, v24);
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v7 + 28),
          *(unsigned __int16 *)(a5 + 56),
          v6,
          v151,
          v152,
          PacketCount,
          v112);
      }
      *(_DWORD *)(v112 + 140) = v75;
      IppCleanupSendState((_QWORD *)v12);
      IppCompleteAndFreePacketList((_QWORD *)v12, 1);
      goto LABEL_51;
    }
  }
  v22 = *(_QWORD *)(a5 + 24);
  v23 = 16;
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 16LL;
  if ( !v22 )
    goto LABEL_9;
  v130 = (*(_BYTE *)(v12 + 176) & 2) == 0;
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v22;
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
  if ( !v130 )
  {
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
    goto LABEL_110;
  }
  if ( *(_DWORD *)(v12 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a3 + 176))(v12 + 224) == 3 )
    {
      v100 = *(__int16 *)(v22 + 40);
      *(_DWORD *)(v12 + 36) = v100;
      if ( !v100 )
        *(_BYTE *)(v12 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(v12 + 36) = *(__int16 *)(v22 + 42);
    }
  }
  v130 = (*(_BYTE *)(v12 + 89) & 8) == 0;
  v72 = *(_DWORD *)(v22 + 44);
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v72;
  if ( !v130 )
  {
    v120 = (*(_BYTE *)(v12 + 88) ^ *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18)) & 4 ^ *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19) |= 8u;
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v120;
    v72 = *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  }
  *(_DWORD *)(v12 + 88) = v72;
  if ( *(_WORD *)(v22 + 52) || *(_WORD *)(v22 + 66) )
  {
    *(_BYTE *)v5 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 120));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v22 + 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 120));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 112), (PKLOCK_QUEUE_HANDLE)(v5 + 264));
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 120));
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v5 + 264));
    }
    if ( !*(_QWORD *)(v12 + 72) )
    {
      v101 = *(_WORD *)(v22 + 52);
      if ( v101 )
      {
        PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v101, 0x676E7049u, LowPoolPriority);
        v103 = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741670;
LABEL_189:
          v106 = *(_BYTE *)v5;
          _InterlockedDecrement((volatile signed __int32 *)(v22 + 120));
          KeLowerIrql(v106);
          if ( *(int *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) < 0 )
          {
            v7 = a3;
            v119 = 270;
            v75 = *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            goto LABEL_207;
          }
          v13 = *(int **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
          goto LABEL_109;
        }
        memmove(PoolWithTagPriority, *(const void **)(v22 + 56), *(unsigned __int16 *)(v22 + 52));
        *(_QWORD *)(v12 + 72) = v103;
        *(_WORD *)(v12 + 48) = *(_WORD *)(v22 + 52);
        v104 = *(_WORD *)(v22 + 64);
        if ( v104 )
          *(_QWORD *)(v12 + 240) = &v103[v104];
      }
    }
    *(_BYTE *)(v12 + 177) ^= (*(_BYTE *)(v12 + 177) ^ (16 * *(_BYTE *)(v22 + 80))) & 0x10;
    if ( !*(_QWORD *)(v12 + 80) )
    {
      v105 = *(_WORD *)(v22 + 66);
      if ( v105 )
      {
        v121 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v105, 0x676E7049u, LowPoolPriority);
        v122 = v121;
        if ( v121 )
        {
          memmove(v121, *(const void **)(v22 + 72), *(unsigned __int16 *)(v22 + 66));
          *(_QWORD *)(v12 + 80) = v122;
          *(_WORD *)(v12 + 50) = *(_WORD *)(v22 + 66);
          *(_QWORD *)(v12 + 240) = v122 + 8;
        }
        else
        {
          *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741670;
        }
      }
    }
    goto LABEL_189;
  }
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
LABEL_109:
  v23 = 16;
LABEL_110:
  v24 = (__int64 *)*(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
  if ( (*(_BYTE *)(v22 + 45) & 0x10) == 0 )
  {
    v130 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v130 )
    {
      if ( (_WORD)v24 == 2 )
      {
        if ( dword_1C01C9064 == 1 )
        {
          Template_pqqqqqbqbqqq(
            16,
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
            16,
            1,
            4);
LABEL_9:
          v24 = (__int64 *)*(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        }
      }
      else if ( dword_1C01C9064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          (char)v24,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          16,
          1,
          6);
        goto LABEL_9;
      }
    }
  }
  if ( *(_DWORD *)(a5 + 176) )
  {
    v130 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v130 )
    {
      if ( (_WORD)v24 == 2 )
      {
        if ( dword_1C01C9064 == 1 )
          Template_pqqqqqbqbqqq(
            v23,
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
            22,
            1,
            4);
      }
      else if ( dword_1C01C9064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          (char)v24,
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
    v7 = a3;
    v123 = IppProcessAncillaryData(a3, *(_QWORD **)(a5 + 184), *(unsigned int *)(a5 + 176), 0, v12);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v123;
    if ( v123 < 0 )
    {
      v119 = 268;
      v75 = v123;
      goto LABEL_207;
    }
  }
  else
  {
    v7 = a3;
  }
  if ( !*(_QWORD *)(v12 + 240) )
    *(_QWORD *)(v12 + 240) = v19;
  v25 = *(unsigned __int16 *)(a5 + 56);
  *(_DWORD *)(v12 + 32) = v25;
  v26 = *(_QWORD *)(a5 + 32);
  *(_QWORD *)(v12 + 200) = v26;
  if ( v26 )
  {
    if ( (*(_BYTE *)(v26 + 40) & 8) != 0 )
    {
      v75 = -1073741275;
      goto LABEL_211;
    }
    *(_QWORD *)(v12 + 216) = *(_QWORD *)v26;
    v27 = *(_QWORD *)(a5 + 40);
    if ( v27 )
    {
      v28 = (int **)(v12 + 208);
      *(_QWORD *)(v12 + 208) = v27;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v26 + 8LL) + 20LL) != *(_DWORD *)(v26 + 24) )
      IppValidatePath(v26);
    v107 = *(_QWORD *)(v12 + 200);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v107;
    v108 = **(_QWORD **)(*(_QWORD *)v107 + 8LL) + 768LL;
    *(_BYTE *)v5 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v110 = LockArray_high & *(_DWORD *)(v108 + 8);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = LockArray_high;
    v111 = (volatile signed __int32 *)(v108 + ((v110 + 1) << 6));
    _InterlockedIncrement(v111);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v108) )
    {
      _InterlockedDecrement(v111);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v108, (PKLOCK_QUEUE_HANDLE)(v5 + 288));
      _InterlockedIncrement(v111);
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v5 + 288));
    }
    NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 0x30));
    _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(*(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                 + 0x18) & *(_DWORD *)(v108 + 8))
                                                      + 1LL) << 6)
                                                    + v108));
    goto LABEL_125;
  }
  if ( *(_QWORD *)(a5 + 40) )
  {
    v28 = (int **)(v12 + 208);
    *(_QWORD *)(v12 + 216) = *(_QWORD *)(a5 + 120);
    *(_QWORD *)(v12 + 208) = *(_QWORD *)(a5 + 40);
    goto LABEL_18;
  }
  if ( v25 != 6
    || *(_DWORD *)(a5 + 68)
    || (v44 = *(_QWORD *)(a5 + 120), (*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v44) == 0LL) )
  {
    if ( !v13 )
    {
      v125 = FsbAllocateAtDpcLevel(*(_QWORD *)(v7 + 18104));
      *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v125;
      v13 = (int *)v125;
      if ( !v125 )
      {
        v75 = -1073741670;
        goto LABEL_211;
      }
    }
    memset(v13, 0, 0x98uLL);
    *(_OWORD *)v13 = *(_OWORD *)(a5 + 160);
    *((_QWORD *)v13 + 2) = *(_QWORD *)(a5 + 24);
    v13[6] = *(_DWORD *)(a5 + 68);
    *((_QWORD *)v13 + 4) = *(_QWORD *)(a5 + 72);
    *(_OWORD *)(v13 + 10) = *(_OWORD *)(a5 + 104);
    v13[14] = *(_DWORD *)(a5 + 144);
    *((_QWORD *)v13 + 8) = *(_QWORD *)(v12 + 240);
    *(_OWORD *)(v13 + 18) = *(_OWORD *)(a5 + 120);
    *((_QWORD *)v13 + 11) = *(_QWORD *)(a5 + 136);
    NextHopAndSource = IppJoinPath(v7, (__int64)v13);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NextHopAndSource;
    if ( NextHopAndSource >= 0 )
    {
      v77 = (_QWORD *)*((_QWORD *)v13 + 15);
      *(_BYTE *)(v12 + 176) |= 0x20u;
      *(_QWORD *)(v12 + 200) = v77;
      *(_QWORD *)(v12 + 216) = *v77;
      v78 = **(_QWORD **)(*v77 + 8LL) + 768LL;
      *(_BYTE *)v5 = KfRaiseIrql(2u);
      v79 = HIDWORD(KeGetPcr()[1].LockArray);
      *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v79;
      v80 = (volatile signed __int32 *)(v78 + (((*(_DWORD *)(v78 + 8) & v79) + 1LL) << 6));
      *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v80;
      _InterlockedIncrement(v80);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v78) )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v78, (PKLOCK_QUEUE_HANDLE)(v5 + 360));
        _InterlockedIncrement(*(volatile signed __int32 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v5 + 360));
      }
      NextHopFromPathUnderLock = v77[28];
      if ( NextHopFromPathUnderLock )
      {
        if ( *(_DWORD *)NextHopFromPathUnderLock == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPathUnderLock + 32), 1);
        }
        else if ( *(_DWORD *)NextHopFromPathUnderLock == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPathUnderLock + 4));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(*(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 0x20) & *(_DWORD *)(v78 + 8))
                                                        + 1LL) << 6)
                                                      + v78));
LABEL_125:
      KeLowerIrql(*(_BYTE *)v5);
      v28 = (int **)(v12 + 208);
      *(_QWORD *)(v12 + 208) = NextHopFromPathUnderLock;
      if ( !NextHopFromPathUnderLock )
      {
        v7 = a3;
        v75 = -1073741275;
        goto LABEL_211;
      }
      *(_BYTE *)(v12 + 176) |= 0x80u;
      goto LABEL_18;
    }
LABEL_210:
    v75 = NextHopAndSource;
    goto LABEL_211;
  }
  v45 = *(__int64 **)(v44 + 8);
  v46 = *(_DWORD *)(a5 + 144);
  v47 = *(_QWORD *)(v12 + 240);
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v47;
  v48 = *v45;
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v48;
  v49 = *(_QWORD *)(v48 + 40);
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v49;
  v50 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v49 + 168))(v47, v24);
  if ( v46 >> 28 )
  {
    if ( v46 >> 28 != v50 )
      goto LABEL_261;
  }
  else
  {
    v46 = v46 & 0xFFFFFFF | (v50 << 28);
  }
  if ( (v46 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v46 & 0xFFFFFFF) != 0 )
    {
LABEL_261:
      v7 = a3;
      v75 = -1073741305;
      goto LABEL_211;
    }
    v51 = **(_DWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) ^ v46;
    goto LABEL_70;
  }
  if ( *(_WORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 28LL) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK(*(const IN6_ADDR **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40)) )
    {
LABEL_262:
      if ( (v46 & 0xFFFFFFF) != 0 )
        goto LABEL_261;
      v51 = v46 ^ *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 28LL);
LABEL_70:
      v46 ^= v51 & 0xFFFFFFF;
    }
  }
  else if ( **(_BYTE **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) == 127 )
  {
    goto LABEL_262;
  }
  v52 = *(__int64 **)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) + 8LL);
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*v52 + 40) + 176LL))(*(_QWORD *)(v12 + 240)) )
    goto LABEL_261;
  v53 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
  if ( *(_DWORD *)(v53 + 24) != 1 )
  {
    v7 = a3;
    v75 = -1073741305;
    goto LABEL_211;
  }
  v24 = *(__int64 **)(v53 + 8);
  if ( v52 )
  {
    if ( v52 != v24 )
    {
      v7 = a3;
      v75 = -1073741305;
      goto LABEL_211;
    }
  }
  else
  {
    v52 = *(__int64 **)(v53 + 8);
  }
  if ( v52 )
  {
    if ( v46 >> 28 <= 1 )
    {
      v54 = *((_DWORD *)v52 + 2);
    }
    else if ( v46 >> 28 < 0xE )
    {
      v54 = *((_DWORD *)v52 + (int)((v46 >> 28) - 2) + 194) & 0xFFFFFFF;
    }
    else
    {
      v54 = *(_DWORD *)*v52;
    }
    if ( (v46 & 0xFFFFFFF) != 0 )
    {
      if ( (v46 & 0xFFFFFFF) != v54 )
      {
        v7 = a3;
        v75 = -1073741305;
        goto LABEL_211;
      }
    }
    else
    {
      v46 ^= (v46 ^ v54) & 0xFFFFFFF;
    }
  }
  v55 = *v24;
  v56 = *(_QWORD *)(v12 + 240);
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *v24;
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
  v57 = *(_QWORD *)(v55 + 40);
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v56;
  LODWORD(v57) = *(unsigned __int16 *)(*(_QWORD *)(v57 + 16) + 6LL);
  v58 = (unsigned int)g_37HashSeed;
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v57;
  v59 = RtlCompute37Hash(v58, v56, (unsigned int)v57) | 0x80000000;
  v60 = KfRaiseIrql(2u);
  v61 = HIDWORD(KeGetPcr()[1].LockArray);
  v62 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  *(_BYTE *)v5 = v60;
  v62 += 768LL;
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v61;
  v63 = (volatile signed __int32 *)(v62 + (((v61 & *(_DWORD *)(v62 + 8)) + 1LL) << 6));
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v63;
  _InterlockedIncrement(v63);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v62) )
  {
    v124 = (KSPIN_LOCK *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) + 768LL);
    _InterlockedDecrement(*(volatile signed __int32 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v124, (PKLOCK_QUEUE_HANDLE)(v5 + 312));
    _InterlockedIncrement(*(volatile signed __int32 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v5 + 312));
  }
  v64 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) + 1168LL);
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v64;
  *(_OWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = 0LL;
  for ( i = RtlLookupEntryHashTable(v64, v59, (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)(v5 + 240));
        i;
        i = RtlGetNextEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
              (PRTL_DYNAMIC_HASH_TABLE_CONTEXT)(v5 + 240)) )
  {
    p_Signature = (volatile signed __int32 *)&i[-5].Signature;
    if ( !memcmp(
            i[-4].Linkage.Blink,
            *(const void **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
            *(unsigned int *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18))
      && (*((_BYTE *)p_Signature + 41) & 4) == 0
      && (p_Signature[10] & 8) == 0
      && *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) == *(_QWORD *)p_Signature
      && *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) + 20LL) == *((_DWORD *)p_Signature + 6) )
    {
      _InterlockedIncrement(p_Signature + 34);
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_91;
    }
  }
  p_Signature = 0LL;
LABEL_91:
  _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(*(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 0x20) & *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) + 776LL))
                                                    + 1LL) << 6)
                                                  + *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40)
                                                  + 768));
  KeLowerIrql(*(_BYTE *)v5);
  *(_QWORD *)(v12 + 200) = p_Signature;
  if ( !p_Signature )
  {
    v28 = (int **)(v12 + 208);
    NextHopAndSource = IppFindNextHopAndSource(
                         **(_QWORD **)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) + 8LL),
                         *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) + 8LL),
                         *(_QWORD *)(v12 + 240),
                         v46,
                         *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                         v154,
                         v12 + 208,
                         v5 + 120,
                         0LL,
                         0LL);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NextHopAndSource;
    if ( NextHopAndSource >= 0 )
    {
      v115 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
      *(_BYTE *)(v12 + 176) |= 0xC0u;
      *(_QWORD *)(v12 + 216) = v115;
      goto LABEL_18;
    }
    v7 = a3;
    goto LABEL_210;
  }
  *(_BYTE *)(v12 + 176) |= 0x20u;
  v67 = **(_QWORD **)(*(_QWORD *)p_Signature + 8LL) + 768LL;
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v67;
  *(_BYTE *)v5 = KfRaiseIrql(2u);
  v68 = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v68;
  v69 = (volatile signed __int32 *)(v67 + (((*(_DWORD *)(v67 + 8) & v68) + 1LL) << 6));
  *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v69;
  _InterlockedIncrement(v69);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v67) )
  {
    _InterlockedDecrement(*(volatile signed __int32 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v67, (PKLOCK_QUEUE_HANDLE)(v5 + 336));
    _InterlockedIncrement(*(volatile signed __int32 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v5 + 336));
  }
  v70 = *((_QWORD *)p_Signature + 28);
  if ( v70 )
  {
    if ( *(_DWORD *)v70 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v70 + 32), 1);
    }
    else if ( *(_DWORD *)v70 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v70 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(*(_DWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                           + 0x68)
                                                                               + 8LL) & *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                  + 0x20))
                                                    + 1LL) << 6)
                                                  + *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68)));
  KeLowerIrql(*(_BYTE *)v5);
  v28 = (int **)(v12 + 208);
  *(_QWORD *)(v12 + 208) = v70;
  if ( !v70 )
  {
    v7 = a3;
    v75 = -1073741275;
    goto LABEL_211;
  }
  v71 = *(_QWORD **)(v12 + 200);
  *(_BYTE *)(v12 + 176) |= 0x80u;
  *(_QWORD *)(v12 + 216) = *v71;
LABEL_18:
  v7 = a3;
  if ( (*(_BYTE *)(v12 + 177) & 0x10) != 0 && **v28 == 1701736521 )
  {
    v126 = RtlCompareMemory(*v28 + 52, *(const void **)(v12 + 240), *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    v24 = (__int64 *)*(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
    if ( (__int64 *)v126 != v24 )
    {
      v75 = *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_211:
      v112 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      v113 = IppGetPacketCount(v112, v24);
      *(_DWORD *)(v114 + 148) += v113;
      if ( v119 == 271 )
        v119 = 267;
      goto LABEL_208;
    }
  }
  if ( (*(_WORD *)(v12 + 50) || *(_WORD *)(v12 + 48))
    && *(_QWORD *)(*(_QWORD *)a5 + 160LL)
    && (*(_DWORD *)(*(_QWORD *)a5 + 160LL) & 0x40000000) == 0
    && (*(_DWORD *)(*((_QWORD *)*v28 + 1) + 836LL) & 0xC) != 4 )
  {
    v75 = -1073741637;
    v119 = 266;
    goto LABEL_207;
  }
  v29 = *(_QWORD *)(v12 + 216);
  *(_QWORD *)(v12 + 192) = **(_QWORD **)(v29 + 8);
  v30 = *v28;
  v31 = **v28;
  if ( v31 == 1701736521 )
  {
    v32 = v30[9];
  }
  else if ( v31 == 1634496585 )
  {
    v32 = v30[6];
  }
  else
  {
    v32 = 3;
  }
  *(_DWORD *)(v12 + 248) = v32;
  if ( *(_WORD *)(a5 + 64) && *(_WORD *)(a5 + 56) == 6 )
    *(_BYTE *)(v12 + 89) |= 1u;
  v33 = *(_QWORD *)(v12 + 200);
  if ( v33 && (*(_BYTE *)(v33 + 40) & 0x20) != 0 )
  {
    *(_BYTE *)(v12 + 88) &= ~4u;
    *(_BYTE *)(v12 + 89) |= 8u;
  }
  if ( *(_DWORD *)(v12 + 36) == -1 )
  {
    if ( v32 == 3 )
    {
      *(_DWORD *)(v12 + 36) = 1;
    }
    else
    {
      LODWORD(v30) = *(unsigned __int8 *)(*((_QWORD *)v30 + 1) + 456LL);
      if ( (_BYTE)v30 )
        v34 = (unsigned __int8)v30;
      else
        v34 = *(unsigned __int8 *)(*(_QWORD *)(v12 + 192) + 65LL);
      *(_DWORD *)(v12 + 36) = v34;
    }
  }
  if ( *(_DWORD *)(v12 + 40) == 255 )
    *(_DWORD *)(v12 + 40) = 0;
  if ( !*(_BYTE *)(a5 + 194) )
  {
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v29;
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v19;
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_DWORD *)(v12 + 248);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = *v28;
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = *((_QWORD *)*v28 + 1);
    v35 = **v28 == 1701736521 ? *(_DWORD *)(*((_QWORD *)*v28 + 2) + 24LL) : 0;
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v35;
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = **v28 == 1634496585
                                                                       && ((v93 = *(_DWORD *)(v12 + 248), v93 == 3)
                                                                        && (*(_BYTE *)(v12 + 178) & 0x10) != 0
                                                                        || v93 == 4
                                                                        && (*(_BYTE *)(v12 + 178) & 0x20) != 0
                                                                        || (unsigned int)(v93 - 3) > 1);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = *(_QWORD *)(v12 + 200);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *(_DWORD *)(a5 + 144);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = *(_QWORD *)(a5 + 72);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = *(_DWORD *)(a5 + 68);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = *(_QWORD *)(v12 + 64);
    *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = *(_DWORD *)(v12 + 44);
    *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD4) = *(_DWORD *)(v12 + 32) == 6
                                                                       && *(_QWORD *)(a5 + 16);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = *(_QWORD *)(v12 + 8);
    v36 = IppInspectLocalDatagramsOut(
            *(unsigned int *)(a3 + 24),
            v5 + 128,
            *(unsigned int *)(v12 + 32),
            a4,
            v12 + 180,
            *(_DWORD *)(v12 + 188));
    if ( v36 >= 1 )
    {
      if ( (unsigned int)(v36 - 1) > 1 )
      {
        v75 = *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        v119 = *(_DWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      else
      {
        v75 = -1073741285;
        v119 = 9;
      }
      goto LABEL_207;
    }
  }
  if ( (*(_BYTE *)(v12 + 178) & 2) == 0 )
  {
    v37 = *(_QWORD *)(v12 + 8);
    if ( *(_QWORD *)(v37 + 168) )
    {
      v38 = *v28;
      *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = 0;
      NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                    v37,
                                    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v38 + 1) + 40LL) + 32LL),
                                    v5 + 20);
      if ( !*(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) )
      {
        *(_BYTE *)(v12 + 178) |= 2u;
        *(_DWORD *)(v12 + 40) = NetBufferListTrafficClass;
      }
    }
    if ( (*(_BYTE *)(v12 + 178) & 2) == 0 )
    {
      v41 = *(_WORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
LABEL_60:
      *((_QWORD *)&v40 + 1) = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      v42 = (unsigned int)dword_1C01C9064;
      goto LABEL_49;
    }
  }
  *((_QWORD *)&v40 + 1) = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
  v41 = *(_WORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
  v42 = (unsigned int)dword_1C01C9064;
  *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
  if ( (DWORD2(v40) & 0x40000) == 0 )
    goto LABEL_49;
  if ( v41 == 2 )
  {
    if ( (_DWORD)v42 == 1 )
    {
      Template_pqqqqqbqbqqq(
        (_DWORD)v30,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        1,
        a5,
        *(_WORD *)(a5 + 56),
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
      goto LABEL_60;
    }
  }
  else if ( (_DWORD)v42 == 1 )
  {
    Template_pqqqqqbqbqqq(
      *(unsigned __int16 *)(a5 + 56),
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      1,
      a5,
      *(_WORD *)(a5 + 56),
      v41,
      0,
      0,
      0,
      0LL,
      0,
      0LL,
      23,
      1,
      6);
    goto LABEL_60;
  }
LABEL_49:
  if ( !*(_BYTE *)(a5 + 193) )
    goto LABEL_50;
  v82 = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 136LL);
  if ( (v82 & 0x400000) != 0 )
  {
    if ( (DWORD2(v40) & 0x40000) != 0 )
    {
      if ( v41 == 2 )
      {
        if ( (_DWORD)v42 == 1 )
          Template_pqqqqqbqbqqq(
            v82,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            1,
            a5,
            *(_WORD *)(a5 + 56),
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
        goto LABEL_50;
      }
      if ( (_DWORD)v42 == 1 )
      {
        v164 = 6;
        v162 = 24;
        v161 = 0LL;
        v160 = 0;
        v159 = 0LL;
        v158 = 0;
LABEL_397:
        LOBYTE(v157) = 0;
        LOBYTE(v156) = 0;
        v155 = v41;
        goto LABEL_398;
      }
    }
  }
  else
  {
    v83 = *(_QWORD *)(a5 + 40);
    v84 = *(__int64 **)(a5 + 32);
    *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v84;
    if ( v83 && v84 )
    {
      v85 = *(_QWORD *)(v83 + 8);
      if ( *(_DWORD *)v83 == 1701736521 )
      {
        v86 = *(_DWORD *)(v83 + 36);
        if ( v86 == 1 )
        {
          v42 = *(unsigned int *)(v83 + 64);
          v87 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          *((_QWORD *)&v40 + 1) = (unsigned int)(*(_DWORD *)(v83 + 64) - 5);
          if ( *(_DWORD *)(v83 + 64) == 5 )
          {
            v40 = v87 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
            if ( (unsigned int)(v87 / 0x1F4) - *(_DWORD *)(v83 + 32) <= *(_DWORD *)(v85 + 444) )
            {
LABEL_134:
              *(_DWORD *)(v83 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              *((_QWORD *)&v40 + 1) = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
              v42 = (unsigned int)dword_1C01C9064;
              goto LABEL_135;
            }
          }
          else if ( *(_DWORD *)(v83 + 64) == 6 )
          {
            goto LABEL_134;
          }
          if ( (unsigned int)v42 <= 1 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              goto LABEL_50;
            if ( v41 == 2 )
            {
              if ( dword_1C01C9064 != 1 )
                goto LABEL_50;
              v42 = v84[2];
              v164 = 4;
              v162 = 12;
              v161 = 0LL;
              v160 = 0;
              v159 = 0LL;
              v158 = 0;
              v157 = *(_DWORD *)v42;
              v156 = ***(_DWORD ***)(*v84 + 16);
              v155 = 2;
              goto LABEL_398;
            }
            v130 = dword_1C01C9064 == 1;
            goto LABEL_304;
          }
          IppResolveNeighbor(v83, 0LL, 0);
          *((_QWORD *)&v40 + 1) = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
          v42 = (unsigned int)dword_1C01C9064;
          v84 = *(__int64 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        }
        else if ( v86 != 3
               || *(_DWORD *)(v83 + 64) != 6
               || *(int *)(a3 + 17584) < 1
               || (v127 = *(_QWORD *)(*v84 + 8), v85 != v127)
               || (*(_BYTE *)(v127 + 402) & 8) != 0
               || *(_DWORD *)(v85 + 32) > 1u )
        {
          if ( (DWORD2(v40) & 0x40000) == 0 )
            goto LABEL_50;
          if ( v41 == 2 )
            goto LABEL_299;
LABEL_302:
          v130 = (_DWORD)v42 == 1;
LABEL_304:
          if ( !v130 )
            goto LABEL_50;
          BYTE8(v40) = v41;
          v131 = *(__int64 **)(*v84 + 16);
          *(_QWORD *)&v40 = v84[2];
          v163 = 12;
          goto LABEL_306;
        }
      }
      else
      {
        v130 = *(_DWORD *)(v83 + 24) == 1;
        *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 1;
        if ( !v130 || !*(_BYTE *)(a5 + 195) )
          goto LABEL_325;
      }
LABEL_135:
      v88 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      if ( v88 )
      {
        if ( (*(_BYTE *)(v88 + 45) & 0x10) != 0 && *(_WORD *)(a5 + 56) == 17 && *(_DWORD *)(v83 + 36) != 3 )
        {
          if ( (DWORD2(v40) & 0x40000) != 0 )
          {
            if ( v41 == 2 )
            {
              if ( (_DWORD)v42 == 1 )
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*v84 + 16),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v84[2],
                  a5,
                  17,
                  2,
                  ***(_DWORD ***)(*v84 + 16),
                  *(_DWORD *)v84[2],
                  0,
                  0LL,
                  0,
                  0LL,
                  16,
                  1,
                  4);
            }
            else if ( (_DWORD)v42 == 1 )
            {
              Template_pqqqqqbqbqqq(
                *(_QWORD *)(*v84 + 16),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                16,
                a5,
                17,
                v41,
                0,
                0,
                16,
                **(_QWORD **)(*v84 + 16),
                16,
                v84[2],
                16,
                1,
                6);
            }
          }
          goto LABEL_50;
        }
        v88 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      }
      if ( *(_DWORD *)(v83 + 36) == 3 && v88 && *(_WORD *)(v88 + 40) != 0xFFFF && !*(_DWORD *)(v12 + 36) )
      {
LABEL_325:
        if ( (DWORD2(v40) & 0x40000) == 0 )
          goto LABEL_50;
        if ( v41 == 2 )
        {
LABEL_299:
          if ( (_DWORD)v42 != 1 )
            goto LABEL_50;
          v42 = v84[2];
          v128 = *v84;
          v164 = 4;
          v162 = 12;
          goto LABEL_301;
        }
        goto LABEL_302;
      }
      v89 = 2LL * *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                          + 8
                                          * *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48)
                                          + 5))
        || **(_DWORD **)(a5 + 40) == 1634496585
        && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v89 + 4)) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_50;
        *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        if ( WORD4(v40) == 2 )
        {
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v129 = *(__int64 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
          v164 = 4;
          v162 = 11;
          v42 = v129[2];
          v128 = *v129;
          goto LABEL_301;
        }
        if ( dword_1C01C9064 != 1 )
          goto LABEL_50;
        v132 = *(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v163 = 11;
        v131 = *(__int64 **)(*v132 + 16LL);
        *(_QWORD *)&v40 = v132[2];
LABEL_306:
        v133 = *(unsigned __int16 *)(a5 + 56);
        goto LABEL_307;
      }
      v90 = *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
      if ( !v90 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v85 + 40) + 20LL) != 6 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_50;
          *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          if ( WORD4(v40) != 2 )
          {
            if ( dword_1C01C9064 != 1 )
              goto LABEL_50;
            v136 = *(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
            v163 = 25;
            v131 = *(__int64 **)(*v136 + 16LL);
            *(_QWORD *)&v40 = v136[2];
            goto LABEL_306;
          }
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v135 = *(__int64 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
          v164 = 4;
          v162 = 25;
          v42 = v135[2];
          v128 = *v135;
          goto LABEL_301;
        }
        v91 = *(_WORD *)(a5 + 56);
        if ( v91 == 6 )
        {
          if ( (*(_BYTE *)(v85 + 120) & 0x20) == 0 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
              if ( WORD4(v40) == 2 )
              {
                if ( dword_1C01C9064 == 1 )
                  Template_pqqqqqbqbqqq(
                    *(_QWORD *)(**(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                    a5,
                    6,
                    2,
                    ***(_DWORD ***)(**(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                    **(_DWORD **)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                    0,
                    0LL,
                    0,
                    0LL,
                    1,
                    1,
                    4);
              }
              else if ( dword_1C01C9064 == 1 )
              {
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(**(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  16,
                  a5,
                  6,
                  SBYTE8(v40),
                  0,
                  0,
                  16,
                  **(_QWORD **)(**(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                  16,
                  *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 16LL),
                  1,
                  1,
                  6);
              }
            }
            goto LABEL_50;
          }
        }
        else if ( (*(_BYTE *)(v85 + 403) & 4) == 0 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_50;
          *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          if ( WORD4(v40) == 2 )
          {
            if ( dword_1C01C9064 != 1 )
              goto LABEL_50;
            v137 = *(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
            v164 = 4;
            v162 = 2;
            v42 = v137[2];
            v161 = 0LL;
            v160 = 0;
            v159 = 0LL;
            v158 = 0;
            v157 = *(_DWORD *)v42;
            v138 = v91;
            v156 = ***(_DWORD ***)(*v137 + 16LL);
            v155 = 2;
LABEL_399:
            Template_pqqqqqbqbqqq(
              v138,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v42,
              a5,
              v138,
              v155,
              v156,
              v157,
              v158,
              v159,
              v160,
              v161,
              v162,
              1,
              v164);
            goto LABEL_50;
          }
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v134 = *(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
          v133 = v91;
          v163 = 2;
          v131 = *(__int64 **)(*v134 + 16LL);
          *(_QWORD *)&v40 = v134[2];
LABEL_307:
          Template_pqqqqqbqbqqq(
            (_DWORD)v131,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v133,
            a5,
            v133,
            SBYTE8(v40),
            0,
            0,
            16,
            *v131,
            16,
            v40,
            v163,
            1,
            6);
          goto LABEL_50;
        }
      }
      if ( *(_DWORD *)(v85 + 424) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_50;
        *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        if ( WORD4(v40) != 2 )
        {
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v140 = *(_QWORD **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
          v163 = 14;
          v131 = *(__int64 **)(*v140 + 16LL);
          *(_QWORD *)&v40 = v140[2];
          goto LABEL_306;
        }
        if ( dword_1C01C9064 != 1 )
          goto LABEL_50;
        v139 = *(__int64 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v164 = 4;
        v162 = 14;
        v42 = v139[2];
        v128 = *v139;
        goto LABEL_301;
      }
      v94 = *(__int64 **)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      if ( (v94[5] & 8) != 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_50;
        *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        if ( WORD4(v40) != 2 )
        {
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v131 = *(__int64 **)(*v94 + 16);
          *(_QWORD *)&v40 = v94[2];
          v163 = 13;
          goto LABEL_306;
        }
        if ( dword_1C01C9064 != 1 )
          goto LABEL_50;
        v42 = v94[2];
        v128 = *v94;
        v164 = 4;
        v162 = 13;
        goto LABEL_301;
      }
      *((_QWORD *)&v40 + 1) = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      if ( !*((_QWORD *)&v40 + 1)
        || **((_QWORD **)&v40 + 1)
        || *(_QWORD *)(*((_QWORD *)&v40 + 1) + 112LL)
        || (v95 = *(_QWORD **)(*((_QWORD *)&v40 + 1) + 8LL)) == 0LL
        || *v95
        || *(_DWORD *)(*((_QWORD *)&v40 + 1) + 140LL) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_50;
        *((_QWORD *)&v40 + 1) = *(unsigned __int16 *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        if ( WORD4(v40) != 2 )
        {
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v131 = *(__int64 **)(*v94 + 16);
          *(_QWORD *)&v40 = v94[2];
          v163 = 26;
          goto LABEL_306;
        }
        if ( dword_1C01C9064 != 1 )
          goto LABEL_50;
        v42 = v94[2];
        v128 = *v94;
        v164 = 4;
        v162 = 26;
LABEL_301:
        v161 = 0LL;
        v160 = 0;
        v159 = 0LL;
        v158 = 0;
        v157 = *(_DWORD *)v42;
        v156 = ***(_DWORD ***)(v128 + 16);
        v155 = 2;
LABEL_398:
        v138 = *(unsigned __int16 *)(a5 + 56);
        goto LABEL_399;
      }
      if ( !*(_DWORD *)(*((_QWORD *)&v40 + 1) + 208LL) )
        *(_QWORD *)(*((_QWORD *)&v40 + 1) + 208LL) = *((unsigned int *)v94 + 3);
      v96 = (int *)a3;
      v42 = *(_QWORD *)(*((_QWORD *)&v40 + 1) + 8LL);
      v97 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v89 + 2);
      v98 = *(unsigned __int16 *)(a3 + 28);
      if ( v90 )
      {
        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(
                             *(_QWORD *)(a5 + 8),
                             (unsigned __int16)v98,
                             *((_QWORD *)&v40 + 1)) )
          goto LABEL_50;
        v96 = (int *)a3;
      }
      else
      {
        if ( *((_DWORD *)v94 + 37) < *(_DWORD *)(*(_QWORD *)(v83 + 16) + 84LL) )
        {
          if ( (int *)a3 != &Ipv4Global || (v141 = 240, (v94[5] & 0x10) != 0) )
            v141 = *(_DWORD *)(v85 + 452);
          v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
          if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v94 + 38) >= v141 )
            goto LABEL_369;
          v96 = (int *)a3;
        }
        if ( *(_WORD *)(a5 + 56) == 17 && *(_DWORD *)(v42 + 24) > (unsigned int)(*((_DWORD *)v94 + 37) - v97) )
        {
LABEL_369:
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_50;
          if ( (_WORD)v98 != 2 )
          {
            if ( dword_1C01C9064 != 1 )
              goto LABEL_50;
            BYTE8(v40) = *(_WORD *)(a3 + 28);
            v131 = *(__int64 **)(*v94 + 16);
            *(_QWORD *)&v40 = v94[2];
            v163 = 4;
            goto LABEL_306;
          }
          if ( dword_1C01C9064 != 1 )
            goto LABEL_50;
          v42 = v94[2];
          v128 = *v94;
          v164 = 4;
          v162 = 4;
          goto LABEL_301;
        }
      }
      if ( !*(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
      {
        v99 = *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
        if ( v99 )
        {
          *(_DWORD *)(v12 + 96) = *(_DWORD *)(a5 + 52);
          *(_WORD *)(v12 + 92) = *(_WORD *)(a5 + 48);
          IppPreparePacketChecksum(v96, v12, v42, v98);
          v96 = (int *)a3;
        }
        IpNlpFastContinueSendDatagram(
          v99,
          v97,
          v85,
          (_QWORD *)a5,
          v96,
          v83,
          a2,
          *(_DWORD *)(v12 + 36),
          v10,
          0,
          (int *)v12);
        goto LABEL_51;
      }
      goto LABEL_50;
    }
    if ( (DWORD2(v40) & 0x40000) != 0 )
    {
      if ( v41 == 2 )
      {
        if ( (_DWORD)v42 == 1 )
        {
          if ( v84 )
          {
            v142 = *(_DWORD *)v84[2];
            v143 = ***(_DWORD ***)(*v84 + 16);
          }
          else
          {
            LOBYTE(v142) = 0;
            v143 = 0;
          }
          Template_pqqqqqbqbqqq(
            v143,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            1,
            a5,
            *(_WORD *)(a5 + 56),
            2,
            v143,
            v142,
            0,
            0LL,
            0,
            0LL,
            12,
            1,
            4);
        }
        goto LABEL_50;
      }
      if ( (_DWORD)v42 == 1 )
      {
        if ( v84 )
        {
          v144 = *v84;
          v145 = v84[2];
          v146 = 16;
          v42 = **(_QWORD **)(v144 + 16);
        }
        else
        {
          v145 = 0LL;
          *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
          v42 = 0LL;
          v146 = 0;
        }
        v164 = 6;
        v162 = 12;
        v161 = v145;
        v160 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
        v159 = v42;
        v158 = v146;
        goto LABEL_397;
      }
    }
  }
LABEL_50:
  *(_DWORD *)(v12 + 96) = *(_DWORD *)(a5 + 52);
  *(_WORD *)(v12 + 92) = *(_WORD *)(a5 + 48);
  *(_WORD *)(v12 + 100) = *(_WORD *)(a5 + 56);
  IppPacketizeDatagrams(v12, *((_QWORD *)&v40 + 1), v42);
LABEL_51:
  if ( *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x15) )
  {
    FsbFree(v12);
    v153 = *(_QWORD *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
    if ( v153 )
      FsbFree(v153);
  }
  else
  {
    --*v10;
  }
  v43 = *(_BYTE *)(((unsigned __int64)v165 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
LABEL_54:
  KeLowerIrql(v43);
}

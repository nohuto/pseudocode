/*
 * XREFs of IppSendDatagramsCommon @ 0x1C00387F0
 * Callers:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IpNlpFastSendDatagram @ 0x1C00373C0 (IpNlpFastSendDatagram.c)
 *     IpNlpSendDatagrams @ 0x1C00387A0 (IpNlpSendDatagrams.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     IppInspectInjectRawSend @ 0x1C0151AA0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C0151BF0 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01727B0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0174490 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppFindPathUnderLock @ 0x1C003701C (IppFindPathUnderLock.c)
 *     IppProcessRawData @ 0x1C00371CC (IppProcessRawData.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0037840 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C003C510 (IppPreparePacketChecksum.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppValidateRouteLookup @ 0x1C0068E8C (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IppProcessAncillaryData @ 0x1C0078F20 (IppProcessAncillaryData.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00BAECC (Template_pqqqqqbqbqqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppFindNextHopAndSource @ 0x1C01555DC (IppFindNextHopAndSource.c)
 *     IppValidatePath @ 0x1C0156A70 (IppValidatePath.c)
 */

void __fastcall IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r15
  KIRQL v9; // r14
  int *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  int *v13; // r12
  char v14; // cl
  char v15; // cl
  __int16 v16; // r14
  _QWORD *v17; // rax
  const void *v18; // rdx
  __int64 v19; // r15
  __int64 v20; // rdx
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // r14
  int v24; // ecx
  __int16 v25; // r14
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rax
  int **v29; // r14
  __int64 v30; // r9
  int *v31; // rcx
  int v32; // eax
  int v33; // edx
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // r9
  int *v39; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  __int64 v41; // rdx
  __int16 v42; // r12
  __int64 v43; // r8
  KIRQL v44; // cl
  __int64 v45; // r14
  __int64 v46; // r13
  __int64 v47; // r15
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // r12
  char v51; // r9
  unsigned __int16 v52; // r9
  __int64 v53; // r10
  _QWORD *v54; // rax
  int *v55; // rcx
  int v56; // r12d
  __int64 v57; // rax
  int v58; // eax
  __int64 v59; // rax
  int v60; // eax
  _QWORD *v61; // r12
  __int64 v62; // r14
  KIRQL v63; // al
  unsigned int LockArray_high; // r13d
  volatile signed __int32 *v65; // rax
  __int64 v66; // r12
  KIRQL v67; // cl
  int v68; // eax
  int v69; // ecx
  int v70; // r8d
  int v71; // r9d
  int v72; // ecx
  int v73; // eax
  __int64 v74; // r13
  int v75; // eax
  int v76; // eax
  unsigned __int16 v77; // ax
  __int64 v78; // rax
  int v79; // eax
  void *v80; // rcx
  void *v81; // rcx
  void *v82; // rcx
  _QWORD *v83; // r14
  _QWORD *v84; // rcx
  _QWORD *v85; // rax
  _QWORD *v86; // rdi
  __int64 v87; // rdx
  __int64 v88; // rcx
  unsigned __int16 v89; // cx
  char *PoolWithTagPriority; // rax
  char *v91; // r12
  unsigned __int16 v92; // ax
  unsigned __int16 v93; // ax
  KIRQL v94; // cl
  __int64 v95; // r14
  _QWORD *v96; // rcx
  __int64 v97; // rdx
  int v98; // eax
  _LIST_ENTRY *v99; // r12
  const void *v100; // r13
  __int64 Flink; // r15
  __int64 Flink_high; // r14
  unsigned int v103; // esi
  KIRQL v104; // al
  unsigned int v105; // edi
  _LIST_ENTRY **PathUnderLock; // rsi
  KIRQL v107; // cl
  __int64 NextHopFromPath; // rax
  _QWORD *v109; // rax
  __int64 v110; // rax
  int PacketCount; // eax
  __int64 v112; // r8
  __int64 v113; // rdx
  char v114; // cl
  char *v115; // rax
  char *v116; // r13
  int v117; // eax
  int NextHopAndSource; // eax
  __int64 v119; // rax
  __int64 v120; // rax
  SIZE_T v121; // rax
  __int64 v122; // rcx
  bool v123; // zf
  bool v124; // zf
  int v125; // r8d
  __int16 v126; // r14
  int v127; // ecx
  unsigned int v128; // r9d
  __int64 v129; // r8
  __int64 v130; // rax
  int v131; // edx
  int v132; // ecx
  int v133; // r9d
  __int64 v134; // rdx
  __int64 v135; // rcx
  int v136; // [rsp+28h] [rbp-98h]
  char v137; // [rsp+28h] [rbp-98h]
  int v138; // [rsp+30h] [rbp-90h]
  int v139; // [rsp+38h] [rbp-88h]
  int v140; // [rsp+40h] [rbp-80h]
  __int64 v141; // [rsp+48h] [rbp-78h]
  int v142; // [rsp+50h] [rbp-70h]
  __int64 v143; // [rsp+58h] [rbp-68h]
  char v144; // [rsp+60h] [rbp-60h]
  char v145; // [rsp+60h] [rbp-60h]
  char v146; // [rsp+70h] [rbp-50h]
  _BYTE v147[2]; // [rsp+C0h] [rbp+0h] BYREF

  v5 = (unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL;
  v6 = a5;
  *(_DWORD *)(v5 + 8) = 0;
  v7 = a3;
  *(_BYTE *)(v5 + 13) = 0;
  *(_BYTE *)v5 = 0;
  v8 = *(_QWORD *)a5;
  *(_QWORD *)(v5 + 24) = *(_QWORD *)a5;
  *(_QWORD *)(v5 + 48) = 0LL;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_BYTE *)(v5 + 4) = 0;
  v9 = KfRaiseIrql(2u);
  *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) = v9;
  v10 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v10;
  v11 = *v10;
  if ( (int)v11 >= 3 )
  {
    v12 = FsbAllocateAtDpcLevel(*(_QWORD *)(v7 + 18072));
    if ( !v12 )
    {
      LOBYTE(v113) = 1;
      *(_DWORD *)(v8 + 140) = -1073741670;
      NetioDereferenceNetBufferListChain(v8, v113);
      v44 = v9;
      goto LABEL_53;
    }
    v13 = *(int **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD) = 1;
  }
  else
  {
    v12 = (__int64)&v10[80 * v11 + 2];
    v13 = &v10[38 * v11 + 242];
    *v10 = v11 + 1;
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v13;
  }
  memset((void *)v12, 0, 0x140uLL);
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
  *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v16;
  *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v16 & 1;
  v17 = *(_QWORD **)(a5 + 16);
  if ( v17 )
  {
    *(_QWORD *)(v12 + 180) = *v17;
    *(_DWORD *)(v12 + 188) = *(_DWORD *)(a5 + 60);
  }
  else
  {
    v68 = IppProcessRawData(v7, a5, v12);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v68;
    v71 = v68;
    if ( v68 < 0 )
    {
LABEL_155:
      *(_DWORD *)(v8 + 140) = v71;
      v80 = *(void **)(v12 + 64);
      if ( v80 )
      {
        ExFreePoolWithTag(v80, 0);
        *(_QWORD *)(v12 + 64) = 0LL;
      }
      v81 = *(void **)(v12 + 72);
      if ( v81 )
      {
        ExFreePoolWithTag(v81, 0);
        *(_QWORD *)(v12 + 72) = 0LL;
      }
      v82 = *(void **)(v12 + 80);
      if ( v82 )
      {
        ExFreePoolWithTag(v82, 0);
        *(_QWORD *)(v12 + 80) = 0LL;
      }
      *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
      v83 = (_QWORD *)(v5 + 80);
      v84 = (_QWORD *)v12;
      do
      {
        v85 = (_QWORD *)v84[1];
        v86 = (_QWORD *)*v84;
        if ( v85 )
        {
          *v83 = v85;
          v83 = v85;
        }
        IppFreePacket(v84);
        v84 = v86;
      }
      while ( v86 );
      v88 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      if ( v88 )
      {
        LOBYTE(v87) = 1;
        NetioDereferenceNetBufferListChain(v88, v87);
      }
      goto LABEL_50;
    }
    v123 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v123 )
    {
      if ( v16 == 2 )
      {
        if ( dword_1C01B8064 == 1 )
          Template_pqqqqqbqbqqq(
            v69,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v70,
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
      else if ( dword_1C01B8064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v70,
          a5,
          *(_WORD *)(a5 + 56),
          v16,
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
    v123 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v123 )
    {
      if ( v16 == 2 )
      {
        if ( dword_1C01B8064 == 1 )
          Template_pqqqqqbqbqqq(
            0,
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
      else if ( dword_1C01B8064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          v16,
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
    LOBYTE(v22) = 1;
    v73 = IppProcessAncillaryData(v7, *(_QWORD *)(a5 + 72), *(_DWORD *)(a5 + 68), v22, v12);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v73;
    v71 = v73;
    if ( v73 < 0 )
      goto LABEL_234;
  }
  v23 = *(_QWORD *)(a5 + 24);
  v24 = 16;
  *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 16LL;
  if ( !v23 )
  {
    v25 = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
    goto LABEL_10;
  }
  *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v23;
  v123 = (*(_BYTE *)(v12 + 176) & 2) == 0;
  *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
  if ( !v123 )
  {
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
    goto LABEL_104;
  }
  if ( *(_DWORD *)(v12 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(v7 + 176))(v12 + 224) == 3 )
    {
      v79 = *(__int16 *)(v23 + 40);
      *(_DWORD *)(v12 + 36) = v79;
      if ( !v79 )
        *(_BYTE *)(v12 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(v12 + 36) = *(__int16 *)(v23 + 42);
    }
  }
  v123 = (*(_BYTE *)(v12 + 89) & 8) == 0;
  v58 = *(_DWORD *)(v23 + 44);
  *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v58;
  if ( !v123 )
  {
    v114 = (*(_BYTE *)(v12 + 88) ^ *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28)) & 4 ^ *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29) |= 8u;
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v114;
    v58 = *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
  }
  *(_DWORD *)(v12 + 88) = v58;
  if ( *(_WORD *)(v23 + 52) || *(_WORD *)(v23 + 66) )
  {
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v23 + 112));
    if ( !*(_QWORD *)(v12 + 72) )
    {
      v89 = *(_WORD *)(v23 + 52);
      if ( v89 )
      {
        PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v89, 0x676E7049u, LowPoolPriority);
        v91 = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          v13 = *(int **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741670;
          goto LABEL_181;
        }
        memmove(PoolWithTagPriority, *(const void **)(v23 + 56), *(unsigned __int16 *)(v23 + 52));
        *(_QWORD *)(v12 + 72) = v91;
        *(_WORD *)(v12 + 48) = *(_WORD *)(v23 + 52);
        v92 = *(_WORD *)(v23 + 64);
        if ( v92 )
          *(_QWORD *)(v12 + 240) = &v91[v92];
        v13 = *(int **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      }
    }
    *(_BYTE *)(v12 + 177) ^= (*(_BYTE *)(v12 + 177) ^ (16 * *(_BYTE *)(v23 + 80))) & 0x10;
    if ( !*(_QWORD *)(v12 + 80) )
    {
      v93 = *(_WORD *)(v23 + 66);
      if ( v93 )
      {
        v115 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v93, 0x676E7049u, LowPoolPriority);
        v116 = v115;
        if ( v115 )
        {
          memmove(v115, *(const void **)(v23 + 72), *(unsigned __int16 *)(v23 + 66));
          *(_QWORD *)(v12 + 80) = v116;
          *(_WORD *)(v12 + 50) = *(_WORD *)(v23 + 66);
          *(_QWORD *)(v12 + 240) = v116 + 8;
        }
        else
        {
          *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741670;
        }
        v7 = a3;
      }
    }
LABEL_181:
    v94 = *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 5);
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 120));
    KeLowerIrql(v94);
    v71 = *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v71 < 0 )
      goto LABEL_234;
    goto LABEL_103;
  }
  *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
LABEL_103:
  v24 = 16;
LABEL_104:
  v59 = v23;
  v25 = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
  if ( (*(_BYTE *)(v59 + 45) & 0x10) == 0 )
  {
    v123 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v123 )
    {
      if ( v25 == 2 )
      {
        if ( dword_1C01B8064 == 1 )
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
      }
      else if ( dword_1C01B8064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          v25,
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
LABEL_10:
  if ( *(_DWORD *)(a5 + 176) )
  {
    v123 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    if ( !v123 )
    {
      if ( v25 == 2 )
      {
        if ( dword_1C01B8064 == 1 )
          Template_pqqqqqbqbqqq(
            v24,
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
      else if ( dword_1C01B8064 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a5 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          a5,
          *(_WORD *)(a5 + 56),
          v25,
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
    v117 = IppProcessAncillaryData(v7, *(_QWORD *)(a5 + 184), *(_DWORD *)(a5 + 176), 0, v12);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v117;
    v71 = v117;
    if ( v117 < 0 )
      goto LABEL_234;
  }
  if ( !*(_QWORD *)(v12 + 240) )
    *(_QWORD *)(v12 + 240) = v19;
  v26 = *(unsigned __int16 *)(a5 + 56);
  *(_DWORD *)(v12 + 32) = v26;
  v27 = *(_QWORD *)(a5 + 32);
  *(_QWORD *)(v12 + 200) = v27;
  if ( !v27 )
  {
    if ( *(_QWORD *)(a5 + 40) )
    {
      v29 = (int **)(v12 + 208);
      *(_QWORD *)(v12 + 216) = *(_QWORD *)(a5 + 120);
      *(_QWORD *)(v12 + 208) = *(_QWORD *)(a5 + 40);
      goto LABEL_17;
    }
    if ( v26 != 6
      || *(_DWORD *)(a5 + 68)
      || (v95 = *(_QWORD *)(a5 + 120),
          (*(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v95) == 0LL) )
    {
      if ( !v13 )
      {
        v120 = FsbAllocateAtDpcLevel(*(_QWORD *)(v7 + 18080));
        *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v120;
        v13 = (int *)v120;
        if ( !v120 )
          goto LABEL_200;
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
      v60 = IppJoinPath(v7, (__int64)v13);
      *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v60;
      if ( v60 < 0 )
        goto LABEL_200;
      v61 = (_QWORD *)*((_QWORD *)v13 + 15);
      *(_BYTE *)(v12 + 176) |= 0x20u;
      *(_QWORD *)(v12 + 200) = v61;
      *(_QWORD *)(v12 + 216) = *v61;
      v62 = **(_QWORD **)(*v61 + 8LL) + 768LL;
      v63 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = v63;
      v65 = (volatile signed __int32 *)(v62 + (((*(_DWORD *)(v62 + 8) & LockArray_high) + 1LL) << 6));
      *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v65;
      _InterlockedIncrement(v65);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v62) )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, (PKLOCK_QUEUE_HANDLE)(v5 + 224));
        _InterlockedIncrement(*(volatile signed __int32 **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v5 + 224));
      }
      v66 = v61[29];
      if ( v66 )
      {
        if ( *(_DWORD *)v66 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v66 + 32), 1LL);
        }
        else if ( *(_DWORD *)v66 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v66 + 4));
        }
      }
      v67 = *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 5);
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v62 + 8) & LockArray_high) + 1LL) << 6) + v62));
      KeLowerIrql(v67);
      v7 = a3;
      v29 = (int **)(v12 + 208);
      *(_QWORD *)(v12 + 208) = v66;
      if ( !v66 )
        goto LABEL_200;
LABEL_118:
      *(_BYTE *)(v12 + 176) |= 0x80u;
      goto LABEL_17;
    }
    v96 = *(_QWORD **)(v95 + 8);
    v97 = *(_QWORD *)(v12 + 240);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_DWORD *)(a5 + 144);
    if ( !(unsigned __int8)IppCanonicalizeScopeId(*v96, v97, v5 + 32) )
      goto LABEL_200;
    v98 = IppValidateRouteLookup(
            **(_QWORD **)(v95 + 8),
            *(_QWORD *)(v12 + 240),
            (int)v5 + 32,
            *(_QWORD *)(v95 + 8),
            v95);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v98;
    if ( v98 < 0 )
      goto LABEL_200;
    v99 = *(_LIST_ENTRY **)(v95 + 8);
    v100 = *(const void **)(v12 + 240);
    Flink = (__int64)v99->Flink;
    Flink_high = HIWORD(v99->Flink[7].Blink[1].Flink->Flink);
    v103 = RtlCompute37Hash((unsigned int)g_37HashSeed, v100, Flink_high) | 0x80000000;
    v104 = KfRaiseIrql(2u);
    v105 = HIDWORD(KeGetPcr()[1].LockArray);
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = v104;
    RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(Flink + 768), v105);
    PathUnderLock = IppFindPathUnderLock(
                      Flink,
                      v103,
                      v100,
                      *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                      v99,
                      *(_LIST_ENTRY **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
                      Flink_high);
    v107 = *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 5);
    _InterlockedDecrement((volatile signed __int32 *)((((v105 & *(_DWORD *)(Flink + 776)) + 1LL) << 6) + Flink + 768));
    KeLowerIrql(v107);
    *(_QWORD *)(v12 + 200) = PathUnderLock;
    if ( PathUnderLock )
    {
      *(_BYTE *)(v12 + 176) |= 0x20u;
      NextHopFromPath = IppGetNextHopFromPath((__int64)PathUnderLock);
      v10 = *(int **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      v29 = (int **)(v12 + 208);
      v7 = a3;
      *(_QWORD *)(v12 + 208) = NextHopFromPath;
      if ( NextHopFromPath )
      {
        v109 = *(_QWORD **)(v12 + 200);
        v19 = v12 + 224;
        *(_BYTE *)(v12 + 176) |= 0x80u;
        v6 = a5;
        *(_QWORD *)(v12 + 216) = *v109;
        goto LABEL_17;
      }
    }
    else
    {
      v29 = (int **)(v12 + 208);
      NextHopAndSource = IppFindNextHopAndSource(
                           **(_QWORD **)(*(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 8LL),
                           *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 8LL),
                           *(_QWORD *)(v12 + 240),
                           *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                           *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
                           v136,
                           v12 + 208,
                           v5 + 88,
                           0LL,
                           0LL);
      v10 = *(int **)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      v7 = a3;
      *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NextHopAndSource;
      if ( NextHopAndSource >= 0 )
      {
        v119 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
        v19 = v12 + 224;
        *(_BYTE *)(v12 + 176) |= 0xC0u;
        v6 = a5;
        *(_QWORD *)(v12 + 216) = v119;
        goto LABEL_17;
      }
    }
LABEL_200:
    v8 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    PacketCount = IppGetPacketCount(v8, v20);
    *(_DWORD *)(v112 + 148) += PacketCount;
    goto LABEL_155;
  }
  if ( (*(_BYTE *)(v27 + 40) & 8) != 0 )
    goto LABEL_200;
  *(_QWORD *)(v12 + 216) = *(_QWORD *)v27;
  v28 = *(_QWORD *)(a5 + 40);
  if ( !v28 )
  {
    if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 4LL) != *(_DWORD *)(v27 + 24) )
      IppValidatePath(v27);
    v110 = IppGetNextHopFromPath(*(_QWORD *)(v12 + 200));
    v29 = (int **)(v12 + 208);
    *(_QWORD *)(v12 + 208) = v110;
    if ( !v110 )
      goto LABEL_200;
    goto LABEL_118;
  }
  v29 = (int **)(v12 + 208);
  *(_QWORD *)(v12 + 208) = v28;
LABEL_17:
  if ( (*(_BYTE *)(v12 + 177) & 0x10) != 0 && **v29 == 1701736521 )
  {
    v121 = RtlCompareMemory(*v29 + 52, *(const void **)(v12 + 240), *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
    v20 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    if ( v121 != v20 )
      goto LABEL_200;
  }
  if ( (*(_WORD *)(v12 + 50) || *(_WORD *)(v12 + 48))
    && *(_QWORD *)(*(_QWORD *)v6 + 160LL)
    && (*(_DWORD *)(*(_QWORD *)v6 + 160LL) & 0x40000000) == 0
    && (*(_DWORD *)(*((_QWORD *)*v29 + 1) + 828LL) & 0xC) != 4 )
  {
    v71 = -1073741637;
LABEL_234:
    v8 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    goto LABEL_155;
  }
  v30 = *(_QWORD *)(v12 + 216);
  *(_QWORD *)(v12 + 192) = **(_QWORD **)(v30 + 8);
  v31 = *v29;
  v32 = **v29;
  if ( v32 == 1701736521 )
  {
    v33 = v31[9];
  }
  else if ( v32 == 1634496585 )
  {
    v33 = v31[6];
  }
  else
  {
    v33 = 3;
  }
  *(_DWORD *)(v12 + 248) = v33;
  if ( *(_WORD *)(v6 + 64) && *(_WORD *)(v6 + 56) == 6 )
    *(_BYTE *)(v12 + 89) |= 1u;
  v34 = *(_QWORD *)(v12 + 200);
  if ( v34 && (*(_BYTE *)(v34 + 40) & 0x20) != 0 )
  {
    *(_BYTE *)(v12 + 88) &= ~4u;
    *(_BYTE *)(v12 + 89) |= 8u;
  }
  if ( *(_DWORD *)(v12 + 36) == -1 )
  {
    if ( v33 == 3 )
    {
      *(_DWORD *)(v12 + 36) = 1;
    }
    else
    {
      LODWORD(v31) = *(unsigned __int8 *)(*((_QWORD *)v31 + 1) + 448LL);
      if ( (_BYTE)v31 )
        v35 = (unsigned __int8)v31;
      else
        v35 = *(unsigned __int8 *)(*(_QWORD *)(v12 + 192) + 96LL);
      *(_DWORD *)(v12 + 36) = v35;
    }
  }
  if ( *(_DWORD *)(v12 + 40) == 255 )
    *(_DWORD *)(v12 + 40) = 0;
  if ( !*(_BYTE *)(v6 + 194) )
  {
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v30;
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v19;
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *(_DWORD *)(v12 + 248);
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = *v29;
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *((_QWORD *)*v29 + 1);
    v36 = **v29 == 1701736521 ? *(_DWORD *)(*((_QWORD *)*v29 + 2) + 24LL) : 0;
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v36;
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) = **v29 == 1634496585
                                                                       && ((v72 = *(_DWORD *)(v12 + 248), v72 == 3)
                                                                        && (*(_BYTE *)(v12 + 178) & 0x10) != 0
                                                                        || v72 == 4
                                                                        && (*(_BYTE *)(v12 + 178) & 0x20) != 0
                                                                        || (unsigned int)(v72 - 3) > 1);
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *(_QWORD *)(v12 + 200);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = *(_DWORD *)(v6 + 144);
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = *(_QWORD *)(v6 + 72);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *(_DWORD *)(v6 + 68);
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = *(_QWORD *)(v12 + 64);
    *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = *(_DWORD *)(v12 + 44);
    *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC4) = *(_DWORD *)(v12 + 32) == 6
                                                                       && *(_QWORD *)(v6 + 16);
    *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = *(_QWORD *)(v12 + 8);
    v37 = IppInspectLocalDatagramsOut(
            *(unsigned int *)(v7 + 24),
            v5 + 112,
            *(unsigned int *)(v12 + 32),
            a4,
            v12 + 180,
            *(_DWORD *)(v12 + 188));
    if ( v37 >= 1 )
    {
      v8 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      if ( (unsigned int)(v37 - 1) > 1 )
        v71 = *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      else
        v71 = -1073741285;
      goto LABEL_155;
    }
  }
  if ( (*(_BYTE *)(v12 + 178) & 2) == 0 )
  {
    v38 = *(_QWORD *)(v12 + 8);
    if ( *(_QWORD *)(v38 + 168) )
    {
      v39 = *v29;
      *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
      NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                    v38,
                                    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v39 + 1) + 40LL) + 32LL),
                                    v5 + 12);
      if ( !*(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) )
      {
        *(_BYTE *)(v12 + 178) |= 2u;
        *(_DWORD *)(v12 + 40) = NetBufferListTrafficClass;
      }
    }
    if ( (*(_BYTE *)(v12 + 178) & 2) == 0 )
    {
      v42 = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
LABEL_59:
      v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      v43 = (unsigned int)dword_1C01B8064;
      goto LABEL_48;
    }
  }
  v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
  v42 = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
  v43 = (unsigned int)dword_1C01B8064;
  *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
  if ( (v41 & 0x40000) == 0 )
    goto LABEL_48;
  if ( v42 == 2 )
  {
    if ( (_DWORD)v43 == 1 )
    {
      Template_pqqqqqbqbqqq(
        (_DWORD)v31,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        1,
        v6,
        *(_WORD *)(v6 + 56),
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
      goto LABEL_59;
    }
  }
  else if ( (_DWORD)v43 == 1 )
  {
    Template_pqqqqqbqbqqq(
      *(unsigned __int16 *)(v6 + 56),
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      1,
      v6,
      *(_WORD *)(v6 + 56),
      v42,
      0,
      0,
      0,
      0LL,
      0,
      0LL,
      23,
      1,
      6);
    goto LABEL_59;
  }
LABEL_48:
  if ( !*(_BYTE *)(v6 + 193) )
    goto LABEL_49;
  if ( (*(_DWORD *)(*(_QWORD *)(v12 + 8) + 136LL) & 0x400000) != 0 )
  {
    if ( (v41 & 0x40000) != 0 )
    {
      if ( v42 == 2 )
      {
        if ( (_DWORD)v43 == 1 )
          Template_pqqqqqbqbqqq(
            (_DWORD)v31,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            1,
            v6,
            *(_WORD *)(v6 + 56),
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
        goto LABEL_49;
      }
      if ( (_DWORD)v43 == 1 )
      {
        v146 = 6;
        v144 = 24;
        v143 = 0LL;
        v142 = 0;
        v141 = 0LL;
        v140 = 0;
LABEL_372:
        LOBYTE(v139) = 0;
        LOBYTE(v138) = 0;
        v137 = v42;
        goto LABEL_373;
      }
    }
  }
  else
  {
    v45 = *(_QWORD *)(v6 + 40);
    v46 = *(_QWORD *)(v6 + 32);
    if ( v45 && v46 )
    {
      v47 = *(_QWORD *)(v45 + 8);
      if ( *(_DWORD *)v45 == 1701736521 )
      {
        v48 = *(_DWORD *)(v45 + 36);
        if ( v48 == 1 )
        {
          v43 = *(unsigned int *)(v45 + 64);
          v41 = (unsigned int)(*(_DWORD *)(v45 + 64) - 5);
          if ( *(_DWORD *)(v45 + 64) == 5 )
          {
            if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v45 + 32) <= *(_DWORD *)(v47 + 436) )
            {
LABEL_67:
              *(_DWORD *)(v45 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
              v43 = (unsigned int)dword_1C01B8064;
              goto LABEL_68;
            }
          }
          else if ( *(_DWORD *)(v45 + 64) == 6 )
          {
            goto LABEL_67;
          }
          if ( (unsigned int)v43 <= 1 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              goto LABEL_49;
            if ( v42 == 2 )
            {
              v123 = dword_1C01B8064 == 1;
              goto LABEL_270;
            }
            v124 = dword_1C01B8064 == 1;
            goto LABEL_275;
          }
          IppResolveNeighbor(*(_QWORD *)(v6 + 40), 0LL, 0);
          v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
          v43 = (unsigned int)dword_1C01B8064;
        }
        else if ( v48 != 3
               || *(_DWORD *)(v45 + 64) != 6
               || *(int *)(a3 + 17460) < 1
               || (v122 = *(_QWORD *)(*(_QWORD *)v46 + 8LL), v47 != v122)
               || (*(_BYTE *)(v122 + 394) & 8) != 0
               || *(_DWORD *)(v47 + 32) > 1u )
        {
          if ( (v41 & 0x40000) == 0 )
            goto LABEL_49;
          if ( v42 == 2 )
            goto LABEL_269;
LABEL_273:
          v124 = (_DWORD)v43 == 1;
LABEL_275:
          if ( !v124 )
            goto LABEL_49;
          v145 = 12;
          LOBYTE(v41) = v42;
          goto LABEL_277;
        }
      }
      else
      {
        v123 = *(_DWORD *)(v45 + 24) == 1;
        *(_BYTE *)v5 = 1;
        if ( !v123 || !*(_BYTE *)(v6 + 195) )
          goto LABEL_291;
      }
LABEL_68:
      v49 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      if ( v49 )
      {
        if ( (*(_BYTE *)(v49 + 45) & 0x10) != 0 && *(_WORD *)(v6 + 56) == 17 && *(_DWORD *)(v45 + 36) != 3 )
        {
          if ( (v41 & 0x40000) != 0 )
          {
            if ( v42 == 2 )
            {
              if ( (_DWORD)v43 == 1 )
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  *(_QWORD *)(v46 + 16),
                  v6,
                  17,
                  2,
                  ***(_DWORD ***)(*(_QWORD *)v46 + 16LL),
                  **(_DWORD **)(v46 + 16),
                  0,
                  0LL,
                  0,
                  0LL,
                  16,
                  1,
                  4);
            }
            else if ( (_DWORD)v43 == 1 )
            {
              Template_pqqqqqbqbqqq(
                *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                16,
                v6,
                17,
                v42,
                0,
                0,
                16,
                **(_QWORD **)(*(_QWORD *)v46 + 16LL),
                16,
                *(_QWORD *)(v46 + 16),
                16,
                1,
                6);
            }
          }
          goto LABEL_49;
        }
        v49 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      }
      if ( *(_DWORD *)(v45 + 36) == 3 && v49 && *(_WORD *)(v49 + 40) != 0xFFFF && !*(_DWORD *)(v12 + 36) )
      {
LABEL_291:
        if ( (v41 & 0x40000) == 0 )
          goto LABEL_49;
        if ( v42 == 2 )
        {
LABEL_269:
          v123 = (_DWORD)v43 == 1;
LABEL_270:
          if ( !v123 )
            goto LABEL_49;
          v146 = 4;
          v144 = 12;
          goto LABEL_272;
        }
        goto LABEL_273;
      }
      v50 = 2LL * *(unsigned __int16 *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                          + 8
                                          * *(unsigned __int16 *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38)
                                          + 5))
        || **(_DWORD **)(v6 + 40) == 1634496585
        && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 4)) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v146 = 4;
          v144 = 11;
LABEL_272:
          v43 = *(_QWORD *)(v46 + 16);
          v143 = 0LL;
          v142 = 0;
          v141 = 0LL;
          v140 = 0;
          v139 = *(_DWORD *)v43;
          v138 = ***(_DWORD ***)(*(_QWORD *)v46 + 16LL);
          v137 = 2;
LABEL_373:
          v127 = *(unsigned __int16 *)(v6 + 56);
          goto LABEL_374;
        }
        if ( dword_1C01B8064 != 1 )
          goto LABEL_49;
        v145 = 11;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        goto LABEL_277;
      }
      v51 = *(_BYTE *)v5;
      if ( !*(_BYTE *)v5 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v47 + 40) + 20LL) != 6 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_49;
          if ( *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
          {
            if ( dword_1C01B8064 != 1 )
              goto LABEL_49;
            v146 = 4;
            v144 = 25;
            goto LABEL_272;
          }
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v145 = 25;
          LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          goto LABEL_277;
        }
        v52 = *(_WORD *)(v6 + 56);
        if ( v52 == 6 )
        {
          if ( (*(_BYTE *)(v47 + 120) & 0x20) == 0 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v126 = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
              if ( v126 == 2 )
              {
                if ( dword_1C01B8064 == 1 )
                  Template_pqqqqqbqbqqq(
                    *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    *(_QWORD *)(v46 + 16),
                    v6,
                    6,
                    2,
                    ***(_DWORD ***)(*(_QWORD *)v46 + 16LL),
                    **(_DWORD **)(v46 + 16),
                    0,
                    0LL,
                    0,
                    0LL,
                    1,
                    1,
                    4);
              }
              else if ( dword_1C01B8064 == 1 )
              {
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  16,
                  v6,
                  6,
                  v126,
                  0,
                  0,
                  16,
                  **(_QWORD **)(*(_QWORD *)v46 + 16LL),
                  16,
                  *(_QWORD *)(v46 + 16),
                  1,
                  1,
                  6);
              }
            }
            goto LABEL_49;
          }
        }
        else if ( (*(_BYTE *)(v47 + 395) & 4) == 0 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_49;
          if ( *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
          {
            if ( dword_1C01B8064 != 1 )
              goto LABEL_49;
            v43 = *(_QWORD *)(v46 + 16);
            v146 = 4;
            v144 = 2;
            v127 = v52;
            v143 = 0LL;
            v142 = 0;
            v141 = 0LL;
            v140 = 0;
            v139 = *(_DWORD *)v43;
            v138 = ***(_DWORD ***)(*(_QWORD *)v46 + 16LL);
            v137 = 2;
LABEL_374:
            Template_pqqqqqbqbqqq(
              v127,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v43,
              v6,
              v127,
              v137,
              v138,
              v139,
              v140,
              v141,
              v142,
              v143,
              v144,
              1,
              v146);
            goto LABEL_49;
          }
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v145 = 2;
          LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          v125 = v52;
LABEL_278:
          Template_pqqqqqbqbqqq(
            *(_QWORD *)(*(_QWORD *)v46 + 16LL),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v125,
            v6,
            v125,
            v41,
            0,
            0,
            16,
            **(_QWORD **)(*(_QWORD *)v46 + 16LL),
            16,
            *(_QWORD *)(v46 + 16),
            v145,
            1,
            6);
          goto LABEL_49;
        }
        v51 = *(_BYTE *)v5;
      }
      if ( *(_DWORD *)(v47 + 416) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v146 = 4;
          v144 = 14;
          goto LABEL_272;
        }
        if ( dword_1C01B8064 != 1 )
          goto LABEL_49;
        v145 = 14;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        goto LABEL_277;
      }
      if ( (*(_BYTE *)(v46 + 40) & 8) != 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v146 = 4;
          v144 = 13;
          goto LABEL_272;
        }
        if ( dword_1C01B8064 != 1 )
          goto LABEL_49;
        v145 = 13;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        goto LABEL_277;
      }
      v53 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      if ( !v53
        || *(_QWORD *)v53
        || *(_QWORD *)(v53 + 112)
        || (v54 = *(_QWORD **)(v53 + 8)) == 0LL
        || *v54
        || *(_DWORD *)(v53 + 140) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v146 = 4;
          v144 = 26;
          goto LABEL_272;
        }
        if ( dword_1C01B8064 != 1 )
          goto LABEL_49;
        v145 = 26;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
LABEL_277:
        v125 = *(unsigned __int16 *)(v6 + 56);
        goto LABEL_278;
      }
      if ( !*(_DWORD *)(v53 + 208) )
        *(_QWORD *)(v53 + 208) = *(unsigned int *)(v46 + 12);
      v55 = (int *)a3;
      v56 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v50 + 2);
      v43 = *(_QWORD *)(v53 + 8);
      v57 = *(_QWORD *)(v45 + 16);
      v41 = *(unsigned __int16 *)(a3 + 28);
      *(_WORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v41;
      if ( v51 )
      {
        v74 = *(_QWORD *)(v6 + 8);
        if ( v74 && (*(_DWORD *)(v74 + 32) & 0x200000) == 0 )
        {
          if ( (*(_DWORD *)(v74 + 36) & 0x2000) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v74 + 416) + 344LL));
            v129 = 18LL;
            if ( (_WORD)v41 == 2 )
              v129 = 16LL;
            v130 = FwppNetBufferListAssociateContext(
                     1LL,
                     v53,
                     v129,
                     *(_QWORD *)(v74 + 416),
                     5LL,
                     0LL,
                     0LL,
                     0LL,
                     TlShimNblEventNotifyFn,
                     0);
            if ( v130 && (_DWORD)v130 )
              goto LABEL_49;
            v51 = *(_BYTE *)v5;
            v53 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            v55 = (int *)a3;
            v41 = *(unsigned __int16 *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          }
          if ( (*(_DWORD *)(v74 + 32) & 0x2000000) != 0 )
          {
            v75 = *(_DWORD *)(v74 + 36);
            if ( (v75 & 0x2000) == 0 || *(_DWORD *)(v74 + 24) == 17 )
            {
              if ( v75 < 0 )
                v76 = 0x40000000;
              else
                v76 = 0;
              *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v76;
              *(_DWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(*(_QWORD *)(v74 + 448)
                                                                                               + 152LL);
              if ( (_WORD)v41 == 2 )
                v77 = 16;
              else
                v77 = 18;
              v78 = FwppNetBufferListAssociateContext(
                      1LL,
                      v53,
                      v77,
                      *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                      4LL,
                      0LL,
                      0LL,
                      0LL,
                      TlShimNblEventNotifyFn,
                      0);
              if ( v78 && (_DWORD)v78 )
                goto LABEL_49;
              v51 = *(_BYTE *)v5;
              v55 = (int *)a3;
            }
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(v46 + 156) < *(_DWORD *)(v57 + 84) )
        {
          if ( (int *)a3 != &Ipv4Global || (v128 = 240, (*(_BYTE *)(v46 + 40) & 0x10) != 0) )
            v128 = *(_DWORD *)(v47 + 444);
          v41 = *(unsigned __int16 *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v46 + 160) >= v128 )
            goto LABEL_331;
          v55 = (int *)a3;
          v51 = *(_BYTE *)v5;
        }
        if ( *(_WORD *)(v6 + 56) == 17 && *(_DWORD *)(v43 + 24) > (unsigned int)(*(_DWORD *)(v46 + 156) - v56) )
        {
LABEL_331:
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_49;
          if ( (_WORD)v41 == 2 )
          {
            if ( dword_1C01B8064 != 1 )
              goto LABEL_49;
            v146 = 4;
            v144 = 4;
            goto LABEL_272;
          }
          if ( dword_1C01B8064 != 1 )
            goto LABEL_49;
          v145 = 4;
          goto LABEL_277;
        }
      }
      if ( !*(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
      {
        if ( v51 )
        {
          *(_DWORD *)(v12 + 96) = *(_DWORD *)(v6 + 52);
          *(_WORD *)(v12 + 92) = *(_WORD *)(v6 + 48);
          IppPreparePacketChecksum(v55, v12, v43);
          v55 = (int *)a3;
        }
        IpNlpFastContinueSendDatagram(
          *(_BYTE *)v5,
          v56,
          v47,
          (__int64 *)v6,
          v55,
          v45,
          a2,
          *(_DWORD *)(v12 + 36),
          v10,
          0,
          (int *)v12);
        goto LABEL_50;
      }
      goto LABEL_49;
    }
    if ( (v41 & 0x40000) != 0 )
    {
      if ( v42 == 2 )
      {
        if ( (_DWORD)v43 == 1 )
        {
          if ( v46 )
          {
            v131 = **(_DWORD **)(v46 + 16);
            v132 = ***(_DWORD ***)(*(_QWORD *)v46 + 16LL);
          }
          else
          {
            LOBYTE(v131) = 0;
            v132 = 0;
          }
          Template_pqqqqqbqbqqq(
            v132,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            1,
            v6,
            *(_WORD *)(v6 + 56),
            2,
            v132,
            v131,
            0,
            0LL,
            0,
            0LL,
            12,
            1,
            4);
        }
        goto LABEL_49;
      }
      if ( (_DWORD)v43 == 1 )
      {
        if ( v46 )
        {
          v133 = 16;
          v134 = *(_QWORD *)(v46 + 16);
          v43 = **(_QWORD **)(*(_QWORD *)v46 + 16LL);
        }
        else
        {
          v134 = 0LL;
          v43 = 0LL;
          *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
          v133 = 0;
        }
        v146 = 6;
        v144 = 12;
        v143 = v134;
        v142 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        v141 = v43;
        v140 = v133;
        goto LABEL_372;
      }
    }
  }
LABEL_49:
  *(_DWORD *)(v12 + 96) = *(_DWORD *)(v6 + 52);
  *(_WORD *)(v12 + 92) = *(_WORD *)(v6 + 48);
  *(_WORD *)(v12 + 100) = *(_WORD *)(v6 + 56);
  IppPacketizeDatagrams(v12, v41, v43);
LABEL_50:
  if ( *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD) )
  {
    FsbFree(v12);
    v135 = *(_QWORD *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    if ( v135 )
      FsbFree(v135);
  }
  else
  {
    --*v10;
  }
  v44 = *(_BYTE *)(((unsigned __int64)v147 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE);
LABEL_53:
  KeLowerIrql(v44);
}

/*
 * XREFs of IppSendDatagramsCommon @ 0x1C0044380
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     IpNlpSendDatagrams @ 0x1C0043ED0 (IpNlpSendDatagrams.c)
 *     IpNlpFastSendDatagram @ 0x1C00539A0 (IpNlpFastSendDatagram.c)
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppInspectInjectRawSend @ 0x1C016EBD0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C016ED20 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0195E38 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01968D4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0198A70 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C0046FD0 (IppPreparePacketChecksum.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppProcessAncillaryData @ 0x1C009626C (IppProcessAncillaryData.c)
 *     IppProcessRawData @ 0x1C0098BE4 (IppProcessRawData.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C00A0108 (IppGetNextHopFromPathUnderLock.c)
 *     IppGetPacketCount @ 0x1C00A12AC (IppGetPacketCount.c)
 *     IppFindNextHopAndSource @ 0x1C00A1540 (IppFindNextHopAndSource.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00AB3A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppValidatePath @ 0x1C016C3F8 (IppValidatePath.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C016FA44 (McTemplateK0pqqqqqbqbqqq.c)
 *     IppLogPacketDiscard @ 0x1C0176650 (IppLogPacketDiscard.c)
 *     IppBatchSendPacket @ 0x1C0179E68 (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C017A204 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C017A260 (IppSendBatchReturnRequest.c)
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  char v6; // bl
  __int64 v9; // rax
  __int64 v10; // r13
  int *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rbx
  char v14; // al
  char v15; // cl
  __int16 v16; // r12
  _QWORD *v17; // rax
  const void *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rbx
  __int16 v23; // cx
  int v24; // eax
  _DWORD *v25; // rcx
  __int64 v26; // rax
  int **v27; // r12
  __int64 v28; // r8
  int *v29; // rcx
  int v30; // eax
  int v31; // edx
  __int64 v32; // rax
  unsigned __int8 v33; // cl
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int16 v37; // r12
  char v38; // bl
  int v39; // eax
  __int64 v40; // rbx
  __int64 *v41; // r9
  __int64 v42; // r13
  int v43; // eax
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // r8d
  int v47; // edx
  unsigned __int16 v48; // r9
  __int64 v49; // r8
  __int64 v50; // r11
  int v51; // r12d
  __int64 v52; // r9
  int v53; // r8d
  __int64 v54; // rdi
  void *v55; // rcx
  void *v56; // rcx
  void *v57; // rcx
  __int64 *v58; // rdi
  _QWORD *v59; // rcx
  __int64 *v60; // rax
  _QWORD *v61; // rbx
  __int64 v62; // rdx
  int v63; // eax
  _QWORD *v64; // rdx
  _QWORD *v65; // rbx
  __int64 v66; // r12
  __int64 v67; // rbx
  __int64 v68; // rax
  int *v69; // r12
  _QWORD *v70; // rbx
  __int64 v71; // r8
  int v72; // eax
  unsigned __int16 v73; // ax
  _RTL_DYNAMIC_HASH_TABLE *PoolWithTagPriority; // rax
  unsigned __int16 v75; // ax
  unsigned __int16 v76; // ax
  __int64 v77; // rax
  unsigned int v78; // ebx
  int v79; // eax
  int v80; // eax
  IN6_ADDR **v81; // r12
  IN6_ADDR **v82; // r9
  int InterfaceScopeZoneInline; // eax
  unsigned int v84; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  ULONG_PTR *p_Signature; // r12
  __int64 v87; // rbx
  __int64 NextHopFromPathUnderLock; // rbx
  _QWORD *v89; // rax
  int PacketCount; // eax
  __int64 v91; // r8
  __int64 v92; // rax
  char v93; // r10
  bool v94; // zf
  __int64 v95; // rdx
  int v96; // r10d
  _RTL_DYNAMIC_HASH_TABLE *v97; // rax
  SIZE_T v98; // rax
  int *v99; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  __int64 v101; // rcx
  _DWORD *v102; // r8
  __int64 v103; // rax
  _DWORD *v104; // rdx
  __int16 v105; // cx
  char v106; // dl
  __int64 *v107; // rcx
  __int64 v108; // rax
  int v109; // r8d
  unsigned int v110; // r11d
  int v111; // edx
  int v112; // ecx
  __int64 v113; // r8
  __int64 v114; // r10
  __int64 v115; // r9
  __int64 v116; // rax
  __int64 v117; // r8
  __int64 v118; // rax
  __int64 v119; // rax
  int v120; // eax
  int v121; // r8d
  int v122; // r9d
  int v123; // r10d
  int v124; // [rsp+28h] [rbp-D8h]
  char v125; // [rsp+60h] [rbp-A0h]
  char v126; // [rsp+60h] [rbp-A0h]
  KIRQL v127; // [rsp+80h] [rbp-80h]
  KIRQL v128; // [rsp+80h] [rbp-80h]
  KIRQL v129; // [rsp+80h] [rbp-80h]
  KIRQL v130; // [rsp+80h] [rbp-80h]
  __int16 v131; // [rsp+82h] [rbp-7Eh]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v133; // [rsp+88h] [rbp-78h]
  int Size; // [rsp+90h] [rbp-70h]
  __int64 *Sizea; // [rsp+90h] [rbp-70h]
  size_t Sizeb; // [rsp+90h] [rbp-70h]
  unsigned int Sizec; // [rsp+90h] [rbp-70h]
  char v138; // [rsp+9Ch] [rbp-64h]
  KIRQL v139; // [rsp+9Dh] [rbp-63h]
  unsigned int HashTable; // [rsp+A0h] [rbp-60h]
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+A0h] [rbp-60h]
  PRTL_DYNAMIC_HASH_TABLE HashTableb; // [rsp+A0h] [rbp-60h]
  PRTL_DYNAMIC_HASH_TABLE HashTablec; // [rsp+A0h] [rbp-60h]
  PRTL_DYNAMIC_HASH_TABLE HashTabled; // [rsp+A0h] [rbp-60h]
  PRTL_DYNAMIC_HASH_TABLE HashTablee; // [rsp+A0h] [rbp-60h]
  PRTL_DYNAMIC_HASH_TABLE HashTablef; // [rsp+A0h] [rbp-60h]
  __int64 v147; // [rsp+A8h] [rbp-58h]
  char v148; // [rsp+B0h] [rbp-50h]
  IN6_ADDR *a; // [rsp+B8h] [rbp-48h]
  IN6_ADDR *aa; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v151; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v152; // [rsp+C8h] [rbp-38h]
  __int64 v153; // [rsp+C8h] [rbp-38h]
  __int64 v154; // [rsp+D0h] [rbp-30h]
  unsigned int v155; // [rsp+D8h] [rbp-28h]
  unsigned int LockArray_high; // [rsp+D8h] [rbp-28h]
  __int64 v157; // [rsp+D8h] [rbp-28h]
  int *v158; // [rsp+E0h] [rbp-20h]
  unsigned int v159; // [rsp+E8h] [rbp-18h]
  void *Buf2; // [rsp+F0h] [rbp-10h]
  unsigned int Buf2a; // [rsp+F0h] [rbp-10h]
  __int64 v162; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v163; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v164[2]; // [rsp+110h] [rbp+10h] BYREF
  int v165; // [rsp+120h] [rbp+20h]
  int *v166; // [rsp+128h] [rbp+28h]
  __int64 v167; // [rsp+130h] [rbp+30h]
  int v168; // [rsp+138h] [rbp+38h]
  char v169; // [rsp+13Ch] [rbp+3Ch]
  __int64 v170; // [rsp+140h] [rbp+40h]
  __int64 v171; // [rsp+148h] [rbp+48h]
  int v172; // [rsp+150h] [rbp+50h]
  __int64 v173; // [rsp+158h] [rbp+58h]
  int v174; // [rsp+160h] [rbp+60h]
  bool v175; // [rsp+164h] [rbp+64h]
  __int64 v176; // [rsp+168h] [rbp+68h]
  int v177; // [rsp+170h] [rbp+70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+1F8h] [rbp+F8h] BYREF
  char v184; // [rsp+250h] [rbp+150h]
  __int64 *v187; // [rsp+270h] [rbp+170h] BYREF
  va_list va; // [rsp+270h] [rbp+170h]
  va_list va1; // [rsp+278h] [rbp+178h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v187 = va_arg(va1, __int64 *);
  v4 = (__int64)v187;
  NextHopAndSource = 0;
  v5 = 0LL;
  v138 = 0;
  v6 = 0;
  v133 = 0;
  v158 = 0LL;
  v154 = 0LL;
  v184 = 0;
  v147 = *v187;
  v148 = 0;
  v139 = KfRaiseIrql(2u);
  LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
  v159 = v9;
  v10 = (unsigned int)v9;
  v11 = (int *)*((_QWORD *)SendPerProcessorState + v9);
  if ( *(_BYTE *)(v4 + 204) )
  {
    v6 = 0;
    v5 = IppSendBatchAllocatedRequest(a3, (unsigned int)v9);
    if ( v5 )
      v6 = v93;
    v148 = v6;
  }
  v12 = *v11;
  if ( (int)v12 >= 3 )
  {
    v94 = v6 == 0;
    v13 = a3;
    if ( v94 )
    {
      v5 = FsbAllocateAtDpcLevel(*(_QWORD *)(a3 + 18112));
      if ( !v5 )
      {
        LOBYTE(v95) = 1;
        *(_DWORD *)(v147 + 140) = -1073741670;
        NetioDereferenceNetBufferListChain(v147, v95);
        goto LABEL_56;
      }
    }
    v138 = 1;
  }
  else
  {
    if ( !v6 )
      v5 = (__int64)&v11[80 * v12 + 2];
    v13 = a3;
    *v11 = v12 + 1;
    v158 = &v11[38 * v12 + 242];
  }
  memset((void *)v5, 0, 0x140uLL);
  *(_BYTE *)(v5 + 176) |= 0x10u;
  *(_DWORD *)(v5 + 36) = -1;
  v14 = (*(_BYTE *)(v5 + 88) ^ (2 * a2)) & 4;
  *(_DWORD *)(v5 + 40) = 255;
  *(_BYTE *)(v5 + 88) ^= v14;
  *(_BYTE *)(v5 + 177) = *(_BYTE *)(v5 + 177) & 0xF7 | (2 * (a2 & 4 | 0x20));
  *(_BYTE *)(v5 + 178) ^= (*(_BYTE *)(v5 + 178) ^ (2 * a2)) & 0x40;
  v15 = *(_BYTE *)(v5 + 178);
  *(_QWORD *)(v5 + 8) = v147;
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(v4 + 88);
  *(_BYTE *)(v5 + 178) = v15 ^ (v15 ^ (4 * *(_BYTE *)(v4 + 200))) & 4;
  v16 = *(_WORD *)(v13 + 28);
  v131 = v16;
  v151 = v16 & 1;
  v17 = *(_QWORD **)(v4 + 16);
  if ( v17 )
  {
    *(_QWORD *)(v5 + 180) = *v17;
    *(_DWORD *)(v5 + 188) = *(_DWORD *)(v4 + 60);
  }
  else
  {
    NextHopAndSource = IppProcessRawData(v13, v4, v5);
    LODWORD(v21) = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v96 = 269;
      goto LABEL_113;
    }
    v184 = 1;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v16 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v53,
            v4,
            *(_WORD *)(v4 + 56),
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
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v53,
          v4,
          *(_WORD *)(v4 + 56),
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
  v18 = *(const void **)(v4 + 160);
  if ( !v18 )
    v18 = *(const void **)(*(_QWORD *)(v4 + 32) + 16LL);
  memmove((void *)(v5 + 224), v18, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL));
  if ( !*(_DWORD *)(v4 + 72) )
    goto LABEL_11;
  v184 = 1;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v16 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v20,
          v4,
          *(_WORD *)(v4 + 56),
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
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      McTemplateK0pqqqqqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v20,
        v4,
        *(_WORD *)(v4 + 56),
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
  LOBYTE(v21) = 1;
  NextHopAndSource = IppProcessAncillaryData(v13, *(_QWORD *)(v4 + 80), *(_DWORD *)(v4 + 72), v21, v5);
  v21 = (unsigned int)NextHopAndSource;
  if ( NextHopAndSource >= 0 )
  {
LABEL_11:
    v22 = *(_QWORD *)(v4 + 24);
    if ( !v22 )
    {
LABEL_12:
      v23 = v16;
      goto LABEL_13;
    }
    v154 = *(_QWORD *)(v4 + 24);
    NextHopAndSource = 0;
    if ( (*(_BYTE *)(v5 + 176) & 2) != 0 )
      goto LABEL_67;
    if ( *(_DWORD *)(v5 + 36) == -1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(a3 + 176))(v5 + 224) == 3 )
      {
        v63 = *(__int16 *)(v22 + 40);
        *(_DWORD *)(v5 + 36) = v63;
        if ( !v63 )
          *(_BYTE *)(v5 + 178) |= 0x10u;
      }
      else
      {
        *(_DWORD *)(v5 + 36) = *(__int16 *)(v22 + 42);
      }
    }
    v39 = *(_DWORD *)(v22 + 44);
    HIWORD(Size) = HIWORD(v39);
    if ( (*(_BYTE *)(v5 + 89) & 8) != 0 )
    {
      BYTE1(Size) = BYTE1(v39) | 8;
      LOBYTE(Size) = (*(_BYTE *)(v5 + 88) ^ v39) & 4 ^ v39;
      v39 = Size;
    }
    *(_DWORD *)(v5 + 88) = v39;
    if ( !*(_WORD *)(v22 + 52) && !*(_WORD *)(v22 + 66) )
    {
LABEL_67:
      NextHopAndSource = 0;
      goto LABEL_68;
    }
    v128 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 120));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v22 + 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 120));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 112), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 120));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !*(_QWORD *)(v5 + 72) )
    {
      v73 = *(_WORD *)(v22 + 52);
      if ( v73 )
      {
        PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTagPriority(
                                                           (POOL_TYPE)512,
                                                           v73,
                                                           0x676E7049u,
                                                           LowPoolPriority);
        HashTableb = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          NextHopAndSource = -1073741670;
          goto LABEL_165;
        }
        memmove(PoolWithTagPriority, *(const void **)(v22 + 56), *(unsigned __int16 *)(v22 + 52));
        *(_QWORD *)(v5 + 72) = HashTableb;
        *(_WORD *)(v5 + 48) = *(_WORD *)(v22 + 52);
        v75 = *(_WORD *)(v22 + 64);
        if ( v75 )
          *(_QWORD *)(v5 + 240) = (char *)HashTableb + v75;
      }
    }
    *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * *(_BYTE *)(v22 + 80))) & 0x10;
    if ( !*(_QWORD *)(v5 + 80) )
    {
      v76 = *(_WORD *)(v22 + 66);
      if ( v76 )
      {
        v97 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTagPriority(
                                           (POOL_TYPE)512,
                                           v76,
                                           0x676E7049u,
                                           LowPoolPriority);
        HashTablef = v97;
        if ( v97 )
        {
          memmove(v97, *(const void **)(v22 + 72), *(unsigned __int16 *)(v22 + 66));
          *(_QWORD *)(v5 + 80) = HashTablef;
          *(_WORD *)(v5 + 50) = *(_WORD *)(v22 + 66);
          *(_QWORD *)(v5 + 240) = &HashTablef->TableSize;
        }
        else
        {
          NextHopAndSource = -1073741670;
        }
      }
    }
LABEL_165:
    _InterlockedDecrement((volatile signed __int32 *)(v22 + 120));
    KeLowerIrql(v128);
    v21 = (unsigned int)NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v13 = a3;
      v96 = 270;
      goto LABEL_113;
    }
LABEL_68:
    v23 = v16;
    if ( (*(_BYTE *)(v22 + 45) & 0x10) == 0 )
    {
      v184 = 1;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v16 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v20,
              v4,
              *(_WORD *)(v4 + 56),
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
            goto LABEL_12;
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v20,
            v4,
            *(_WORD *)(v4 + 56),
            v16,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            16,
            1,
            6);
          goto LABEL_12;
        }
      }
    }
LABEL_13:
    if ( *(_DWORD *)(v4 + 184) )
    {
      v184 = 1;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v23 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v20,
              v4,
              *(_WORD *)(v4 + 56),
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
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v20,
            v4,
            *(_WORD *)(v4 + 56),
            v23,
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
      v13 = a3;
      NextHopAndSource = IppProcessAncillaryData(a3, *(_QWORD *)(v4 + 192), *(_DWORD *)(v4 + 184), 0, v5);
      v21 = (unsigned int)NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v96 = 268;
        goto LABEL_113;
      }
    }
    else
    {
      v13 = a3;
    }
    if ( !*(_QWORD *)(v5 + 240) )
      *(_QWORD *)(v5 + 240) = v5 + 224;
    v24 = *(unsigned __int16 *)(v4 + 56);
    *(_DWORD *)(v5 + 32) = v24;
    v25 = *(_DWORD **)(v4 + 32);
    *(_QWORD *)(v5 + 200) = v25;
    if ( v25 )
    {
      *(_QWORD *)(v5 + 216) = *(_QWORD *)v25;
      v26 = *(_QWORD *)(v4 + 40);
      if ( v26 )
      {
        v27 = (int **)(v5 + 208);
        *(_QWORD *)(v5 + 208) = v26;
        goto LABEL_20;
      }
      v64 = *(_QWORD **)(*(_QWORD *)v25 + 8LL);
      if ( *(_DWORD *)(*v64 + 20LL) != v25[6] )
        IppValidatePath(v25, v64, *v64, v21);
      v65 = *(_QWORD **)(v5 + 200);
      v66 = **(_QWORD **)(*v65 + 8LL) + 768LL;
      v127 = KfRaiseIrql(2u);
      HashTable = HIDWORD(KeGetPcr()[1].LockArray);
      v152 = (volatile signed __int32 *)(v66 + (((*(_DWORD *)(v66 + 8) & HashTable) + 1LL) << 6));
      _InterlockedIncrement(v152);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v66) )
      {
        _InterlockedDecrement(v152);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v66, &v180);
        _InterlockedIncrement(v152);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
      }
      v67 = v65[28];
      if ( v67 )
      {
        if ( *(_DWORD *)v67 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v67 + 32), 1LL);
        }
        else if ( *(_DWORD *)v67 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
        }
      }
      v68 = HashTable & *(_DWORD *)(v66 + 8);
      goto LABEL_138;
    }
    if ( *(_QWORD *)(v4 + 40) )
    {
      v27 = (int **)(v5 + 208);
      *(_QWORD *)(v5 + 216) = *(_QWORD *)(v4 + 128);
      *(_QWORD *)(v5 + 208) = *(_QWORD *)(v4 + 40);
      goto LABEL_20;
    }
    if ( v24 == 6 && !*(_DWORD *)(v4 + 72) )
    {
      v77 = *(_QWORD *)(v4 + 128);
      v153 = v77;
      if ( v77 )
      {
        v78 = *(_DWORD *)(v4 + 152);
        a = *(IN6_ADDR **)(v5 + 240);
        Sizeb = **(_QWORD **)(v77 + 8);
        HashTablec = *(PRTL_DYNAMIC_HASH_TABLE *)(Sizeb + 40);
        v79 = (*(__int64 (__fastcall **)(IN6_ADDR *, __int64, __int64, __int64))&HashTablec[4].TableSize)(
                a,
                v19,
                v20,
                v21);
        if ( v78 >> 28 )
        {
          if ( v78 >> 28 != v79 )
            goto LABEL_253;
        }
        else
        {
          v78 = v78 & 0xFFFFFFF | (v79 << 28);
        }
        if ( (v78 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v78 & 0xFFFFFFF) != 0 )
            goto LABEL_253;
          v80 = *(_DWORD *)Sizeb;
          goto LABEL_188;
        }
        if ( LOWORD(HashTablec->NumEnumerators) == 23 )
        {
          if ( IN6_IS_ADDR_LOOPBACK(a) )
            goto LABEL_258;
        }
        else if ( a->u.Byte[0] == 127 )
        {
LABEL_258:
          if ( (v78 & 0xFFFFFFF) != 0 )
            goto LABEL_253;
          v80 = *(_DWORD *)(Sizeb + 28);
LABEL_188:
          v78 ^= (v78 ^ v80) & 0xFFFFFFF;
        }
        v81 = *(IN6_ADDR ***)(v153 + 8);
        if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)&(*v81)[2].u.Word[4] + 176LL))(*(_QWORD *)(v5 + 240)) )
        {
          if ( *(_DWORD *)(v153 + 24) != 1 )
          {
            v13 = a3;
            v21 = 3221225991LL;
            NextHopAndSource = -1073741305;
            goto LABEL_211;
          }
          v82 = *(IN6_ADDR ***)(v153 + 8);
          if ( v81 )
          {
            if ( v81 != v82 )
            {
              v13 = a3;
              v21 = 3221225991LL;
              NextHopAndSource = -1073741305;
              goto LABEL_211;
            }
          }
          else
          {
            v81 = *(IN6_ADDR ***)(v153 + 8);
          }
          if ( v81 )
          {
            InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v81, v78 >> 28);
            if ( (v78 & 0xFFFFFFF) != 0 )
            {
              if ( (v78 & 0xFFFFFFF) != InterfaceScopeZoneInline )
              {
                v13 = a3;
                v21 = 3221225991LL;
                NextHopAndSource = -1073741305;
                goto LABEL_211;
              }
            }
            else
            {
              v78 ^= (v78 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
            }
          }
          NextHopAndSource = 0;
          aa = *v82;
          Buf2 = *(void **)(v5 + 240);
          Sizec = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*v82)[2].u.Word[4] + 16LL) + 6LL);
          v84 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  Buf2,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&(*v82)[2].u.Word[4] + 16LL) + 6LL)) | 0x80000000;
          v129 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          HashTabled = (PRTL_DYNAMIC_HASH_TABLE)&aa[4 * (LockArray_high & *(_DWORD *)&aa[48].u.Word[4]) + 52];
          _InterlockedIncrement((volatile signed __int32 *)HashTabled);
          if ( !KeTestSpinLock((PKSPIN_LOCK)aa[48].u.Byte) )
          {
            _InterlockedDecrement((volatile signed __int32 *)HashTabled);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)aa[48].u.Byte, &v181);
            _InterlockedIncrement((volatile signed __int32 *)HashTabled);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
          }
          *(_OWORD *)&Context.ChainHead = 0LL;
          NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&aa[73], v84, &Context);
          if ( NextEntryHashTable )
          {
            while ( 1 )
            {
              p_Signature = &NextEntryHashTable[-5].Signature;
              if ( !memcmp(NextEntryHashTable[-4].Linkage.Blink, Buf2, Sizec)
                && (*((_BYTE *)p_Signature + 41) & 2) == 0
                && v153 == *p_Signature
                && *(_DWORD *)&aa[1].u.Word[2] == *((_DWORD *)p_Signature + 6) )
              {
                break;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&aa[73], &Context);
              if ( !NextEntryHashTable )
                goto LABEL_213;
            }
            _InterlockedIncrement((volatile signed __int32 *)p_Signature + 34);
            *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          }
          else
          {
LABEL_213:
            p_Signature = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)&aa[4 * (LockArray_high & *(_DWORD *)&aa[48].u.Word[4]) + 52]);
          KeLowerIrql(v129);
          *(_QWORD *)(v5 + 200) = p_Signature;
          if ( p_Signature )
          {
            *(_BYTE *)(v5 + 176) |= 0x20u;
            v87 = **(_QWORD **)(*p_Signature + 8) + 768LL;
            v157 = v87;
            v130 = KfRaiseIrql(2u);
            Buf2a = HIDWORD(KeGetPcr()[1].LockArray);
            HashTablee = (PRTL_DYNAMIC_HASH_TABLE)(v87 + (((*(_DWORD *)(v87 + 8) & Buf2a) + 1LL) << 6));
            _InterlockedIncrement((volatile signed __int32 *)HashTablee);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v87) )
            {
              _InterlockedDecrement((volatile signed __int32 *)HashTablee);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v87, &v182);
              _InterlockedIncrement((volatile signed __int32 *)HashTablee);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
            }
            NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(p_Signature);
            _InterlockedDecrement((volatile signed __int32 *)((((Buf2a & *(_DWORD *)(v157 + 8)) + 1LL) << 6) + v157));
            KeLowerIrql(v130);
            v27 = (int **)(v5 + 208);
            *(_QWORD *)(v5 + 208) = NextHopFromPathUnderLock;
            if ( !NextHopFromPathUnderLock )
            {
              v13 = a3;
              v21 = 3221226021LL;
              NextHopAndSource = -1073741275;
              goto LABEL_211;
            }
            v89 = *(_QWORD **)(v5 + 200);
            *(_BYTE *)(v5 + 176) |= 0x80u;
            *(_QWORD *)(v5 + 216) = *v89;
LABEL_20:
            v13 = a3;
            if ( (*(_BYTE *)(v5 + 177) & 0x10) != 0 && **v27 == 1701736521 )
            {
              v98 = RtlCompareMemory(
                      *v27 + 52,
                      *(const void **)(v5 + 240),
                      *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
              v19 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
              if ( v98 != v19 )
              {
                v21 = (unsigned int)NextHopAndSource;
LABEL_211:
                v54 = v147;
                PacketCount = IppGetPacketCount(v147, v19, 192 * v10 + *(_QWORD *)(v13 + 18192), v21);
                *(_DWORD *)(v91 + 148) += PacketCount;
                if ( v96 == 271 )
                  v96 = 267;
                goto LABEL_114;
              }
            }
            if ( (*(_WORD *)(v5 + 50) || *(_WORD *)(v5 + 48))
              && *(_QWORD *)(*(_QWORD *)v4 + 160LL)
              && (*(_DWORD *)(*(_QWORD *)v4 + 160LL) & 0x40000000) == 0
              && (*(_DWORD *)(*((_QWORD *)*v27 + 1) + 836LL) & 0xC) != 4 )
            {
              LODWORD(v21) = -1073741637;
              v96 = 266;
              NextHopAndSource = -1073741637;
              goto LABEL_113;
            }
            v28 = *(_QWORD *)(v5 + 216);
            *(_QWORD *)(v5 + 192) = **(_QWORD **)(v28 + 8);
            v29 = *v27;
            v30 = **v27;
            if ( v30 == 1701736521 )
            {
              v31 = v29[9];
            }
            else if ( v30 == 1634496585 )
            {
              v31 = v29[6];
            }
            else
            {
              v31 = 3;
            }
            *(_DWORD *)(v5 + 248) = v31;
            if ( *(_WORD *)(v4 + 64) && *(_WORD *)(v4 + 56) == 6 )
              *(_BYTE *)(v5 + 89) |= 1u;
            v32 = *(_QWORD *)(v5 + 200);
            if ( v32 && (*(_BYTE *)(v32 + 40) & 0x10) != 0 )
            {
              *(_BYTE *)(v5 + 88) &= ~4u;
              *(_BYTE *)(v5 + 89) |= 8u;
            }
            if ( *(_DWORD *)(v5 + 36) == -1 )
            {
              if ( v31 == 3 )
              {
                *(_DWORD *)(v5 + 36) = 1;
              }
              else
              {
                v33 = *(_BYTE *)(*((_QWORD *)v29 + 1) + 456LL);
                if ( !v33 )
                  v33 = *(_BYTE *)(*(_QWORD *)(v5 + 192) + 65LL);
                *(_DWORD *)(v5 + 36) = v33;
              }
            }
            if ( *(_DWORD *)(v5 + 40) == 255 )
              *(_DWORD *)(v5 + 40) = 0;
            if ( *(_BYTE *)(v4 + 202) )
            {
LABEL_45:
              if ( (*(_BYTE *)(v5 + 178) & 2) != 0 )
                goto LABEL_279;
              v36 = *(_QWORD *)(v5 + 8);
              if ( *(_QWORD *)(v36 + 168) )
              {
                v99 = *v27;
                LOBYTE(v187) = 0;
                NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                              v36,
                                              *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v99 + 1) + 40LL) + 28LL),
                                              (__int64 **)va,
                                              v21);
                if ( !(_BYTE)v187 )
                {
                  *(_BYTE *)(v5 + 178) |= 2u;
                  *(_DWORD *)(v5 + 40) = NetBufferListTrafficClass;
                }
              }
              if ( (*(_BYTE *)(v5 + 178) & 2) != 0 )
              {
LABEL_279:
                v37 = v131;
                v184 = 1;
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  if ( v131 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                      McTemplateK0pqqqqqbqbqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                        v28,
                        v4,
                        *(_WORD *)(v4 + 56),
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
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                  {
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v28,
                      v4,
                      *(_WORD *)(v4 + 56),
                      v131,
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
              }
              else
              {
                v37 = v131;
              }
              if ( !*(_BYTE *)(v4 + 201) )
                goto LABEL_50;
              if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 136LL) & 0x400000) != 0 )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  if ( v37 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                      McTemplateK0pqqqqqbqbqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                        v28,
                        v4,
                        *(_WORD *)(v4 + 56),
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
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                  {
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v28,
                      v4,
                      *(_WORD *)(v4 + 56),
                      v37,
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
                goto LABEL_50;
              }
              v40 = *(_QWORD *)(v4 + 40);
              v41 = *(__int64 **)(v4 + 32);
              Sizea = v41;
              if ( !v40 || !v41 )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  if ( v37 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                    {
                      if ( v41 )
                      {
                        v111 = *(_DWORD *)v41[2];
                        v112 = ***(_DWORD ***)(*v41 + 16);
                      }
                      else
                      {
                        LOBYTE(v111) = 0;
                        LOBYTE(v112) = 0;
                      }
                      McTemplateK0pqqqqqbqbqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                        v28,
                        v4,
                        *(_WORD *)(v4 + 56),
                        2,
                        v112,
                        v111,
                        0,
                        0LL,
                        0,
                        0LL,
                        12,
                        1,
                        4);
                    }
                  }
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                  {
                    if ( v41 )
                    {
                      v113 = v41[2];
                      v114 = **(_QWORD **)(*v41 + 16);
                    }
                    else
                    {
                      v113 = 0LL;
                      v114 = 0LL;
                    }
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v113,
                      v4,
                      *(_WORD *)(v4 + 56),
                      v37,
                      0,
                      0,
                      v41 != 0LL ? 0x10 : 0,
                      v114,
                      v41 != 0LL ? 0x10 : 0,
                      v113,
                      12,
                      1,
                      6);
                  }
                }
                goto LABEL_50;
              }
              v42 = *(_QWORD *)(v40 + 8);
              if ( *(_DWORD *)v40 != 1701736521 )
              {
                v133 = 1;
                if ( *(_DWORD *)(v40 + 24) != 1 || !*(_BYTE *)(v4 + 203) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                    goto LABEL_50;
                  if ( v37 == 2 )
                  {
LABEL_299:
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_50;
                    v102 = (_DWORD *)v41[2];
                    v103 = *v41;
                    v125 = 12;
                    goto LABEL_301;
                  }
LABEL_303:
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_50;
                  v106 = v37;
                  v107 = *(__int64 **)(*v41 + 16);
                  v108 = v41[2];
                  v126 = 12;
                  goto LABEL_305;
                }
                goto LABEL_83;
              }
              v43 = *(_DWORD *)(v40 + 36);
              if ( v43 != 1 )
              {
                if ( v43 != 3 )
                  goto LABEL_297;
                if ( *(_DWORD *)(v40 + 64) != 6 )
                  goto LABEL_297;
                if ( *(int *)(a3 + 17600) < 1 )
                  goto LABEL_297;
                v101 = *(_QWORD *)(*v41 + 8);
                if ( v42 != v101 || (*(_BYTE *)(v101 + 402) & 8) != 0 || *(_DWORD *)(v42 + 32) > 1u )
                  goto LABEL_297;
                goto LABEL_83;
              }
              LODWORD(v28) = *(_DWORD *)(v40 + 64);
              v44 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( (_DWORD)v28 == 5 )
              {
                if ( (unsigned int)(v44 - *(_DWORD *)(v40 + 32)) <= *(_DWORD *)(v42 + 444) )
                {
LABEL_82:
                  *(_DWORD *)(v40 + 28) = v44;
                  goto LABEL_83;
                }
              }
              else
              {
                if ( *(_DWORD *)(v40 + 64) == 6 )
                  goto LABEL_82;
                if ( (unsigned int)v28 <= 1 )
                  goto LABEL_297;
              }
              IppResolveNeighbor(v40, 0LL, 0, 0);
              v41 = Sizea;
LABEL_83:
              v45 = v154;
              if ( v154 )
              {
                if ( (*(_BYTE *)(v154 + 45) & 0x10) != 0 && *(_WORD *)(v4 + 56) == 17 && *(_DWORD *)(v40 + 36) != 3 )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                  {
                    if ( v37 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                        McTemplateK0pqqqqqbqbqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          v41[2],
                          v4,
                          17,
                          2,
                          ***(_DWORD ***)(*v41 + 16),
                          *(_DWORD *)v41[2],
                          0,
                          0LL,
                          0,
                          0LL,
                          16,
                          1,
                          4);
                    }
                    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                    {
                      McTemplateK0pqqqqqbqbqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCPIP_SEND_SLOW_PATH,
                        v28,
                        v4,
                        17,
                        v37,
                        0,
                        0,
                        16,
                        **(_QWORD **)(*v41 + 16),
                        16,
                        v41[2],
                        16,
                        1,
                        6);
                    }
                  }
                  goto LABEL_50;
                }
                v45 = v154;
              }
              if ( *(_DWORD *)(v40 + 36) != 3 || !v45 || *(_WORD *)(v45 + 40) == 0xFFFF || *(_DWORD *)(v5 + 36) )
              {
                if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v151 + 5))
                  || **(_DWORD **)(v4 + 40) == 1634496585
                  && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * v151 + 4)) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                    goto LABEL_50;
                  if ( v131 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_50;
                    v125 = 11;
                    v102 = (_DWORD *)Sizea[2];
                    v103 = *Sizea;
                    goto LABEL_301;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_50;
                  v106 = v131;
                  v126 = 11;
                  v107 = *(__int64 **)(*Sizea + 16);
                  v108 = Sizea[2];
                  goto LABEL_305;
                }
                v47 = v133;
                if ( !v133 )
                {
                  if ( *(_DWORD *)(*(_QWORD *)(v42 + 40) + 20LL) != 6 )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                      goto LABEL_50;
                    if ( v131 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_50;
                      v125 = 25;
                      v102 = (_DWORD *)Sizea[2];
                      v103 = *Sizea;
                      goto LABEL_301;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_50;
                    v106 = v131;
                    v126 = 25;
                    v107 = *(__int64 **)(*Sizea + 16);
                    v108 = Sizea[2];
                    goto LABEL_305;
                  }
                  v48 = *(_WORD *)(v4 + 56);
                  if ( v48 == 6 )
                  {
                    if ( (*(_BYTE *)(v42 + 120) & 0x20) == 0 )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                      {
                        if ( v131 == 2 )
                        {
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                            McTemplateK0pqqqqqbqbqqq(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCPIP_SEND_SLOW_PATH,
                              Sizea[2],
                              v4,
                              6,
                              2,
                              ***(_DWORD ***)(*Sizea + 16),
                              *(_DWORD *)Sizea[2],
                              0,
                              0LL,
                              0,
                              0LL,
                              1,
                              1,
                              4);
                        }
                        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                        {
                          McTemplateK0pqqqqqbqbqqq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCPIP_SEND_SLOW_PATH,
                            v46,
                            v4,
                            6,
                            v131,
                            0,
                            0,
                            16,
                            **(_QWORD **)(*Sizea + 16),
                            16,
                            Sizea[2],
                            1,
                            1,
                            6);
                        }
                      }
                      goto LABEL_50;
                    }
                  }
                  else if ( (*(_BYTE *)(v42 + 403) & 4) == 0 )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                      goto LABEL_50;
                    if ( v131 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_50;
                      v125 = 2;
                      v102 = (_DWORD *)Sizea[2];
                      v104 = **(_DWORD ***)(*Sizea + 16);
                      LOBYTE(v105) = *(_WORD *)(v4 + 56);
                      goto LABEL_302;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_50;
                    v106 = v131;
                    v109 = v48;
                    v126 = 2;
                    v107 = *(__int64 **)(*Sizea + 16);
                    v108 = Sizea[2];
LABEL_306:
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v109,
                      v4,
                      v109,
                      v106,
                      0,
                      0,
                      16,
                      *v107,
                      16,
                      v108,
                      v126,
                      1,
                      6);
                    goto LABEL_50;
                  }
                }
                if ( *(_DWORD *)(v42 + 424) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                    goto LABEL_50;
                  if ( v131 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_50;
                    v125 = 14;
                    v102 = (_DWORD *)Sizea[2];
                    v103 = *Sizea;
                    goto LABEL_301;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_50;
                  v106 = v131;
                  v126 = 14;
                  v107 = *(__int64 **)(*Sizea + 16);
                  v108 = Sizea[2];
                  goto LABEL_305;
                }
                if ( v147 )
                {
                  if ( !*(_QWORD *)v147 && !*(_QWORD *)(v147 + 112) )
                  {
                    v49 = *(_QWORD *)(v147 + 8);
                    if ( v49 )
                    {
                      if ( !*(_QWORD *)v49 && !*(_DWORD *)(v147 + 140) )
                      {
                        v50 = a3;
                        v51 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v151 + 2);
                        v52 = *(unsigned __int16 *)(a3 + 28);
                        if ( v133 )
                        {
                          if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(
                                               *(_QWORD *)(v4 + 8),
                                               (unsigned __int16)v52,
                                               v147) )
                            goto LABEL_50;
                          v50 = a3;
                          v47 = v133;
                        }
                        else
                        {
                          if ( *((_DWORD *)Sizea + 37) < *(_DWORD *)(*(_QWORD *)(v40 + 16) + 84LL) )
                          {
                            if ( (int *)a3 != &Ipv4Global || (v110 = 240, (Sizea[5] & 8) != 0) )
                              v110 = *(_DWORD *)(v42 + 452);
                            if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4)
                               - *((_DWORD *)Sizea + 38) >= v110 )
                              goto LABEL_359;
                            v50 = a3;
                            v47 = v133;
                          }
                          if ( *(_WORD *)(v4 + 56) == 17
                            && *(_DWORD *)(v49 + 24) > (unsigned int)(*((_DWORD *)Sizea + 37) - v51) )
                          {
LABEL_359:
                            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                              goto LABEL_50;
                            if ( (_WORD)v52 == 2 )
                            {
                              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                                goto LABEL_50;
                              v102 = (_DWORD *)Sizea[2];
                              v103 = *Sizea;
                              v125 = 4;
                              goto LABEL_301;
                            }
                            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                              goto LABEL_50;
                            v106 = *(_WORD *)(a3 + 28);
                            v107 = *(__int64 **)(*Sizea + 16);
                            v108 = Sizea[2];
                            v126 = 4;
LABEL_305:
                            v109 = *(unsigned __int16 *)(v4 + 56);
                            goto LABEL_306;
                          }
                        }
                        if ( !v184 )
                        {
                          if ( (_BYTE)v47 )
                          {
                            *(_DWORD *)(v5 + 96) = *(_DWORD *)(v4 + 52);
                            *(_WORD *)(v5 + 92) = *(_WORD *)(v4 + 48);
                            IppPreparePacketChecksum(v50, v5, v49, v52);
                            v50 = a3;
                            v47 = v133;
                          }
                          IpNlpFastContinueSendDatagram(
                            0,
                            v47,
                            v51,
                            v42,
                            v4,
                            v50,
                            v40,
                            a2,
                            *(_DWORD *)(v5 + 36),
                            (__int64)v11,
                            0,
                            (void *)v5);
                          goto LABEL_105;
                        }
LABEL_50:
                        v38 = v148;
                        *(_DWORD *)(v5 + 96) = *(_DWORD *)(v4 + 52);
                        *(_WORD *)(v5 + 92) = *(_WORD *)(v4 + 48);
                        *(_WORD *)(v5 + 104) = *(_WORD *)(v4 + 56);
                        *(_DWORD *)(v5 + 100) = *(_DWORD *)(v4 + 68);
                        if ( !v148 || (int)IppBatchSendPacket(v5) < 0 )
                          IppPacketizeDatagrams(v5);
                        goto LABEL_52;
                      }
                    }
                  }
                }
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                  goto LABEL_50;
                if ( v131 != 2 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_50;
                  v106 = v131;
                  v126 = 26;
                  v107 = *(__int64 **)(*Sizea + 16);
                  v108 = Sizea[2];
                  goto LABEL_305;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_50;
                v125 = 26;
                v102 = (_DWORD *)Sizea[2];
                v103 = *Sizea;
LABEL_301:
                v104 = **(_DWORD ***)(v103 + 16);
                v105 = *(_WORD *)(v4 + 56);
LABEL_302:
                McTemplateK0pqqqqqbqbqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  (_DWORD)v102,
                  v4,
                  v105,
                  2,
                  *v104,
                  *v102,
                  0,
                  0LL,
                  0,
                  0LL,
                  v125,
                  1,
                  4);
                goto LABEL_50;
              }
LABEL_297:
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                goto LABEL_50;
              if ( v37 == 2 )
                goto LABEL_299;
              goto LABEL_303;
            }
            v164[0] = v28;
            v164[1] = v5 + 224;
            v165 = *(_DWORD *)(v5 + 248);
            v166 = *v27;
            v167 = *((_QWORD *)*v27 + 1);
            if ( **v27 == 1701736521 )
              v34 = *(_DWORD *)(*((_QWORD *)*v27 + 2) + 24LL);
            else
              v34 = 0;
            v168 = v34;
            if ( **v27 != 1634496585 )
              goto LABEL_40;
            v72 = *(_DWORD *)(v5 + 248);
            if ( v72 == 3 )
            {
              if ( (*(_BYTE *)(v5 + 178) & 0x10) != 0 )
              {
LABEL_155:
                v169 = 1;
                goto LABEL_41;
              }
            }
            else if ( v72 != 4 || (*(_BYTE *)(v5 + 178) & 0x20) != 0 )
            {
              goto LABEL_155;
            }
LABEL_40:
            v169 = 0;
LABEL_41:
            v171 = *(_QWORD *)(v5 + 200);
            v172 = *(_DWORD *)(v4 + 152);
            v173 = *(_QWORD *)(v4 + 80);
            v174 = *(_DWORD *)(v4 + 72);
            v176 = *(_QWORD *)(v5 + 64);
            v177 = *(_DWORD *)(v5 + 44);
            v175 = *(_DWORD *)(v5 + 32) == 6 && *(_QWORD *)(v4 + 16);
            v170 = *(_QWORD *)(v5 + 8);
            v35 = IppInspectLocalDatagramsOut(
                    *(unsigned int *)(a3 + 24),
                    v164,
                    *(unsigned int *)(v5 + 32),
                    a4,
                    v5 + 180,
                    *(_DWORD *)(v5 + 188));
            if ( v35 >= 1 )
            {
              if ( (unsigned int)(v35 - 1) > 1 )
              {
                LODWORD(v21) = NextHopAndSource;
                v96 = 271;
              }
              else
              {
                LODWORD(v21) = -1073741285;
                v96 = 9;
                NextHopAndSource = -1073741285;
              }
              goto LABEL_113;
            }
            goto LABEL_45;
          }
          v27 = (int **)(v5 + 208);
          NextHopAndSource = IppFindNextHopAndSource(
                               **(_QWORD **)(v153 + 8),
                               *(_QWORD *)(v153 + 8),
                               *(_QWORD *)(v5 + 240),
                               v78,
                               v153,
                               v124,
                               v5 + 208,
                               (__int64)&v163,
                               0LL,
                               0LL);
          v21 = (unsigned int)NextHopAndSource;
          if ( NextHopAndSource >= 0 )
          {
            v92 = v163;
            *(_BYTE *)(v5 + 176) |= 0xC0u;
            *(_QWORD *)(v5 + 216) = v92;
            goto LABEL_20;
          }
LABEL_210:
          v13 = a3;
          goto LABEL_211;
        }
LABEL_253:
        v13 = a3;
        v21 = 3221225991LL;
        NextHopAndSource = -1073741305;
        goto LABEL_211;
      }
    }
    v69 = v158;
    if ( !v158 )
    {
      v158 = (int *)FsbAllocateAtDpcLevel(*(_QWORD *)(v13 + 18120));
      v69 = v158;
      if ( !v158 )
      {
        v21 = 3221225626LL;
        NextHopAndSource = -1073741670;
        goto LABEL_211;
      }
    }
    memset(v69, 0, 0x98uLL);
    *(_OWORD *)v69 = *(_OWORD *)(v4 + 168);
    *((_QWORD *)v69 + 2) = *(_QWORD *)(v4 + 24);
    v69[6] = *(_DWORD *)(v4 + 72);
    *((_QWORD *)v69 + 4) = *(_QWORD *)(v4 + 80);
    *(_OWORD *)(v69 + 10) = *(_OWORD *)(v4 + 112);
    v69[14] = *(_DWORD *)(v4 + 152);
    *((_QWORD *)v69 + 8) = *(_QWORD *)(v5 + 240);
    *(_OWORD *)(v69 + 18) = *(_OWORD *)(v4 + 128);
    *((_QWORD *)v69 + 11) = *(_QWORD *)(v4 + 144);
    NextHopAndSource = IppJoinPath(v13, v69);
    v21 = (unsigned int)NextHopAndSource;
    if ( NextHopAndSource < 0 )
      goto LABEL_211;
    v70 = (_QWORD *)*((_QWORD *)v69 + 15);
    *(_BYTE *)(v5 + 176) |= 0x20u;
    *(_QWORD *)(v5 + 200) = v70;
    *(_QWORD *)(v5 + 216) = *v70;
    v66 = **(_QWORD **)(*v70 + 8LL) + 768LL;
    v127 = KfRaiseIrql(2u);
    v155 = HIDWORD(KeGetPcr()[1].LockArray);
    HashTablea = (PRTL_DYNAMIC_HASH_TABLE)(v66 + (((*(_DWORD *)(v66 + 8) & v155) + 1LL) << 6));
    _InterlockedIncrement((volatile signed __int32 *)HashTablea);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v66) )
    {
      _InterlockedDecrement((volatile signed __int32 *)HashTablea);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v66, &v183);
      _InterlockedIncrement((volatile signed __int32 *)HashTablea);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
    }
    v67 = v70[28];
    if ( v67 )
    {
      if ( *(_DWORD *)v67 == 1634496585 )
      {
        v71 = *(_QWORD *)(v67 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v71
                                          + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v71 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v71 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v67 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
        v68 = v155 & *(_DWORD *)(v66 + 8);
        goto LABEL_138;
      }
    }
    v68 = v155 & *(_DWORD *)(v66 + 8);
LABEL_138:
    _InterlockedDecrement((volatile signed __int32 *)(((v68 + 1) << 6) + v66));
    KeLowerIrql(v127);
    v27 = (int **)(v5 + 208);
    *(_QWORD *)(v5 + 208) = v67;
    if ( v67 )
    {
      *(_BYTE *)(v5 + 176) |= 0x80u;
      goto LABEL_20;
    }
    v21 = 3221226021LL;
    NextHopAndSource = -1073741275;
    goto LABEL_210;
  }
  v96 = 268;
LABEL_113:
  v54 = v147;
LABEL_114:
  if ( (dword_1C01F6F34 & 0x20000) != 0 && v96 != 271 )
  {
    v115 = *(_QWORD *)(v4 + 160);
    if ( !v115 )
      v115 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 16LL);
    v116 = *(_QWORD *)(v5 + 200);
    v117 = 0LL;
    if ( v116 )
    {
      v117 = **(_QWORD **)(*(_QWORD *)v116 + 16LL);
    }
    else
    {
      v118 = *(_QWORD *)(v4 + 32);
      if ( v118 )
      {
        v117 = **(_QWORD **)(*(_QWORD *)v118 + 16LL);
      }
      else
      {
        v119 = *(_QWORD *)(v4 + 128);
        if ( v119 )
          v117 = **(_QWORD **)(v119 + 16);
      }
    }
    v120 = IppGetPacketCount(v54, v19, v117, v115);
    IppLogPacketDiscard(*(unsigned __int16 *)(v13 + 28), *(unsigned __int16 *)(v4 + 56), v121, v122, v123, v120, v54);
    LODWORD(v21) = NextHopAndSource;
  }
  *(_DWORD *)(v54 + 140) = v21;
  v55 = *(void **)(v5 + 64);
  if ( v55 )
  {
    ExFreePoolWithTag(v55, 0);
    *(_QWORD *)(v5 + 64) = 0LL;
  }
  v56 = *(void **)(v5 + 72);
  if ( v56 )
  {
    ExFreePoolWithTag(v56, 0);
    *(_QWORD *)(v5 + 72) = 0LL;
  }
  v57 = *(void **)(v5 + 80);
  if ( v57 )
  {
    ExFreePoolWithTag(v57, 0);
    *(_QWORD *)(v5 + 80) = 0LL;
  }
  v162 = 0LL;
  v58 = &v162;
  v59 = (_QWORD *)v5;
  do
  {
    v60 = (__int64 *)v59[1];
    v61 = (_QWORD *)*v59;
    if ( v60 )
    {
      *v58 = (__int64)v60;
      v58 = v60;
    }
    IppFreePacket(v59);
    v59 = v61;
  }
  while ( v61 );
  if ( v162 )
  {
    LOBYTE(v62) = 1;
    NetioDereferenceNetBufferListChain(v162, v62);
  }
LABEL_105:
  v38 = v148;
LABEL_52:
  if ( v138 )
  {
    if ( !v38 )
      FsbFree(v5);
    if ( v158 )
      FsbFree(v158);
  }
  else
  {
    --*v11;
  }
  if ( v38 )
    IppSendBatchReturnRequest(a3, v159);
LABEL_56:
  KeLowerIrql(v139);
}

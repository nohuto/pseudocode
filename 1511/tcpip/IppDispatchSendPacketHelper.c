/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C003ADF0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     CarReleaseCacheAwareReference @ 0x1C002A21C (CarReleaseCacheAwareReference.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     ShimIpPacketOutV4 @ 0x1C006B9D0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C006E444 (ShimIpPacketOutV6.c)
 *     IppCopyPacket @ 0x1C007A3BC (IppCopyPacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0152934 (IppCreateSubInterfaceSplitList.c)
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01E91A4 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01E9C88 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01EEA10 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C01F0774 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C01F0CA8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F13FC (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01F44B0 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C01FBF78 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C01FBF80 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C01FBF88 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rcx
  char v5; // r12
  __int64 v6; // rdi
  __int64 *v7; // r13
  int v8; // eax
  __int64 v9; // rbx
  int v10; // esi
  const void *v11; // r12
  _QWORD *v12; // rsi
  KSPIN_LOCK v13; // rax
  size_t v14; // r13
  unsigned int v15; // eax
  unsigned int v16; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **v18; // rdi
  _LIST_ENTRY **p_Blink; // rbx
  bool v20; // zf
  char v21; // al
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 *v24; // r8
  __int64 v25; // r12
  char v26; // r13
  char v27; // si
  __int64 v28; // rbx
  _QWORD *v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  _OWORD *v32; // rcx
  __int128 *v33; // rdx
  __int64 v34; // rax
  __int128 v35; // xmm0
  char v36; // al
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // ebx
  _QWORD *v43; // rbx
  _QWORD *v44; // rax
  __int64 v45; // r13
  __int64 v46; // rsi
  __int64 v47; // rax
  __int64 v48; // r10
  _OWORD *v49; // rcx
  __int128 *v50; // rdx
  __int64 v51; // rax
  __int128 v52; // xmm0
  char v53; // al
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // eax
  __int64 *v62; // rsi
  __int64 *v63; // rax
  __int64 v64; // rbx
  __int64 *v65; // rbx
  __int64 **v66; // rcx
  int v67; // r10d
  unsigned int v68; // r13d
  char v69; // r12
  _QWORD *v70; // r11
  int v71; // ecx
  __int64 v72; // r8
  int v73; // edx
  __int64 v74; // rsi
  bool v75; // r12
  int *v76; // rdi
  int v77; // eax
  __int64 v78; // rcx
  int *v79; // rax
  int v80; // eax
  int v81; // r14d
  _QWORD *v82; // rax
  __int64 v83; // rdi
  __int64 v84; // rdx
  __int64 v85; // rcx
  int v86; // eax
  __int64 v87; // rcx
  int *v88; // rdi
  int v89; // eax
  _DWORD *v90; // rcx
  ULONG v91; // eax
  __int64 v92; // rsi
  KIRQL v93; // di
  __int64 v94; // rcx
  __int64 v95; // rax
  _QWORD *v96; // r12
  _QWORD *v97; // rax
  __int64 v98; // rsi
  struct _NET_BUFFER *v99; // rcx
  ULONG v100; // edx
  __int64 v101; // r13
  __int64 v102; // r14
  __int64 *v103; // rbx
  _QWORD *v104; // r13
  struct _NET_BUFFER *v105; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v107; // r14
  struct _NET_BUFFER *v108; // rcx
  unsigned int v109; // eax
  __int64 v110; // r14
  __int64 v111; // rcx
  char *v112; // rax
  _QWORD *v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rax
  int v116; // eax
  __int64 *v117; // r14
  int *v118; // rdi
  __int64 **v119; // rcx
  int v120; // edx
  int v121; // ecx
  char v122; // bl
  _QWORD *v123; // r10
  __int64 v124; // rsi
  _QWORD *v125; // r8
  int v126; // r12d
  int v127; // r13d
  bool v128; // bl
  int *v129; // rbx
  int v130; // eax
  __int64 v131; // rcx
  int *v132; // rax
  int v133; // r13d
  BOOL v134; // r12d
  _QWORD *v135; // rax
  __int64 v136; // rbx
  __int64 v137; // rdx
  __int64 v138; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v140; // rcx
  int *v141; // rbx
  int v142; // eax
  _DWORD *v143; // rcx
  ULONG DpcTimeCount; // eax
  KIRQL v145; // si
  __int64 v146; // r9
  __int64 v147; // rdx
  char v148; // al
  __int64 v149; // r8
  __int64 v150; // r8
  __int64 v151; // rsi
  KIRQL v152; // bl
  PVOID v153; // [rsp+20h] [rbp-E0h]
  PVOID v154; // [rsp+20h] [rbp-E0h]
  char v155; // [rsp+50h] [rbp-B0h]
  char v156; // [rsp+50h] [rbp-B0h]
  char v157; // [rsp+50h] [rbp-B0h]
  char v158; // [rsp+50h] [rbp-B0h]
  char v159; // [rsp+51h] [rbp-AFh]
  char v160; // [rsp+51h] [rbp-AFh]
  bool v161; // [rsp+51h] [rbp-AFh]
  char v162; // [rsp+52h] [rbp-AEh]
  __int64 v163; // [rsp+58h] [rbp-A8h]
  __int64 v164; // [rsp+58h] [rbp-A8h]
  __int64 v165; // [rsp+58h] [rbp-A8h]
  __int64 *v166; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v167; // [rsp+68h] [rbp-98h]
  _QWORD *v168; // [rsp+70h] [rbp-90h]
  __int64 v169; // [rsp+78h] [rbp-88h]
  __int64 *v170; // [rsp+80h] [rbp-80h]
  __int64 v171; // [rsp+88h] [rbp-78h]
  _QWORD *v172; // [rsp+90h] [rbp-70h]
  int v173; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v174; // [rsp+A0h] [rbp-60h]
  __int64 v175; // [rsp+A8h] [rbp-58h]
  __int64 v176; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v177; // [rsp+B8h] [rbp-48h]
  _QWORD *v178; // [rsp+C0h] [rbp-40h]
  __int64 v179; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v180; // [rsp+D0h] [rbp-30h]
  __int64 v181; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v182[2]; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  __int64 Parameter; // [rsp+108h] [rbp+8h] BYREF
  KIRQL v185; // [rsp+110h] [rbp+10h]
  __int64 v186; // [rsp+118h] [rbp+18h] BYREF
  KIRQL v187; // [rsp+120h] [rbp+20h]
  char v188[8]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD *v189; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v191; // [rsp+158h] [rbp+58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v192; // [rsp+170h] [rbp+70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v193; // [rsp+188h] [rbp+88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v194; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = a2[27];
  v3 = a1;
  v169 = a1;
  v4 = a2[26];
  v5 = 1;
  v6 = (__int64)a2;
  v174 = a2;
  v7 = *(__int64 **)(v2 + 8);
  v162 = 1;
  v8 = *(_DWORD *)v4;
  v175 = v4;
  v170 = v7;
  if ( v8 == 1701736521 )
  {
    v9 = v4;
    if ( *(_DWORD *)(v4 + 36) != 3 || *(int *)(v3 + 17460) >= 1 )
      goto LABEL_298;
LABEL_4:
    IppDiscardSendPackets(v3, (_DWORD)a2, 129, 1, 1, 0);
    return;
  }
  if ( v8 != 1634496585 )
    goto LABEL_313;
  v10 = *(_DWORD *)(v4 + 24);
  if ( v10 == 4 )
  {
LABEL_9:
    v11 = **(const void ***)(v4 + 16);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 36, &LockHandle);
    while ( *((_DWORD *)v7 + 74) )
      ;
    memset(&Context, 0, sizeof(Context));
    v163 = 0LL;
    LODWORD(v171) = v10;
    v12 = (_QWORD *)v7[41];
    v13 = *v7;
    v172 = v12;
    v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v13 + 120) + 16LL) + 6LL);
    v15 = RtlCompute37Hash((unsigned int)g_37HashSeed, v11, v14);
    v16 = RtlCompute37Hash(v15, v170 + 1, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
    if ( !KeTestSpinLock(v12) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v12 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v12, &v191);
      _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v191);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 2), v16, &Context);
    if ( NextEntryHashTable )
    {
      v18 = 0LL;
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( (__int64 *)NextEntryHashTable[-2].Signature == v170
          && !memcmp(p_Blink + 26, v11, v14)
          && (!v18 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v18 + 16)) )
        {
          v18 = p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 2), &Context);
      }
      while ( NextEntryHashTable );
      v12 = v172;
      v20 = v18 == 0LL;
      v163 = (__int64)v18;
      v6 = (__int64)v174;
      v9 = v163;
      if ( !v20 )
      {
        if ( *(_DWORD *)(v163 + 4) == 1 )
        {
          v21 = *(_BYTE *)(v163 + 69);
          if ( (v21 & 1) == 0 && (v21 & 8) != 0 )
          {
            v22 = v170;
            _InterlockedDecrement((volatile signed __int32 *)v170 + 77);
            _InterlockedDecrement((volatile signed __int32 *)(v170[41] + 56));
            if ( *((int *)v170 + 77) < 0 )
              *((_DWORD *)v170 + 77) = 0;
            v23 = v22[41];
            if ( *(int *)(v23 + 56) < 0 )
              *(_DWORD *)(v23 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v163 + 4));
      }
    }
    else
    {
      v9 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)v12 + 2);
    v7 = v170;
    if ( !v9 )
    {
      v9 = IppCreateAndInitializeNeighbor(v170, 0LL, v11, (unsigned int)v171);
      v163 = v9;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v9 )
    {
      LODWORD(v3) = v169;
      v4 = v175;
      goto LABEL_35;
    }
    if ( *(__int64 **)(v175 + 8) != v170 )
      goto LABEL_284;
    v94 = *(_QWORD *)(v6 + 8);
    v157 = 0;
    v160 = 0;
    v167 = (__int64 *)&v166;
    v166 = 0LL;
    v95 = *(_QWORD *)(v94 + 144);
    v171 = v94;
    if ( (v95 & 4) != 0 )
    {
      v157 = 1;
    }
    else
    {
      if ( (v95 & 8) == 0 )
        goto LABEL_187;
      v160 = 1;
    }
    if ( *(_DWORD *)(v6 + 248) == 1 )
      *(_BYTE *)(v6 + 178) |= 8u;
LABEL_187:
    v178 = *(_QWORD **)(v94 + 8);
    v96 = v178;
    if ( !v178 )
      goto LABEL_284;
    while ( 1 )
    {
      v97 = (_QWORD *)*v96;
      *v96 = 0LL;
      *(_QWORD *)(v94 + 8) = v96;
      v98 = *(unsigned __int16 *)(v6 + 60);
      v168 = v97;
      v172 = *(_QWORD **)(v6 + 8);
      v99 = (struct _NET_BUFFER *)v172[1];
      if ( (_DWORD)v98 )
      {
        v100 = v98 + v99->CurrentMdlOffset;
        if ( v100 >= *(_DWORD *)(v99->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v99, v98, 0, 0LL);
        }
        else
        {
          v99->DataOffset += v98;
          v99->DataLength -= v98;
          v99->CurrentMdlOffset = v100;
        }
      }
      v101 = *(_QWORD *)(v6 + 8);
      v102 = NetioAllocateAndReferenceCloneNetBufferList(v101, 0LL);
      if ( v102 )
      {
        v103 = (__int64 *)IppCopyPacket(v169, v6);
        if ( v103 )
        {
          *(_DWORD *)(v102 + 136) |= *(_DWORD *)(v101 + 136) & 0x41000000;
          v103[1] = v102;
        }
        else
        {
          NetioDereferenceNetBufferList(v102, 0LL);
          v103 = 0LL;
        }
      }
      else
      {
        v103 = 0LL;
      }
      v104 = v172;
      v105 = (struct _NET_BUFFER *)v172[1];
      CurrentMdlOffset = v105->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v98 )
      {
        NdisRetreatNetBufferDataStart(v105, v98, 0, NetioAllocateMdl);
      }
      else
      {
        v105->DataOffset -= v98;
        v105->DataLength += v98;
        v105->CurrentMdlOffset = CurrentMdlOffset - v98;
      }
      if ( !v103 )
      {
        v103 = 0LL;
        goto LABEL_210;
      }
      v107 = v103[1];
      v108 = *(struct _NET_BUFFER **)(v107 + 8);
      v109 = v108->CurrentMdlOffset;
      if ( v109 < (unsigned int)v98 )
      {
        if ( NdisRetreatNetBufferDataStart(v108, v98, 0, NetioAllocateMdl) < 0 )
        {
          IppCompleteAndFreePacketList(v103, 0LL);
          v103 = 0LL;
          goto LABEL_210;
        }
      }
      else
      {
        v108->DataOffset -= v98;
        v108->DataLength += v98;
        v108->CurrentMdlOffset = v109 - v98;
      }
      v110 = *(_QWORD *)(v107 + 8);
      v111 = *(_QWORD *)(v110 + 8);
      if ( (*(_BYTE *)(v111 + 10) & 5) != 0 )
        v112 = *(char **)(v111 + 24);
      else
        v112 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v111, 0, MmCached, 0LL, 0, 0x40000000u);
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v104[1] + 32LL),
        *(unsigned int *)(v104[1] + 40LL),
        &v112[*(unsigned int *)(v110 + 16)],
        v98,
        v188);
LABEL_210:
      v113 = v178;
      *v96 = v168;
      *(_QWORD *)(v171 + 8) = v113;
      if ( !v103 )
      {
        if ( v166 )
        {
          IppCompleteAndFreePacketList(v166, 0LL);
          v166 = 0LL;
          v167 = (__int64 *)&v166;
        }
        goto LABEL_283;
      }
      v114 = v103[1];
      v115 = *(_QWORD *)(v114 + 144);
      v168 = (_QWORD *)v115;
      if ( v157 )
      {
        v116 = v115 & 0xFFFFFFF0 | 8;
LABEL_215:
        LODWORD(v168) = v116;
        *(_QWORD *)(v114 + 144) = v168;
        goto LABEL_216;
      }
      if ( v160 )
      {
        v116 = (unsigned int)v168 & 0xFFFFFFE4 | 0x10;
        goto LABEL_215;
      }
LABEL_216:
      v94 = v171;
      v103[2] = 0LL;
      v103[3] = 0LL;
      *v167 = (__int64)v103;
      v167 = v103;
      v96 = (_QWORD *)*v96;
      if ( !v96 )
      {
        v117 = v166;
        if ( v166 )
        {
          v118 = (int *)v169;
          v177 = &v176;
          v162 = 0;
          v176 = 0LL;
          while ( 1 )
          {
            if ( !v117 )
            {
              v6 = (__int64)v174;
              v3 = v169;
              if ( v176 )
              {
                v145 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v169 + 18120));
                if ( v176 )
                {
                  **(_QWORD **)(v3 + 18112) = v176;
                  *(_QWORD *)(v3 + 18112) = v177;
                }
                if ( !*(_BYTE *)(v3 + 18136) && !*(_BYTE *)(v3 + 18137) )
                {
                  v154 = *(PVOID *)(v3 + 18144);
                  *(_BYTE *)(v3 + 18137) = 1;
                  v186 = v3;
                  v187 = v145;
                  KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &v186, 0x4800uLL, 0, v154);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 18120), v145);
              }
              v9 = v163;
              v7 = v170;
LABEL_285:
              if ( (*(_BYTE *)(v6 + 176) & 0x20) != 0 )
              {
                v146 = *(_QWORD *)(v6 + 200);
                v147 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                *(_DWORD *)(v146 + 148) = (v147 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v147) >> 1)) >> 8;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v146 + 144), 0xFFFFFFFF) == 1 )
                  IppCleanupPathPrimitive(v146);
                *(_BYTE *)(v6 + 176) &= ~0x20u;
              }
              v148 = *(_BYTE *)(v6 + 176);
              *(_QWORD *)(v6 + 200) = 0LL;
              if ( v148 < 0 )
              {
                v149 = *(_QWORD *)(v6 + 208);
                if ( *(_DWORD *)v149 == 1634496585 )
                {
                  if ( *(_DWORD *)(v149 + 24) == 3 )
                  {
                    IppDereferenceLocalMulticastAddress(*(_QWORD *)(v6 + 208));
                  }
                  else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v149 + 32)) )
                  {
                    IppCleanupLocalAddress(v150);
                  }
                }
                else if ( *(_DWORD *)v149 == 1701736521 )
                {
                  IppDereferenceNeighbor(*(_QWORD *)(v6 + 208));
                }
              }
              *(_BYTE *)(v6 + 176) |= 0x80u;
              v4 = v175;
              v5 = v162;
              *(_QWORD *)(v6 + 208) = v9;
LABEL_298:
              v151 = *(_QWORD *)(v9 + 8);
              if ( (__int64 *)v151 == v7 )
              {
                if ( !*(_BYTE *)(*(unsigned __int16 *)(v3 + 46) + *(_QWORD *)(v6 + 272)) )
                {
                  IppDiscardSendPackets(v3, v6, 128, v5, 1, 0);
                  return;
                }
LABEL_305:
                if ( (*((_BYTE *)v7 + 394) & 8) != 0 && *(_DWORD *)(v6 + 248) == 3 )
                {
                  v182[0] = 0LL;
                  v182[1] = v182;
                  v152 = KfRaiseIrql(2u);
                  IppForwardMulticastPackets(v7, v6, v182);
                  KeLowerIrql(v152);
                  if ( v182[0] )
                    IppFragmentPackets(v3, v182[0]);
                }
                if ( *(_DWORD *)(v151 + 32) <= 1u || (unsigned int)(*(_DWORD *)(v6 + 248) - 3) > 1 )
                {
                  a2 = (_QWORD *)v6;
                }
                else
                {
                  IppCreateSubInterfaceSplitList(v3, v6, &v189);
                  a2 = v189;
                }
LABEL_313:
                IppFragmentPackets(v3, a2);
                return;
              }
              if ( (unsigned __int8)IppForwardPackets(v3, (_DWORD)v7, v151, v6, v4, 0, 0, (__int64)&v173) )
                goto LABEL_305;
              if ( v173 != 257 )
              {
                IppDiscardSendPackets(v3, v6, v173, v5, 1, 0);
                return;
              }
LABEL_304:
              IppCompleteAndFreePacketList(v6, 0LL);
              return;
            }
            v119 = &v166;
            v166 = (__int64 *)*v117;
            v120 = 41;
            *v117 = 0LL;
            LODWORD(v168) = 1;
            if ( v167 != v117 )
              v119 = (__int64 **)v167;
            v167 = (__int64 *)v119;
            v121 = (_DWORD)v117 + 224;
            v122 = *((_BYTE *)v117 + 88);
            v123 = (_QWORD *)v117[27];
            v124 = v117[1];
            v125 = *(_QWORD **)(v117[26] + 8);
            *((_BYTE *)v117 + 177) &= ~0x40u;
            v126 = *((_DWORD *)v117 + 47);
            v127 = *((unsigned __int16 *)v117 + 30);
            if ( v118 == &Ipv4Global )
              v120 = 0;
            v172 = v125;
            v128 = (v122 & 4) != 0;
            LODWORD(v171) = v120;
            v161 = v128;
            v178 = v123;
            v158 = 0;
            if ( KeGetCurrentIrql() == 2 )
              break;
LABEL_235:
            if ( (v120 & 0xFFFFFFFB) != 0 )
            {
              if ( v120 == 41 )
                v133 = ShimIpPacketOutV6((_DWORD)v123, v121, (_DWORD)v125, 0, v127, v126, 1500, 1, v124);
              else
                v133 = (int)v168;
            }
            else
            {
              v133 = ShimIpPacketOutV4((_DWORD)v123, v121, (_DWORD)v125, 0, v127, v126, 1500, 1, v124);
            }
            v134 = v128;
            v135 = (_QWORD *)WfpNblInfoGet(v124);
            if ( v135 )
            {
              if ( v135 != MmBadPointer )
              {
                v136 = v135[3];
                if ( v136 )
                {
                  if ( !(unsigned int)IPSecIsPacketContextOutbound(v135[3]) )
                  {
                    IPSecCleanupInboundPacketState(v124);
                    goto LABEL_257;
                  }
                  v137 = *(_QWORD *)(v136 + 504);
                  if ( v137 )
                  {
                    IPSecUnPendPacket(0LL, v137, 0LL);
                    *(_QWORD *)(v136 + 504) = 0LL;
                  }
                  if ( !(unsigned int)IPSecIsInboundContextTunnel(v136) || v133 )
                  {
                    v140 = v124;
LABEL_256:
                    IPSecCleanupOutboundPacketState(v140);
                    goto LABEL_257;
                  }
                  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
                    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v138, 0LL, 0LL) )
                  {
                    IPSecCleanupOutboundPacketState(v124);
                    _InterlockedIncrement64(&qword_1C01BAA90);
                    goto LABEL_257;
                  }
                  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v136);
                  v140 = v124;
                  if ( IsOutboundTunnelContextAllowOutboundClear )
                    goto LABEL_256;
                  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v124, 1500LL, v134) )
                    v133 = IpSecOutboundPktTunnelProcessingCommon((unsigned int)v171, v134, v124, 0LL);
                }
              }
            }
LABEL_257:
            if ( v124 )
              *(_DWORD *)(v124 + 136) &= ~0x800000u;
            if ( v158 )
            {
              v141 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v142 = *v141;
              if ( *v141 == 1 )
              {
                memset(&v192, 0, sizeof(v192));
                KeQueryDpcWatchdogInformation(&v192);
                DpcTimeCount = v192.DpcTimeCount;
                v143 = v141 + 20;
                goto LABEL_267;
              }
              if ( v142 == 2 )
              {
                v143 = v141 + 16;
                DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_267:
                v143[10] += DpcTimeCount - v143[8];
                goto LABEL_268;
              }
              if ( v142 == 3 )
              {
                --v141[26];
                v143 = v141 + 2;
                DpcTimeCount = MEMORY[0xFFFFF78000000008];
                if ( !v141[26] )
                  *v141 = 0;
                goto LABEL_267;
              }
            }
LABEL_268:
            if ( v133 < 1 )
            {
              *v177 = (__int64)v117;
              v177 = v117;
              *(_QWORD *)(v117[1] + 272) = *((unsigned int *)v172 + 2);
              v117 = v166;
            }
            else
            {
              if ( (unsigned int)(v133 - 1) <= 1 )
                *(_DWORD *)(v117[1] + 140) = -1073741285;
              IppCompleteAndFreePacketList(v117, 0LL);
              v117 = v166;
            }
          }
          v129 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v130 = *v129;
          if ( *v129 )
          {
            switch ( v130 )
            {
              case 1:
                memset(&v193, 0, sizeof(v193));
                KeQueryDpcWatchdogInformation(&v193);
                v131 = v193.DpcTimeCount;
                v132 = v129 + 20;
                break;
              case 2:
                v131 = MEMORY[0xFFFFF78000000008];
                v132 = v129 + 16;
                break;
              case 3:
                ++v129[26];
                v131 = MEMORY[0xFFFFF78000000008];
                v132 = v129 + 2;
                break;
              default:
LABEL_234:
                LODWORD(v123) = (_DWORD)v178;
                v121 = (_DWORD)v117 + 224;
                v128 = v161;
                v120 = v171;
                LODWORD(v125) = (_DWORD)v172;
                v158 = 1;
                goto LABEL_235;
            }
          }
          else
          {
            *v129 = 3;
            *((_QWORD *)v129 + 7) = 0LL;
            *((_QWORD *)v129 + 8) = 0LL;
            *((_QWORD *)v129 + 9) = 0LL;
            *((_QWORD *)v129 + 10) = 0LL;
            *((_QWORD *)v129 + 11) = 0LL;
            *((_QWORD *)v129 + 12) = 0LL;
            v132 = v129 + 2;
            *((_QWORD *)v129 + 1) = 0LL;
            *((_QWORD *)v129 + 2) = 0LL;
            *((_QWORD *)v129 + 3) = 0LL;
            *((_QWORD *)v129 + 4) = 0LL;
            *((_QWORD *)v129 + 5) = 0LL;
            *((_QWORD *)v129 + 6) = 0LL;
            v129[26] = 1;
            v131 = MEMORY[0xFFFFF78000000008];
          }
          *((_QWORD *)v132 + 4) = v131;
          goto LABEL_234;
        }
LABEL_283:
        v9 = v163;
        v7 = v170;
LABEL_284:
        v3 = v169;
        goto LABEL_285;
      }
    }
  }
  if ( v10 == 3 )
  {
    if ( *(int *)(v3 + 17460) < 1 )
      goto LABEL_4;
    goto LABEL_9;
  }
LABEL_35:
  v24 = *(__int64 **)(v4 + 8);
  if ( v24 != v7 && !(unsigned __int8)IppForwardPackets(v3, (_DWORD)v7, (_DWORD)v24, v6, v4, 0, 0, (__int64)&v173) )
  {
    if ( v173 != 257 )
    {
      IppDiscardSendPackets(v3, v6, v173, 1, 1, 0);
      return;
    }
    goto LABEL_304;
  }
  v25 = *(_QWORD *)(v6 + 8);
  v26 = 0;
  v166 = 0LL;
  v27 = 0;
  v167 = (__int64 *)&v166;
  v159 = 0;
  v28 = *(_QWORD *)(v25 + 144);
  v155 = 0;
  if ( (v28 & 4) != 0 )
  {
    v26 = 1;
    v159 = 1;
    goto LABEL_43;
  }
  if ( (v28 & 8) != 0 )
  {
    v27 = 1;
    v155 = 1;
LABEL_43:
    if ( *(_DWORD *)(v6 + 248) == 1 )
      *(_BYTE *)(v6 + 178) |= 8u;
  }
  v29 = *(_QWORD **)(v25 + 8);
  v172 = v29;
  if ( !*v29 )
  {
    if ( (*(_BYTE *)(v6 + 177) & 1) == 0 )
    {
      v30 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 120LL) + 18072LL));
      v31 = v30;
      if ( !v30 )
      {
        IppCompleteAndFreePacketList(v6, 0LL);
        goto LABEL_119;
      }
      v32 = (_OWORD *)v30;
      v33 = (__int128 *)v6;
      v34 = 2LL;
      do
      {
        v32 += 8;
        v35 = *v33;
        v33 += 8;
        *(v32 - 8) = v35;
        *(v32 - 7) = *(v33 - 7);
        *(v32 - 6) = *(v33 - 6);
        *(v32 - 5) = *(v33 - 5);
        *(v32 - 4) = *(v33 - 4);
        *(v32 - 3) = *(v33 - 3);
        *(v32 - 2) = *(v33 - 2);
        *(v32 - 1) = *(v33 - 1);
        --v34;
      }
      while ( v34 );
      *v32 = *v33;
      v32[1] = v33[1];
      v32[2] = v33[2];
      v32[3] = v33[3];
      if ( *(_QWORD *)(v6 + 240) == v6 + 224 )
        *(_QWORD *)(v31 + 240) = v31 + 224;
      *(_BYTE *)(v31 + 177) |= 1u;
      v6 = v31;
      *(_QWORD *)v31 = 0LL;
    }
    v36 = *(_BYTE *)(v6 + 176);
    if ( (v36 & 0x10) != 0 )
    {
      v37 = *(_QWORD *)(v6 + 200);
      if ( v37 )
      {
        if ( (v36 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v37 + 144));
          *(_DWORD *)(v37 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *(_BYTE *)(v6 + 176) |= 0x20u;
        }
LABEL_65:
        v40 = *(_QWORD *)(v6 + 208);
        if ( v40 && *(char *)(v6 + 176) >= 0 )
        {
          if ( *(_DWORD *)v40 == 1634496585 )
          {
            v41 = *(_QWORD *)(v40 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v41
                                              + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v40 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v40 + 4));
          }
          *(_BYTE *)(v6 + 176) |= 0x80u;
        }
        HIDWORD(v164) = HIDWORD(v28);
        if ( v26 )
        {
          v42 = v28 & 0xFFFFFFF0 | 8;
        }
        else
        {
          if ( !v27 )
          {
LABEL_78:
            *v167 = v6;
            v167 = (__int64 *)v6;
            goto LABEL_119;
          }
          v42 = v28 & 0xFFFFFFE4 | 0x10;
        }
        LODWORD(v164) = v42;
        *(_QWORD *)(v25 + 144) = v164;
        goto LABEL_78;
      }
      v38 = *(_QWORD *)(v6 + 216);
      if ( !v38 || (v36 & 0x40) != 0 )
        goto LABEL_65;
      CarAcquireCacheAwareReference(*(_QWORD *)(v38 + 32), 1LL);
    }
    else
    {
      v39 = *(_QWORD *)(v6 + 216);
      if ( !v39 || (v36 & 0x40) != 0 )
        goto LABEL_65;
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 4));
    }
    *(_BYTE *)(v6 + 176) |= 0x40u;
    goto LABEL_65;
  }
  v43 = v29;
  if ( !v29 )
    goto LABEL_113;
  while ( 1 )
  {
    v44 = (_QWORD *)*v43;
    *v43 = 0LL;
    *(_QWORD *)(v25 + 8) = v43;
    v45 = *(_QWORD *)(v6 + 8);
    v174 = v44;
    v46 = NetioAllocateAndReferenceCloneNetBufferList(v45, 0LL);
    if ( !v46 )
      goto LABEL_102;
    v47 = FsbAllocate(*(_QWORD *)(v169 + 18072));
    v48 = v47;
    if ( !v47 )
    {
      NetioDereferenceNetBufferList(v46, 0LL);
LABEL_102:
      v48 = 0LL;
      goto LABEL_103;
    }
    v49 = (_OWORD *)v47;
    v50 = (__int128 *)v6;
    v51 = 2LL;
    do
    {
      v49 += 8;
      v52 = *v50;
      v50 += 8;
      *(v49 - 8) = v52;
      *(v49 - 7) = *(v50 - 7);
      *(v49 - 6) = *(v50 - 6);
      *(v49 - 5) = *(v50 - 5);
      *(v49 - 4) = *(v50 - 4);
      *(v49 - 3) = *(v50 - 3);
      *(v49 - 2) = *(v50 - 2);
      *(v49 - 1) = *(v50 - 1);
      --v51;
    }
    while ( v51 );
    *v49 = *v50;
    v49[1] = v50[1];
    v49[2] = v50[2];
    v49[3] = v50[3];
    if ( *(_QWORD *)(v6 + 240) == v6 + 224 )
      *(_QWORD *)(v48 + 240) = v48 + 224;
    *(_BYTE *)(v48 + 177) |= 1u;
    v53 = *(_BYTE *)(v48 + 176);
    *(_QWORD *)v48 = 0LL;
    if ( (v53 & 0x10) == 0 )
    {
      *(_QWORD *)(v48 + 200) = 0LL;
      *(_BYTE *)(v48 + 176) = v53 & 0xDF;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v48 + 216) + 4LL));
      goto LABEL_92;
    }
    v54 = *(_QWORD *)(v48 + 200);
    if ( !v54 )
    {
      v56 = *(_QWORD *)(v48 + 216);
      if ( !v56 )
        goto LABEL_93;
      CarAcquireCacheAwareReference(*(_QWORD *)(v56 + 32), 1LL);
LABEL_92:
      *(_BYTE *)(v48 + 176) |= 0x40u;
      goto LABEL_93;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v54 + 144));
    v55 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v54 + 148) = (v55 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v55) >> 1)) >> 8;
    *(_BYTE *)(v48 + 176) = *(_BYTE *)(v48 + 176) & 0x9F | 0x20;
LABEL_93:
    v57 = *(_QWORD *)(v48 + 208);
    if ( v57 )
    {
      if ( *(_DWORD *)v57 == 1634496585 )
      {
        v58 = *(_QWORD *)(v57 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v58
                                          + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v58 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v57 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v57 + 4));
      }
      *(_BYTE *)(v48 + 176) |= 0x80u;
    }
    *(_DWORD *)(v46 + 136) |= *(_DWORD *)(v45 + 136) & 0x41000000;
    *(_QWORD *)(v48 + 8) = v46;
LABEL_103:
    *v43 = v174;
    *(_QWORD *)(v25 + 8) = v172;
    if ( !v48 )
      break;
    v59 = *(_QWORD *)(v48 + 8);
    v60 = *(_QWORD *)(v59 + 144);
    HIDWORD(v165) = HIDWORD(v60);
    if ( v159 )
    {
      v61 = v60 & 0xFFFFFFF0 | 8;
LABEL_108:
      LODWORD(v165) = v61;
      *(_QWORD *)(v59 + 144) = v165;
      goto LABEL_109;
    }
    if ( v155 )
    {
      v61 = v60 & 0xFFFFFFE4 | 0x10;
      goto LABEL_108;
    }
LABEL_109:
    *(_QWORD *)(v48 + 16) = 0LL;
    *(_QWORD *)(v48 + 24) = 0LL;
    *v167 = v48;
    v167 = (__int64 *)v48;
    v43 = (_QWORD *)*v43;
    if ( !v43 )
      goto LABEL_113;
  }
  if ( v166 )
  {
    IppCompleteAndFreePacketList(v166, 0LL);
    v166 = 0LL;
    v167 = (__int64 *)&v166;
  }
LABEL_113:
  v181 = 0LL;
  v62 = &v181;
  do
  {
    v63 = *(__int64 **)(v6 + 8);
    v64 = *(_QWORD *)v6;
    if ( v63 )
    {
      *v62 = (__int64)v63;
      v62 = v63;
    }
    IppFreePacket(v6);
    v6 = v64;
  }
  while ( v64 );
  if ( v181 )
    NetioDereferenceNetBufferListChain(v181, 0LL);
LABEL_119:
  v65 = v166;
  if ( !v166 )
    return;
  v179 = 0LL;
  v180 = &v179;
  while ( 2 )
  {
    if ( v65 )
    {
      v66 = &v166;
      v166 = (__int64 *)*v65;
      v67 = (_DWORD)v65 + 224;
      *v65 = 0LL;
      v68 = 41;
      v156 = 0;
      if ( v167 != v65 )
        v66 = (__int64 **)v167;
      v167 = (__int64 *)v66;
      v69 = *((_BYTE *)v65 + 88);
      v70 = (_QWORD *)v65[27];
      v71 = *((_DWORD *)v65 + 47);
      v72 = *(_QWORD *)(v65[26] + 8);
      *((_BYTE *)v65 + 177) &= ~0x40u;
      v73 = *((unsigned __int16 *)v65 + 30);
      v74 = v65[1];
      if ( (int *)v169 == &Ipv4Global )
        v68 = 0;
      v75 = (v69 & 4) != 0;
      v175 = v72;
      LODWORD(v171) = v71;
      LODWORD(v168) = v73;
      v174 = v70;
      if ( KeGetCurrentIrql() != 2 )
        goto LABEL_137;
      v76 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v77 = *v76;
      if ( *v76 )
      {
        switch ( v77 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            v78 = WatchdogInformation.DpcTimeCount;
            v79 = v76 + 20;
            break;
          case 2:
            v78 = MEMORY[0xFFFFF78000000008];
            v79 = v76 + 16;
            break;
          case 3:
            ++v76[26];
            v78 = MEMORY[0xFFFFF78000000008];
            v79 = v76 + 2;
            break;
          default:
LABEL_136:
            v71 = v171;
            v67 = (_DWORD)v65 + 224;
            v73 = (int)v168;
            LODWORD(v70) = (_DWORD)v174;
            LODWORD(v72) = v175;
            v156 = 1;
LABEL_137:
            if ( v68 == 41 )
              v80 = ShimIpPacketOutV6((_DWORD)v70, v67, v72, 0, v73, v71, 1500, 1, v74);
            else
              v80 = ShimIpPacketOutV4((_DWORD)v70, v67, v72, 0, v73, v71, 1500, 1, v74);
            v81 = v80;
            v82 = (_QWORD *)WfpNblInfoGet(v74);
            if ( v82 )
            {
              if ( v82 != MmBadPointer )
              {
                v83 = v82[3];
                if ( v83 )
                {
                  if ( !(unsigned int)IPSecIsPacketContextOutbound(v82[3]) )
                  {
                    IPSecCleanupInboundPacketState(v74);
                    goto LABEL_157;
                  }
                  v84 = *(_QWORD *)(v83 + 504);
                  if ( v84 )
                  {
                    IPSecUnPendPacket(0LL, v84, 0LL);
                    *(_QWORD *)(v83 + 504) = 0LL;
                  }
                  if ( !(unsigned int)IPSecIsInboundContextTunnel(v83) || v81 )
                  {
                    v87 = v74;
                  }
                  else
                  {
                    if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
                      && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v85, 0LL, 0LL) )
                    {
                      IPSecCleanupOutboundPacketState(v74);
                      _InterlockedIncrement64(&qword_1C01BAA90);
                      goto LABEL_157;
                    }
                    v86 = IPSecIsOutboundTunnelContextAllowOutboundClear(v83);
                    v87 = v74;
                    if ( !v86 )
                    {
                      if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v74, 1500LL, v75) )
                        v81 = IpSecOutboundPktTunnelProcessingCommon(v68, v75, v74, 0LL);
                      goto LABEL_157;
                    }
                  }
                  IPSecCleanupOutboundPacketState(v87);
                }
              }
            }
LABEL_157:
            if ( v74 )
              *(_DWORD *)(v74 + 136) &= ~0x800000u;
            if ( v156 )
            {
              v88 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v89 = *v88;
              if ( *v88 == 1 )
              {
                memset(&v194, 0, sizeof(v194));
                KeQueryDpcWatchdogInformation(&v194);
                v91 = v194.DpcTimeCount;
                v90 = v88 + 20;
                goto LABEL_167;
              }
              if ( v89 == 2 )
              {
                v90 = v88 + 16;
                v91 = MEMORY[0xFFFFF78000000008];
                goto LABEL_167;
              }
              if ( v89 == 3 )
              {
                --v88[26];
                v90 = v88 + 2;
                v91 = MEMORY[0xFFFFF78000000008];
                if ( !v88[26] )
                  *v88 = 0;
LABEL_167:
                v90[10] += v91 - v90[8];
              }
            }
            if ( v81 < 1 )
            {
              *v180 = (__int64)v65;
              v180 = v65;
              *(_QWORD *)(v65[1] + 272) = *(unsigned int *)(v175 + 8);
              v65 = v166;
            }
            else
            {
              if ( (unsigned int)(v81 - 1) <= 1 )
                *(_DWORD *)(v65[1] + 140) = -1073741285;
              IppCompleteAndFreePacketList(v65, 0LL);
              v65 = v166;
            }
            continue;
        }
      }
      else
      {
        *v76 = 3;
        *((_QWORD *)v76 + 7) = 0LL;
        *((_QWORD *)v76 + 8) = 0LL;
        *((_QWORD *)v76 + 9) = 0LL;
        *((_QWORD *)v76 + 10) = 0LL;
        *((_QWORD *)v76 + 11) = 0LL;
        *((_QWORD *)v76 + 12) = 0LL;
        v79 = v76 + 2;
        *((_QWORD *)v76 + 1) = 0LL;
        *((_QWORD *)v76 + 2) = 0LL;
        *((_QWORD *)v76 + 3) = 0LL;
        *((_QWORD *)v76 + 4) = 0LL;
        *((_QWORD *)v76 + 5) = 0LL;
        *((_QWORD *)v76 + 6) = 0LL;
        v76[26] = 1;
        v78 = MEMORY[0xFFFFF78000000008];
      }
      *((_QWORD *)v79 + 4) = v78;
      goto LABEL_136;
    }
    break;
  }
  if ( v179 )
  {
    v92 = v169;
    v93 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v169 + 18120));
    if ( v179 )
    {
      **(_QWORD **)(v92 + 18112) = v179;
      *(_QWORD *)(v92 + 18112) = v180;
    }
    if ( !*(_BYTE *)(v92 + 18136) && !*(_BYTE *)(v92 + 18137) )
    {
      v153 = *(PVOID *)(v92 + 18144);
      *(_BYTE *)(v92 + 18137) = 1;
      Parameter = v92;
      v185 = v93;
      KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, v153);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v92 + 18120), v93);
  }
}

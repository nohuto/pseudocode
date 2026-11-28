/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C0048B10
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C001BD24 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     ShimIpPacketOutV4 @ 0x1C004CC40 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C004EBB8 (ShimIpPacketOutV6.c)
 *     CarReleaseCacheAwareReference @ 0x1C0065AF4 (CarReleaseCacheAwareReference.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015C9D4 (IppCreateSubInterfaceSplitList.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01FA3B0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0201DB8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C020D0B4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C020D0BC (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r13
  __int64 v4; // r15
  __int64 v5; // rcx
  unsigned __int8 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r14
  unsigned int v11; // r13d
  const void *v12; // r12
  __int64 v13; // rax
  _QWORD *v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbx
  char v19; // al
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // r9d
  __int64 v23; // r12
  char v24; // r13
  char v25; // si
  __int64 v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rax
  __int128 v33; // xmm0
  char v34; // al
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // ebx
  __int64 *v41; // rbx
  _QWORD *v42; // rax
  __int64 v43; // r13
  __int64 v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // rax
  __int64 v47; // r10
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int128 v51; // xmm0
  char v52; // al
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned __int64 v56; // r11
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rax
  int v62; // eax
  __int64 *v63; // rsi
  __int64 *v64; // rax
  __int128 *v65; // rbx
  _QWORD *v66; // rbx
  int v67; // esi
  _QWORD **v68; // rcx
  int v69; // r10d
  unsigned int v70; // r13d
  int v71; // r14d
  char v72; // r12
  __int64 v73; // r11
  int v74; // ecx
  __int64 v75; // r8
  int v76; // edx
  __int64 v77; // rsi
  bool v78; // r12
  int *v79; // rdi
  int v80; // eax
  __int64 v81; // rcx
  int *v82; // rax
  int v83; // eax
  _QWORD *v84; // rax
  __int64 v85; // rdi
  __int64 v86; // rdx
  __int64 v87; // rcx
  int v88; // eax
  __int64 v89; // rcx
  int *v90; // rdi
  int v91; // eax
  _DWORD *v92; // rcx
  ULONG v93; // eax
  __int64 v94; // r14
  KIRQL v95; // al
  KIRQL v96; // di
  __int64 v97; // rcx
  __int64 v98; // rax
  _QWORD *v99; // r12
  _QWORD *v100; // rax
  __int64 v101; // rsi
  struct _NET_BUFFER *v102; // rcx
  ULONG v103; // edx
  __int64 v104; // r13
  __int64 v105; // r14
  _QWORD *v106; // rbx
  _QWORD *v107; // r13
  struct _NET_BUFFER *v108; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v110; // r14
  struct _NET_BUFFER *v111; // rcx
  unsigned int v112; // eax
  __int64 v113; // r14
  __int64 v114; // rcx
  char *v115; // rax
  _QWORD *v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // rax
  int v119; // eax
  _QWORD *v120; // r14
  int *v121; // rdi
  int v122; // r12d
  _QWORD **v123; // rcx
  int v124; // edx
  int v125; // ecx
  char v126; // bl
  __int64 v127; // r10
  __int64 v128; // rsi
  _QWORD *v129; // r8
  int v130; // r12d
  int v131; // r13d
  bool v132; // bl
  int *v133; // rbx
  int v134; // eax
  __int64 v135; // rcx
  int *v136; // rax
  int v137; // r13d
  BOOL v138; // r12d
  _QWORD *v139; // rax
  __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v144; // rcx
  int *v145; // rbx
  int v146; // eax
  _DWORD *v147; // rcx
  ULONG DpcTimeCount; // eax
  KIRQL v149; // al
  KIRQL v150; // si
  __int64 v151; // rbx
  bool v152; // zf
  char v153; // al
  __int64 v154; // r8
  __int64 v155; // r8
  __int64 v156; // rsi
  KIRQL v157; // bl
  PVOID v158; // [rsp+20h] [rbp-E0h]
  PVOID v159; // [rsp+20h] [rbp-E0h]
  char v160; // [rsp+50h] [rbp-B0h]
  char v161; // [rsp+50h] [rbp-B0h]
  char v162; // [rsp+50h] [rbp-B0h]
  char v163; // [rsp+50h] [rbp-B0h]
  char v164; // [rsp+51h] [rbp-AFh]
  char v165; // [rsp+51h] [rbp-AFh]
  bool v166; // [rsp+51h] [rbp-AFh]
  char v167; // [rsp+52h] [rbp-AEh]
  __int64 v168; // [rsp+58h] [rbp-A8h]
  __int64 v169; // [rsp+58h] [rbp-A8h]
  __int64 v170; // [rsp+58h] [rbp-A8h]
  _QWORD *v171; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v172; // [rsp+68h] [rbp-98h]
  __int64 v173; // [rsp+70h] [rbp-90h]
  _QWORD *v174; // [rsp+78h] [rbp-88h]
  __int64 v175; // [rsp+80h] [rbp-80h]
  _QWORD *v176; // [rsp+88h] [rbp-78h]
  __int64 v177; // [rsp+90h] [rbp-70h]
  _QWORD *v178; // [rsp+98h] [rbp-68h]
  int v179; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v180; // [rsp+A8h] [rbp-58h]
  __int64 v181; // [rsp+B0h] [rbp-50h]
  _QWORD *v182; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v183; // [rsp+C0h] [rbp-40h]
  _QWORD *v184; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v185; // [rsp+D0h] [rbp-30h]
  __int64 v186; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v187[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v188; // [rsp+F0h] [rbp-10h]
  __int64 Parameter; // [rsp+F8h] [rbp-8h] BYREF
  KIRQL v190; // [rsp+100h] [rbp+0h]
  __int64 v191; // [rsp+108h] [rbp+8h] BYREF
  KIRQL v192; // [rsp+110h] [rbp+10h]
  char v193[8]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v194; // [rsp+120h] [rbp+20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+178h] [rbp+78h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v199; // [rsp+190h] [rbp+90h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v200; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v201; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = *(_QWORD *)(a2 + 216);
  v3 = a1;
  v173 = a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 1;
  v7 = a2;
  v181 = a2;
  v8 = *(_QWORD *)(v2 + 8);
  v167 = 1;
  v9 = *(_DWORD *)v5;
  v180 = v5;
  v168 = v8;
  if ( v9 == 1701736521 )
  {
    v10 = v5;
    if ( *(_DWORD *)(v5 + 36) == 3 && *(int *)(v3 + 17584) < 1 )
    {
      IppDiscardSendPackets(v3, a2, 129, 1, 1, 0);
      return;
    }
    goto LABEL_309;
  }
  if ( v9 != 1634496585 )
    goto LABEL_324;
  v11 = *(_DWORD *)(v5 + 24);
  if ( v11 == 4 )
  {
LABEL_10:
    v12 = **(const void ***)(v5 + 16);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 288), &LockHandle);
    while ( *(_DWORD *)(v8 + 296) )
      ;
    v175 = 0LL;
    v13 = *(_QWORD *)v8;
    v14 = *(_QWORD **)(v8 + 336);
    v178 = v14;
    LODWORD(v177) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6LL);
    v15 = RtlCompute37Hash((unsigned int)g_37HashSeed, v12, (unsigned int)v177);
    v16 = RtlCompute37Hash(v15, v8 + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
    if ( !KeTestSpinLock(v14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v14, &v196);
      _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 2), v16, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == v168
          && !memcmp(p_Blink + 26, v12, (unsigned __int16)v177)
          && (!v4 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v4 + 64)) )
        {
          v4 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 2), &Context);
      }
      while ( NextEntryHashTable );
      v7 = v181;
      v14 = v178;
      v175 = v4;
      v10 = v4;
      if ( v4 )
      {
        if ( *(_DWORD *)(v175 + 4) == 1 )
        {
          v19 = *(_BYTE *)(v175 + 69);
          if ( (v19 & 1) == 0 && (v19 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v168 + 308));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v168 + 336) + 56LL));
            if ( *(int *)(v168 + 308) < 0 )
              *(_DWORD *)(v168 + 308) = 0;
            v20 = *(_QWORD *)(v168 + 336);
            if ( *(int *)(v20 + 56) < 0 )
              *(_DWORD *)(v20 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 4));
      }
    }
    else
    {
      v10 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)v14 + 2);
    v8 = v168;
    if ( !v10 )
    {
      v10 = IppCreateAndInitializeNeighbor(v168, 0LL, v12, v11);
      v175 = v10;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v10 )
    {
      v5 = v180;
      goto LABEL_35;
    }
    if ( *(_QWORD *)(v180 + 8) != v168 )
      goto LABEL_293;
    v97 = *(_QWORD *)(v7 + 8);
    v162 = 0;
    v165 = 0;
    v172 = &v171;
    v171 = 0LL;
    v98 = *(_QWORD *)(v97 + 144);
    v177 = v97;
    if ( (v98 & 4) != 0 )
    {
      v162 = 1;
    }
    else
    {
      if ( (v98 & 8) == 0 )
        goto LABEL_194;
      v165 = 1;
    }
    if ( *(_DWORD *)(v7 + 248) == 1 )
      *(_BYTE *)(v7 + 178) |= 8u;
LABEL_194:
    v176 = *(_QWORD **)(v97 + 8);
    v99 = v176;
    if ( !v176 )
      goto LABEL_293;
    while ( 1 )
    {
      v100 = (_QWORD *)*v99;
      *v99 = 0LL;
      *(_QWORD *)(v97 + 8) = v99;
      v101 = *(unsigned __int16 *)(v7 + 60);
      v174 = v100;
      v178 = *(_QWORD **)(v7 + 8);
      v102 = (struct _NET_BUFFER *)v178[1];
      if ( (_DWORD)v101 )
      {
        v103 = v101 + v102->CurrentMdlOffset;
        if ( v103 >= *(_DWORD *)(v102->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v102, v101, 0, 0LL);
        }
        else
        {
          v102->DataOffset += v101;
          v102->DataLength -= v101;
          v102->CurrentMdlOffset = v103;
        }
      }
      v104 = *(_QWORD *)(v7 + 8);
      v105 = NetioAllocateAndReferenceCloneNetBufferList(v104, 0LL);
      if ( v105 )
      {
        v106 = (_QWORD *)IppCopyPacket(v173, (__int128 **)v7);
        if ( v106 )
        {
          *(_DWORD *)(v105 + 136) |= *(_DWORD *)(v104 + 136) & 0x41000000;
          v106[1] = v105;
        }
        else
        {
          NetioDereferenceNetBufferList(v105, 0LL);
          v106 = 0LL;
        }
      }
      else
      {
        v106 = 0LL;
      }
      v107 = v178;
      v108 = (struct _NET_BUFFER *)v178[1];
      CurrentMdlOffset = v108->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v101 )
      {
        NdisRetreatNetBufferDataStart(v108, v101, 0, NetioAllocateMdl);
      }
      else
      {
        v108->DataOffset -= v101;
        v108->DataLength += v101;
        v108->CurrentMdlOffset = CurrentMdlOffset - v101;
      }
      if ( !v106 )
      {
        v106 = 0LL;
        goto LABEL_217;
      }
      v110 = v106[1];
      v111 = *(struct _NET_BUFFER **)(v110 + 8);
      v112 = v111->CurrentMdlOffset;
      if ( v112 < (unsigned int)v101 )
      {
        if ( NdisRetreatNetBufferDataStart(v111, v101, 0, NetioAllocateMdl) < 0 )
        {
          IppCompleteAndFreePacketList(v106, 0);
          v106 = 0LL;
          goto LABEL_217;
        }
      }
      else
      {
        v111->DataOffset -= v101;
        v111->DataLength += v101;
        v111->CurrentMdlOffset = v112 - v101;
      }
      v113 = *(_QWORD *)(v110 + 8);
      v114 = *(_QWORD *)(v113 + 8);
      if ( (*(_BYTE *)(v114 + 10) & 5) != 0 )
        v115 = *(char **)(v114 + 24);
      else
        v115 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v114, 0, MmCached, 0LL, 0, 0x40000000u);
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v107[1] + 32LL),
        *(unsigned int *)(v107[1] + 40LL),
        &v115[*(unsigned int *)(v113 + 16)],
        v101,
        v193);
LABEL_217:
      v116 = v176;
      *v99 = v174;
      *(_QWORD *)(v177 + 8) = v116;
      if ( !v106 )
      {
        if ( v171 )
        {
          IppCompleteAndFreePacketList(v171, 0);
          v171 = 0LL;
          v172 = &v171;
        }
        goto LABEL_292;
      }
      v117 = v106[1];
      v118 = *(_QWORD *)(v117 + 144);
      v174 = (_QWORD *)v118;
      if ( v162 )
      {
        v119 = v118 & 0xFFFFFFF0 | 8;
LABEL_222:
        LODWORD(v174) = v119;
        *(_QWORD *)(v117 + 144) = v174;
        goto LABEL_223;
      }
      if ( v165 )
      {
        v119 = (unsigned int)v174 & 0xFFFFFFE4 | 0x10;
        goto LABEL_222;
      }
LABEL_223:
      v97 = v177;
      v106[2] = 0LL;
      v106[3] = 0LL;
      *v172 = v106;
      v172 = v106;
      v99 = (_QWORD *)*v99;
      if ( !v99 )
      {
        v120 = v171;
        if ( v171 )
        {
          v121 = (int *)v173;
          v185 = &v184;
          v122 = 0;
          v167 = 0;
          LODWORD(v176) = 0;
          v184 = 0LL;
          while ( 1 )
          {
            if ( !v120 )
            {
              v7 = v181;
              v3 = v173;
              if ( v184 )
              {
                v149 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v173 + 18144));
                v150 = v149;
                if ( *(_DWORD *)(v3 + 18152) <= *(_DWORD *)(v3 + 17612) )
                {
                  if ( v184 )
                  {
                    **(_QWORD **)(v3 + 18136) = v184;
                    *(_QWORD *)(v3 + 18136) = v185;
                  }
                  *(_DWORD *)(v3 + 18152) += v122;
                  if ( !*(_BYTE *)(v3 + 18168) && !*(_BYTE *)(v3 + 18169) )
                  {
                    v159 = *(PVOID *)(v3 + 18176);
                    *(_BYTE *)(v3 + 18169) = 1;
                    v191 = v3;
                    v192 = v149;
                    KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &v191, 0x4800uLL, 0, v159);
                  }
                }
                else
                {
                  IppCompleteAndFreePacketList(v184, 1);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 18144), v150);
              }
              v10 = v175;
LABEL_294:
              if ( (*(_BYTE *)(v7 + 176) & 0x20) != 0 )
              {
                v151 = *(_QWORD *)(v7 + 200);
                v152 = *(_DWORD *)(v151 + 136) == 0;
                *(_DWORD *)(v151 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v152 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v151 + 136), 0xFFFFFFFF) == 1 )
                {
                  IppCleanupPathForReuse(v151);
                  FsbFree(v151);
                }
                *(_BYTE *)(v7 + 176) &= ~0x20u;
              }
              v153 = *(_BYTE *)(v7 + 176);
              *(_QWORD *)(v7 + 200) = 0LL;
              if ( v153 < 0 )
              {
                v154 = *(_QWORD *)(v7 + 208);
                if ( *(_DWORD *)v154 == 1634496585 )
                {
                  if ( *(_DWORD *)(v154 + 24) == 3 )
                  {
                    IppDereferenceLocalMulticastAddress(*(_QWORD *)(v7 + 208));
                  }
                  else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v154 + 32)) )
                  {
                    IppCleanupLocalAddress(v155);
                  }
                }
                else if ( *(_DWORD *)v154 == 1701736521 )
                {
                  IppDereferenceNeighbor(*(_QWORD *)(v7 + 208));
                }
              }
              *(_BYTE *)(v7 + 176) |= 0x80u;
              v8 = v168;
              v5 = v180;
              v6 = v167;
              *(_QWORD *)(v7 + 208) = v10;
LABEL_309:
              v156 = *(_QWORD *)(v10 + 8);
              if ( v156 == v8 )
              {
                if ( !*(_BYTE *)(*(unsigned __int16 *)(v3 + 44) + *(_QWORD *)(v7 + 272)) )
                {
                  IppDiscardSendPackets(v3, v7, 128, v6, 1, 0);
                  return;
                }
LABEL_316:
                if ( (*(_BYTE *)(v8 + 402) & 8) != 0 && *(_DWORD *)(v7 + 248) == 3 )
                {
                  v187[0] = 0LL;
                  v187[1] = v187;
                  v157 = KfRaiseIrql(2u);
                  IppForwardMulticastPackets(v168, v7, v187);
                  KeLowerIrql(v157);
                  if ( v187[0] )
                    IppFragmentPackets(v3, v187[0]);
                }
                if ( *(_DWORD *)(v156 + 32) <= 1u || (unsigned int)(*(_DWORD *)(v7 + 248) - 3) > 1 )
                {
                  a2 = v7;
                }
                else
                {
                  IppCreateSubInterfaceSplitList(v3, v7, &v194);
                  a2 = v194;
                }
LABEL_324:
                IppFragmentPackets(v3, a2);
                return;
              }
              if ( IppForwardPackets(v3, v8, v156, v7, v5, 0, 0, &v179) )
                goto LABEL_316;
              if ( v179 != 257 )
              {
                IppDiscardSendPackets(v3, v7, v179, v6, 1, 0);
                return;
              }
LABEL_315:
              IppCompleteAndFreePacketList((_QWORD *)v7, 0);
              return;
            }
            v123 = &v171;
            v171 = (_QWORD *)*v120;
            v124 = 41;
            *v120 = 0LL;
            LODWORD(v174) = 1;
            if ( v172 != v120 )
              v123 = (_QWORD **)v172;
            v172 = v123;
            v125 = (_DWORD)v120 + 224;
            v126 = *((_BYTE *)v120 + 88);
            v127 = v120[27];
            v128 = v120[1];
            v129 = *(_QWORD **)(v120[26] + 8LL);
            *((_BYTE *)v120 + 177) &= ~0x40u;
            v130 = *((_DWORD *)v120 + 47);
            v131 = *((unsigned __int16 *)v120 + 30);
            if ( v121 == &Ipv4Global )
              v124 = 0;
            v178 = v129;
            v132 = (v126 & 4) != 0;
            LODWORD(v177) = v124;
            v166 = v132;
            v188 = v127;
            v163 = 0;
            if ( KeGetCurrentIrql() == 2 )
              break;
LABEL_242:
            if ( (v124 & 0xFFFFFFFB) != 0 )
            {
              if ( v124 == 41 )
                v137 = ShimIpPacketOutV6(v127, v125, (_DWORD)v129, 0, v131, v130, 1500, 1, v128);
              else
                v137 = (int)v174;
            }
            else
            {
              v137 = ShimIpPacketOutV4(v127, v125, (_DWORD)v129, 0, v131, v130, 1500, 1, v128);
            }
            v138 = v132;
            v139 = (_QWORD *)WfpNblInfoGet(v128);
            if ( v139 )
            {
              if ( v139 != MmBadPointer )
              {
                v140 = v139[3];
                if ( v140 )
                {
                  if ( !(unsigned int)IPSecIsPacketContextOutbound(v139[3]) )
                  {
                    IPSecCleanupInboundPacketState(v128);
                    goto LABEL_264;
                  }
                  v141 = *(_QWORD *)(v140 + 504);
                  if ( v141 )
                  {
                    IPSecUnPendPacket(0LL, v141, 0LL);
                    *(_QWORD *)(v140 + 504) = 0LL;
                  }
                  if ( !(unsigned int)IPSecIsInboundContextTunnel(v140) || v137 )
                  {
                    v144 = v128;
LABEL_263:
                    IPSecCleanupOutboundPacketState(v144);
                    goto LABEL_264;
                  }
                  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
                    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v142, 0LL, 0LL) )
                  {
                    IPSecCleanupOutboundPacketState(v128);
                    _InterlockedIncrement64(&qword_1C01CBCB0);
                    goto LABEL_264;
                  }
                  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v140);
                  v144 = v128;
                  if ( IsOutboundTunnelContextAllowOutboundClear )
                    goto LABEL_263;
                  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v128, 1500LL, v138) )
                    v137 = IpSecOutboundPktTunnelProcessingCommon((unsigned int)v177, v138, v128, 0LL);
                }
              }
            }
LABEL_264:
            if ( v128 )
              *(_DWORD *)(v128 + 136) &= ~0x800000u;
            if ( v163 )
            {
              v145 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v146 = *v145;
              if ( *v145 == 1 )
              {
                memset(&v201, 0, sizeof(v201));
                KeQueryDpcWatchdogInformation(&v201);
                DpcTimeCount = v201.DpcTimeCount;
                v147 = v145 + 20;
                goto LABEL_274;
              }
              if ( v146 == 2 )
              {
                v147 = v145 + 16;
                DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_274:
                v147[10] += DpcTimeCount - v147[8];
                goto LABEL_275;
              }
              if ( v146 == 3 )
              {
                --v145[26];
                v147 = v145 + 2;
                DpcTimeCount = MEMORY[0xFFFFF78000000008];
                if ( !v145[26] )
                  *v145 = 0;
                goto LABEL_274;
              }
            }
LABEL_275:
            if ( v137 < 1 )
            {
              v122 = (_DWORD)v176 + 1;
              LODWORD(v176) = (_DWORD)v176 + 1;
              *v185 = v120;
              v185 = v120;
              *(_QWORD *)(v120[1] + 272LL) = *((unsigned int *)v178 + 2);
              v120 = v171;
            }
            else
            {
              if ( (unsigned int)(v137 - 1) <= 1 )
                *(_DWORD *)(v120[1] + 140LL) = -1073741285;
              IppCompleteAndFreePacketList(v120, 0);
              v120 = v171;
              v122 = (int)v176;
            }
          }
          v133 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v134 = *v133;
          if ( *v133 )
          {
            switch ( v134 )
            {
              case 1:
                memset(&v200, 0, sizeof(v200));
                KeQueryDpcWatchdogInformation(&v200);
                v135 = v200.DpcTimeCount;
                v136 = v133 + 20;
                break;
              case 2:
                v135 = MEMORY[0xFFFFF78000000008];
                v136 = v133 + 16;
                break;
              case 3:
                ++v133[26];
                v135 = MEMORY[0xFFFFF78000000008];
                v136 = v133 + 2;
                break;
              default:
LABEL_241:
                LODWORD(v127) = v188;
                v125 = (_DWORD)v120 + 224;
                v132 = v166;
                v124 = v177;
                LODWORD(v129) = (_DWORD)v178;
                v163 = 1;
                goto LABEL_242;
            }
          }
          else
          {
            *v133 = 3;
            *((_QWORD *)v133 + 7) = 0LL;
            *((_QWORD *)v133 + 8) = 0LL;
            *((_QWORD *)v133 + 9) = 0LL;
            *((_QWORD *)v133 + 10) = 0LL;
            *((_QWORD *)v133 + 11) = 0LL;
            *((_QWORD *)v133 + 12) = 0LL;
            v136 = v133 + 2;
            *((_QWORD *)v133 + 1) = 0LL;
            *((_QWORD *)v133 + 2) = 0LL;
            *((_QWORD *)v133 + 3) = 0LL;
            *((_QWORD *)v133 + 4) = 0LL;
            *((_QWORD *)v133 + 5) = 0LL;
            *((_QWORD *)v133 + 6) = 0LL;
            v133[26] = 1;
            v135 = MEMORY[0xFFFFF78000000008];
          }
          *((_QWORD *)v136 + 4) = v135;
          goto LABEL_241;
        }
LABEL_292:
        v10 = v175;
LABEL_293:
        v3 = v173;
        goto LABEL_294;
      }
    }
  }
  if ( v11 == 3 )
  {
    if ( *(int *)(v173 + 17584) < 1 )
    {
      IppDiscardSendPackets(v173, a2, 129, 1, 1, 0);
      return;
    }
    goto LABEL_10;
  }
LABEL_35:
  v21 = *(_QWORD *)(v5 + 8);
  if ( v21 != v8 && !IppForwardPackets(v173, v8, v21, v7, v5, 0, 0, &v179) )
  {
    if ( v179 != 257 )
    {
      LOBYTE(v22) = 1;
      IppDiscardSendPackets(v173, v7, v179, v22, 1, 0);
      return;
    }
    goto LABEL_315;
  }
  v23 = *(_QWORD *)(v7 + 8);
  v24 = 0;
  v171 = 0LL;
  v25 = 0;
  v172 = &v171;
  v164 = 0;
  v26 = *(_QWORD *)(v23 + 144);
  v160 = 0;
  if ( (v26 & 4) != 0 )
  {
    v24 = 1;
    v164 = 1;
    goto LABEL_43;
  }
  if ( (v26 & 8) != 0 )
  {
    v25 = 1;
    v160 = 1;
LABEL_43:
    if ( *(_DWORD *)(v7 + 248) == 1 )
      *(_BYTE *)(v7 + 178) |= 8u;
  }
  v27 = *(_QWORD **)(v23 + 8);
  v178 = v27;
  if ( !*v27 )
  {
    if ( (*(_BYTE *)(v7 + 177) & 1) == 0 )
    {
      v28 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 192) + 40LL) + 18096LL), a2);
      v29 = v28;
      if ( !v28 )
      {
        IppCompleteAndFreePacketList((_QWORD *)v7, 0);
        goto LABEL_122;
      }
      v30 = v28;
      v31 = 2LL;
      v32 = v7;
      do
      {
        v30 += 128LL;
        v33 = *(_OWORD *)v32;
        v32 += 128LL;
        *(_OWORD *)(v30 - 128) = v33;
        *(_OWORD *)(v30 - 112) = *(_OWORD *)(v32 - 112);
        *(_OWORD *)(v30 - 96) = *(_OWORD *)(v32 - 96);
        *(_OWORD *)(v30 - 80) = *(_OWORD *)(v32 - 80);
        *(_OWORD *)(v30 - 64) = *(_OWORD *)(v32 - 64);
        *(_OWORD *)(v30 - 48) = *(_OWORD *)(v32 - 48);
        *(_OWORD *)(v30 - 32) = *(_OWORD *)(v32 - 32);
        *(_OWORD *)(v30 - 16) = *(_OWORD *)(v32 - 16);
        --v31;
      }
      while ( v31 );
      *(_OWORD *)v30 = *(_OWORD *)v32;
      *(_OWORD *)(v30 + 16) = *(_OWORD *)(v32 + 16);
      *(_OWORD *)(v30 + 32) = *(_OWORD *)(v32 + 32);
      *(_OWORD *)(v30 + 48) = *(_OWORD *)(v32 + 48);
      *(_QWORD *)(v30 + 64) = *(_QWORD *)(v32 + 64);
      if ( *(_QWORD *)(v7 + 240) == v7 + 224 )
        *(_QWORD *)(v29 + 240) = v29 + 224;
      *(_BYTE *)(v29 + 177) |= 1u;
      v7 = v29;
      *(_QWORD *)v29 = 0LL;
    }
    v34 = *(_BYTE *)(v7 + 176);
    if ( (v34 & 0x10) != 0 )
    {
      v35 = *(_QWORD *)(v7 + 200);
      if ( v35 )
      {
        if ( (v34 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v35 + 136));
          *(_DWORD *)(v35 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *(_BYTE *)(v7 + 176) |= 0x20u;
        }
LABEL_65:
        v38 = *(_QWORD *)(v7 + 208);
        if ( v38 && *(char *)(v7 + 176) >= 0 )
        {
          if ( *(_DWORD *)v38 == 1634496585 )
          {
            v39 = *(_QWORD *)(v38 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v39
                                              + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v38 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v38 + 4));
          }
          *(_BYTE *)(v7 + 176) |= 0x80u;
        }
        HIDWORD(v169) = HIDWORD(v26);
        if ( v24 )
        {
          v40 = v26 & 0xFFFFFFF0 | 8;
        }
        else
        {
          if ( !v25 )
          {
LABEL_78:
            *v172 = v7;
            v172 = (_QWORD *)v7;
            goto LABEL_122;
          }
          v40 = v26 & 0xFFFFFFE4 | 0x10;
        }
        LODWORD(v169) = v40;
        *(_QWORD *)(v23 + 144) = v169;
        goto LABEL_78;
      }
      v36 = *(_QWORD *)(v7 + 216);
      if ( !v36 || (v34 & 0x40) != 0 )
        goto LABEL_65;
      CarAcquireCacheAwareReference(*(_QWORD *)(v36 + 32), 1);
    }
    else
    {
      v37 = *(_QWORD *)(v7 + 216);
      if ( !v37 || (v34 & 0x40) != 0 )
        goto LABEL_65;
      _InterlockedIncrement((volatile signed __int32 *)(v37 + 4));
    }
    *(_BYTE *)(v7 + 176) |= 0x40u;
    goto LABEL_65;
  }
  v41 = v27;
  if ( !v27 )
    goto LABEL_116;
  while ( 1 )
  {
    v42 = (_QWORD *)*v41;
    *v41 = 0LL;
    *(_QWORD *)(v23 + 8) = v41;
    v43 = *(_QWORD *)(v7 + 8);
    v181 = (__int64)v42;
    v45 = NetioAllocateAndReferenceCloneNetBufferList(v43, 0LL);
    if ( !v45 )
      goto LABEL_105;
    v46 = FsbAllocate(*(_QWORD *)(v173 + 18096), v44);
    v47 = v46;
    if ( !v46 )
    {
      NetioDereferenceNetBufferList(v45, 0LL);
LABEL_105:
      v47 = 0LL;
      goto LABEL_106;
    }
    v48 = v46;
    v49 = 2LL;
    v50 = v7;
    do
    {
      v48 += 128LL;
      v51 = *(_OWORD *)v50;
      v50 += 128LL;
      *(_OWORD *)(v48 - 128) = v51;
      *(_OWORD *)(v48 - 112) = *(_OWORD *)(v50 - 112);
      *(_OWORD *)(v48 - 96) = *(_OWORD *)(v50 - 96);
      *(_OWORD *)(v48 - 80) = *(_OWORD *)(v50 - 80);
      *(_OWORD *)(v48 - 64) = *(_OWORD *)(v50 - 64);
      *(_OWORD *)(v48 - 48) = *(_OWORD *)(v50 - 48);
      *(_OWORD *)(v48 - 32) = *(_OWORD *)(v50 - 32);
      *(_OWORD *)(v48 - 16) = *(_OWORD *)(v50 - 16);
      --v49;
    }
    while ( v49 );
    *(_OWORD *)v48 = *(_OWORD *)v50;
    *(_OWORD *)(v48 + 16) = *(_OWORD *)(v50 + 16);
    *(_OWORD *)(v48 + 32) = *(_OWORD *)(v50 + 32);
    *(_OWORD *)(v48 + 48) = *(_OWORD *)(v50 + 48);
    *(_QWORD *)(v48 + 64) = *(_QWORD *)(v50 + 64);
    if ( *(_QWORD *)(v7 + 240) == v7 + 224 )
      *(_QWORD *)(v47 + 240) = v47 + 224;
    *(_BYTE *)(v47 + 177) |= 1u;
    v52 = *(_BYTE *)(v47 + 176);
    *(_QWORD *)v47 = 0LL;
    if ( (v52 & 0x10) == 0 )
    {
      *(_QWORD *)(v47 + 200) = 0LL;
      *(_BYTE *)(v47 + 176) = v52 & 0xDF;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v47 + 216) + 4LL));
      *(_BYTE *)(v47 + 176) |= 0x40u;
      goto LABEL_92;
    }
    v53 = *(_QWORD *)(v47 + 200);
    if ( v53 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v53 + 136));
      v54 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v53 + 140) = (v54 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v54) >> 1)) >> 8;
      *(_BYTE *)(v47 + 176) = *(_BYTE *)(v47 + 176) & 0x9F | 0x20;
LABEL_92:
      v56 = 1LL;
      goto LABEL_93;
    }
    v55 = *(_QWORD *)(v47 + 216);
    if ( !v55 )
      goto LABEL_92;
    CarAcquireCacheAwareReference(*(_QWORD *)(v55 + 32), 1);
    *(_BYTE *)(v47 + 176) |= 0x40u;
LABEL_93:
    v57 = *(_QWORD *)(v47 + 208);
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
      *(_BYTE *)(v47 + 176) |= 0x80u;
    }
    v59 = *(_QWORD *)(v7 + 320);
    if ( v59 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 8), v56) + 1 <= 1 )
      __fastfail(0xEu);
    *(_DWORD *)(v45 + 136) |= *(_DWORD *)(v43 + 136) & 0x41000000;
    *(_QWORD *)(v47 + 8) = v45;
LABEL_106:
    *v41 = v181;
    *(_QWORD *)(v23 + 8) = v178;
    if ( !v47 )
      break;
    v60 = *(_QWORD *)(v47 + 8);
    v61 = *(_QWORD *)(v60 + 144);
    HIDWORD(v170) = HIDWORD(v61);
    if ( v164 )
    {
      v62 = v61 & 0xFFFFFFF0 | 8;
LABEL_111:
      LODWORD(v170) = v62;
      *(_QWORD *)(v60 + 144) = v170;
      goto LABEL_112;
    }
    if ( v160 )
    {
      v62 = v61 & 0xFFFFFFE4 | 0x10;
      goto LABEL_111;
    }
LABEL_112:
    *(_QWORD *)(v47 + 16) = 0LL;
    *(_QWORD *)(v47 + 24) = 0LL;
    *v172 = v47;
    v172 = (_QWORD *)v47;
    v41 = (__int64 *)*v41;
    if ( !v41 )
      goto LABEL_116;
  }
  if ( v171 )
  {
    IppCompleteAndFreePacketList(v171, 0);
    v171 = 0LL;
    v172 = &v171;
  }
LABEL_116:
  v186 = 0LL;
  v63 = &v186;
  do
  {
    v64 = *(__int64 **)(v7 + 8);
    v65 = *(__int128 **)v7;
    if ( v64 )
    {
      *v63 = (__int64)v64;
      v63 = v64;
    }
    IppFreePacket(v7);
    v7 = (__int64)v65;
  }
  while ( v65 );
  if ( v186 )
    NetioDereferenceNetBufferListChain(v186, 0LL);
LABEL_122:
  v66 = v171;
  if ( !v171 )
    return;
  LODWORD(v176) = 0;
  v183 = &v182;
  v67 = 0;
  v182 = 0LL;
  while ( 2 )
  {
    if ( v66 )
    {
      v68 = &v171;
      v171 = (_QWORD *)*v66;
      v69 = (_DWORD)v66 + 224;
      *v66 = 0LL;
      v70 = 41;
      v71 = 1;
      v161 = 0;
      if ( v172 != v66 )
        v68 = (_QWORD **)v172;
      v172 = v68;
      v72 = *((_BYTE *)v66 + 88);
      v73 = v66[27];
      v74 = *((_DWORD *)v66 + 47);
      v75 = *(_QWORD *)(v66[26] + 8LL);
      *((_BYTE *)v66 + 177) &= ~0x40u;
      v76 = *((unsigned __int16 *)v66 + 30);
      v77 = v66[1];
      if ( (int *)v173 == &Ipv4Global )
        v70 = 0;
      v78 = (v72 & 4) != 0;
      v180 = v75;
      LODWORD(v177) = v74;
      LODWORD(v174) = v76;
      v181 = v73;
      if ( KeGetCurrentIrql() != 2 )
        goto LABEL_140;
      v79 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v80 = *v79;
      if ( *v79 )
      {
        switch ( v80 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            v81 = WatchdogInformation.DpcTimeCount;
            v82 = v79 + 20;
            break;
          case 2:
            v81 = MEMORY[0xFFFFF78000000008];
            v82 = v79 + 16;
            break;
          case 3:
            ++v79[26];
            v81 = MEMORY[0xFFFFF78000000008];
            v82 = v79 + 2;
            break;
          default:
LABEL_139:
            v74 = v177;
            v69 = (_DWORD)v66 + 224;
            v76 = (int)v174;
            LODWORD(v73) = v181;
            LODWORD(v75) = v180;
            v161 = 1;
LABEL_140:
            if ( (v70 & 0xFFFFFFFB) != 0 )
            {
              if ( v70 == 41 )
              {
                v83 = ShimIpPacketOutV6(v73, v69, v75, 0, v76, v74, 1500, 1, v77);
                goto LABEL_144;
              }
            }
            else
            {
              v83 = ShimIpPacketOutV4(v73, v69, v75, 0, v76, v74, 1500, 1, v77);
LABEL_144:
              v71 = v83;
            }
            v84 = (_QWORD *)WfpNblInfoGet(v77);
            if ( v84 )
            {
              if ( v84 != MmBadPointer )
              {
                v85 = v84[3];
                if ( v85 )
                {
                  if ( !(unsigned int)IPSecIsPacketContextOutbound(v84[3]) )
                  {
                    IPSecCleanupInboundPacketState(v77);
                    goto LABEL_162;
                  }
                  v86 = *(_QWORD *)(v85 + 504);
                  if ( v86 )
                  {
                    IPSecUnPendPacket(0LL, v86, 0LL);
                    *(_QWORD *)(v85 + 504) = 0LL;
                  }
                  if ( !(unsigned int)IPSecIsInboundContextTunnel(v85) || v71 )
                  {
                    v89 = v77;
                  }
                  else
                  {
                    if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
                      && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v87, 0LL, 0LL) )
                    {
                      IPSecCleanupOutboundPacketState(v77);
                      _InterlockedIncrement64(&qword_1C01CBCB0);
                      goto LABEL_162;
                    }
                    v88 = IPSecIsOutboundTunnelContextAllowOutboundClear(v85);
                    v89 = v77;
                    if ( !v88 )
                    {
                      if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v77, 1500LL, v78) )
                        v71 = IpSecOutboundPktTunnelProcessingCommon(v70, v78, v77, 0LL);
                      goto LABEL_162;
                    }
                  }
                  IPSecCleanupOutboundPacketState(v89);
                }
              }
            }
LABEL_162:
            if ( v77 )
              *(_DWORD *)(v77 + 136) &= ~0x800000u;
            if ( v161 )
            {
              v90 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v91 = *v90;
              if ( *v90 == 1 )
              {
                memset(&v199, 0, sizeof(v199));
                KeQueryDpcWatchdogInformation(&v199);
                v93 = v199.DpcTimeCount;
                v92 = v90 + 20;
                goto LABEL_172;
              }
              if ( v91 == 2 )
              {
                v92 = v90 + 16;
                v93 = MEMORY[0xFFFFF78000000008];
                goto LABEL_172;
              }
              if ( v91 == 3 )
              {
                --v90[26];
                v92 = v90 + 2;
                v93 = MEMORY[0xFFFFF78000000008];
                if ( !v90[26] )
                  *v90 = 0;
LABEL_172:
                v92[10] += v93 - v92[8];
              }
            }
            if ( v71 < 1 )
            {
              v67 = (_DWORD)v176 + 1;
              LODWORD(v176) = (_DWORD)v176 + 1;
              *v183 = v66;
              v183 = v66;
              *(_QWORD *)(v66[1] + 272LL) = *(unsigned int *)(v180 + 8);
              v66 = v171;
            }
            else
            {
              if ( (unsigned int)(v71 - 1) <= 1 )
                *(_DWORD *)(v66[1] + 140LL) = -1073741285;
              IppCompleteAndFreePacketList(v66, 0);
              v66 = v171;
              v67 = (int)v176;
            }
            continue;
        }
      }
      else
      {
        *v79 = 3;
        *((_QWORD *)v79 + 7) = 0LL;
        *((_QWORD *)v79 + 8) = 0LL;
        *((_QWORD *)v79 + 9) = 0LL;
        *((_QWORD *)v79 + 10) = 0LL;
        *((_QWORD *)v79 + 11) = 0LL;
        *((_QWORD *)v79 + 12) = 0LL;
        v82 = v79 + 2;
        *((_QWORD *)v79 + 1) = 0LL;
        *((_QWORD *)v79 + 2) = 0LL;
        *((_QWORD *)v79 + 3) = 0LL;
        *((_QWORD *)v79 + 4) = 0LL;
        *((_QWORD *)v79 + 5) = 0LL;
        *((_QWORD *)v79 + 6) = 0LL;
        v79[26] = 1;
        v81 = MEMORY[0xFFFFF78000000008];
      }
      *((_QWORD *)v82 + 4) = v81;
      goto LABEL_139;
    }
    break;
  }
  if ( v182 )
  {
    v94 = v173;
    v95 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v173 + 18144));
    v96 = v95;
    if ( *(_DWORD *)(v94 + 18152) <= *(_DWORD *)(v94 + 17612) )
    {
      if ( v182 )
      {
        **(_QWORD **)(v94 + 18136) = v182;
        *(_QWORD *)(v94 + 18136) = v183;
      }
      *(_DWORD *)(v94 + 18152) += v67;
      if ( !*(_BYTE *)(v94 + 18168) && !*(_BYTE *)(v94 + 18169) )
      {
        v158 = *(PVOID *)(v94 + 18176);
        *(_BYTE *)(v94 + 18169) = 1;
        Parameter = v94;
        v190 = v95;
        KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, v158);
      }
    }
    else
    {
      IppCompleteAndFreePacketList(v182, 1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v94 + 18144), v96);
  }
}

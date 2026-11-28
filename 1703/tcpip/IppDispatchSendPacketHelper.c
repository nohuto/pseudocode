/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C001DF70
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     CarReleaseCacheAwareReference @ 0x1C003C890 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     ShimIpPacketOutV4 @ 0x1C006EEF4 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0073E18 (ShimIpPacketOutV6.c)
 *     IppCopyPacket @ 0x1C0076200 (IppCopyPacket.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppLoopbackEnqueue @ 0x1C008FC40 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A8370 (IppCreateLoopbackSplitList.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppDiscardSendPackets @ 0x1C00BAAC8 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppCleanupPathPrimitive @ 0x1C0160CFC (IppCleanupPathPrimitive.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0164CC4 (IppCreateSubInterfaceSplitList.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 *     IppForwardMulticastPackets @ 0x1C01742FC (IppForwardMulticastPackets.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0210AE0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C021556C (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0215AD4 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02216C0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0221718 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0221728 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  __int64 v4; // rcx
  char v5; // bl
  __int64 v6; // r14
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // r12
  int v10; // r8d
  __int64 result; // rax
  unsigned int v12; // r13d
  const void *v13; // r15
  volatile signed __int32 *v14; // rdi
  size_t v15; // r12
  unsigned int v16; // eax
  unsigned int v17; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v19; // r14
  _LIST_ENTRY **p_Blink; // rbx
  bool v21; // zf
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int128 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  KSPIN_LOCK **v30; // r15
  KSPIN_LOCK *v31; // rax
  __int64 v32; // r12
  __int64 v33; // rdi
  struct _NET_BUFFER *v34; // rcx
  ULONG v35; // edx
  __int64 v36; // r13
  __int64 v37; // rsi
  __int64 *v38; // rbx
  __int64 v39; // r8
  struct _NET_BUFFER *v40; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v42; // rsi
  struct _NET_BUFFER *v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // rsi
  __int64 v46; // rcx
  char *v47; // rax
  KSPIN_LOCK **v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  __int64 **v52; // rsi
  int v53; // r12d
  __int64 **v54; // rcx
  int v55; // ecx
  char v56; // bl
  __int64 *v57; // r10
  __int64 v58; // rdi
  KSPIN_LOCK *v59; // rdx
  int v60; // eax
  int v61; // r15d
  int v62; // r12d
  bool v63; // bl
  int *v64; // rbx
  int v65; // eax
  __int64 DpcTimeCount; // rcx
  int *v67; // rax
  int v68; // eax
  BOOL v69; // r15d
  int v70; // r12d
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v75; // rcx
  _DWORD *v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rdx
  KIRQL v79; // bl
  __int64 v80; // r8
  bool v81; // cf
  __int64 v82; // rbx
  __int64 v83; // rsi
  __int64 v84; // rdi
  KIRQL v85; // bl
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v87; // [rsp+50h] [rbp-B0h]
  char v88; // [rsp+50h] [rbp-B0h]
  char v89; // [rsp+51h] [rbp-AFh]
  bool v90; // [rsp+51h] [rbp-AFh]
  char v91; // [rsp+52h] [rbp-AEh]
  __int64 v93; // [rsp+60h] [rbp-A0h]
  unsigned int v94; // [rsp+60h] [rbp-A0h]
  __int64 v95; // [rsp+68h] [rbp-98h]
  __int64 *v96; // [rsp+70h] [rbp-90h] BYREF
  __int64 **v97; // [rsp+78h] [rbp-88h]
  int v98; // [rsp+80h] [rbp-80h] BYREF
  __int64 v99; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v100; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK **v101; // [rsp+98h] [rbp-68h]
  __int64 v102; // [rsp+A0h] [rbp-60h]
  __int64 v103; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v104; // [rsp+B0h] [rbp-50h]
  __int64 v105; // [rsp+B8h] [rbp-48h]
  __int64 v106; // [rsp+C0h] [rbp-40h]
  _QWORD v107[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v108; // [rsp+D8h] [rbp-28h]
  __int64 Parameter; // [rsp+E0h] [rbp-20h] BYREF
  KIRQL v110; // [rsp+E8h] [rbp-18h]
  char v111[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v112; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+150h] [rbp+50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+168h] [rbp+68h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v118; // [rsp+180h] [rbp+80h] BYREF

  v2 = *(_QWORD *)(a2 + 216);
  v3 = a1;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = 1;
  v6 = a2;
  v106 = a2;
  v7 = *(_QWORD *)(v2 + 8);
  v91 = 1;
  v8 = *(_DWORD *)v4;
  v105 = v4;
  v99 = v7;
  if ( v8 == 1701736521 )
  {
    v9 = v4;
    if ( *(_DWORD *)(v4 + 36) != 3 || *(int *)(v3 + 17600) >= 1 )
      goto LABEL_168;
    goto LABEL_4;
  }
  if ( v8 != 1634496585 )
    return IppFragmentPackets(v3, a2);
  v12 = *(_DWORD *)(v4 + 24);
  if ( v12 != 4 )
  {
    if ( v12 != 3 )
    {
LABEL_36:
      v26 = *(_QWORD *)(v4 + 8);
      if ( v26 == v7 || (unsigned __int8)IppForwardPackets(v3, v7, v26, v6, v4, 0, 0, (__int64)&v98) )
      {
        result = IppCreateLoopbackSplitList(v6, 0LL, v3, &v96);
        if ( (_BYTE)result )
          result = IppCompleteAndFreePacketList(v6, 0LL);
        if ( v96 )
        {
          LOBYTE(v27) = 1;
          return IppLoopbackEnqueue(&v96, v3, v27);
        }
        return result;
      }
      v10 = v98;
      if ( v98 != 257 )
      {
        LODWORD(a2) = v6;
        return IppDiscardSendPackets(v3, a2, v10, 1, 1, 0);
      }
      return IppCompleteAndFreePacketList(v6, 0LL);
    }
    if ( *(int *)(v3 + 17600) < 1 )
    {
LABEL_4:
      v10 = 129;
      return IppDiscardSendPackets(v3, a2, v10, 1, 1, 0);
    }
  }
  v13 = **(const void ***)(v4 + 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 288), &LockHandle);
  while ( *(_DWORD *)(v7 + 296) )
    ;
  v100 = *(KSPIN_LOCK **)(v7 + 336);
  v14 = (volatile signed __int32 *)v100;
  v95 = 0LL;
  v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 40LL) + 16LL) + 6LL);
  v16 = RtlCompute37Hash((unsigned int)g_37HashSeed, v13, v15);
  v17 = RtlCompute37Hash(v16, v99 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v100 + 2);
  if ( !KeTestSpinLock(v100) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v100 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v100, &v114);
    _InterlockedIncrement((volatile signed __int32 *)v100 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v100 + 2), v17, &Context);
  if ( NextEntryHashTable )
  {
    v19 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v99
        && !memcmp(p_Blink + 26, v13, v15)
        && (!v19 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v19 + 64)) )
      {
        v19 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v100 + 2), &Context);
    }
    while ( NextEntryHashTable );
    v14 = (volatile signed __int32 *)v100;
    v21 = v19 == 0;
    v95 = v19;
    v9 = v19;
    v6 = v106;
    if ( !v21 )
    {
      if ( *(_DWORD *)(v9 + 4) == 1 )
      {
        v22 = *(_BYTE *)(v9 + 69);
        if ( (v22 & 1) == 0 && (v22 & 8) != 0 )
        {
          v23 = v99;
          _InterlockedDecrement((volatile signed __int32 *)(v99 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v99 + 336) + 56LL));
          if ( *(int *)(v99 + 308) < 0 )
            *(_DWORD *)(v99 + 308) = 0;
          v24 = *(_QWORD *)(v23 + 336);
          if ( *(int *)(v24 + 56) < 0 )
            *(_DWORD *)(v24 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
    }
  }
  else
  {
    v9 = 0LL;
  }
  _InterlockedDecrement(v14 + 2);
  v7 = v99;
  if ( !v9 )
  {
    v9 = IppCreateAndInitializeNeighbor(v99, 0LL, v13, v12);
    v95 = v9;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v9 )
  {
    v3 = a1;
    v4 = v105;
    goto LABEL_36;
  }
  if ( *(_QWORD *)(v105 + 8) != v99 )
  {
    v3 = a1;
    goto LABEL_149;
  }
  v28 = *(_QWORD *)(v6 + 8);
  v89 = 0;
  v87 = 0;
  v97 = &v96;
  v96 = 0LL;
  v29 = *(_QWORD *)(v28 + 144);
  v102 = v28;
  if ( (v29 & 4) != 0 )
  {
    v89 = 1;
  }
  else
  {
    if ( (v29 & 8) == 0 )
      goto LABEL_51;
    v87 = 1;
  }
  if ( *(_DWORD *)(v6 + 248) == 1 )
    *(_BYTE *)(v6 + 178) |= 8u;
LABEL_51:
  v101 = *(KSPIN_LOCK ***)(v28 + 8);
  v30 = v101;
  if ( !v101 )
  {
    v3 = a1;
    goto LABEL_149;
  }
  do
  {
    v31 = *v30;
    *v30 = 0LL;
    *(_QWORD *)(v28 + 8) = v30;
    v32 = *(_QWORD *)(v6 + 8);
    v33 = *(unsigned __int16 *)(v6 + 60);
    v100 = v31;
    v34 = *(struct _NET_BUFFER **)(v32 + 8);
    if ( (_DWORD)v33 )
    {
      v35 = v33 + v34->CurrentMdlOffset;
      if ( v35 >= *(_DWORD *)(v34->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v34, v33, 0, 0LL);
      }
      else
      {
        v34->DataOffset += v33;
        v34->DataLength -= v33;
        v34->CurrentMdlOffset = v35;
      }
    }
    v36 = *(_QWORD *)(v6 + 8);
    v37 = NetioAllocateAndReferenceCloneNetBufferList(v36, 0LL);
    if ( v37 )
    {
      v38 = (__int64 *)IppCopyPacket(a1, v6);
      if ( v38 )
      {
        *(_DWORD *)(v37 + 136) |= *(_DWORD *)(v36 + 136) & 0x41000000;
        v38[1] = v37;
      }
      else
      {
        NetioDereferenceNetBufferList(v37, 0LL, v39);
        v38 = 0LL;
      }
    }
    else
    {
      v38 = 0LL;
    }
    v40 = *(struct _NET_BUFFER **)(v32 + 8);
    CurrentMdlOffset = v40->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v33 )
    {
      NdisRetreatNetBufferDataStart(v40, v33, 0, NetioAllocateMdl);
    }
    else
    {
      v40->DataOffset -= v33;
      v40->DataLength += v33;
      v40->CurrentMdlOffset = CurrentMdlOffset - v33;
    }
    if ( !v38 )
    {
      v38 = 0LL;
      goto LABEL_74;
    }
    v42 = v38[1];
    v43 = *(struct _NET_BUFFER **)(v42 + 8);
    v44 = v43->CurrentMdlOffset;
    if ( v44 < (unsigned int)v33 )
    {
      if ( NdisRetreatNetBufferDataStart(v43, v33, 0, NetioAllocateMdl) < 0 )
      {
        IppCompleteAndFreePacketList(v38, 0LL);
        v38 = 0LL;
        goto LABEL_74;
      }
    }
    else
    {
      v43->DataOffset -= v33;
      v43->DataLength += v33;
      v43->CurrentMdlOffset = v44 - v33;
    }
    v45 = *(_QWORD *)(v42 + 8);
    v46 = *(_QWORD *)(v45 + 8);
    if ( (*(_BYTE *)(v46 + 10) & 5) != 0 )
      v47 = *(char **)(v46 + 24);
    else
      v47 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v46, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v32 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v32 + 8) + 40LL),
      &v47[*(unsigned int *)(v45 + 16)],
      v33,
      v111);
LABEL_74:
    v48 = v101;
    *v30 = v100;
    *(_QWORD *)(v102 + 8) = v48;
    if ( !v38 )
    {
      if ( v96 )
      {
        IppCompleteAndFreePacketList(v96, 0LL);
        v96 = 0LL;
        v97 = &v96;
      }
      goto LABEL_147;
    }
    v49 = v38[1];
    v50 = *(_QWORD *)(v49 + 144);
    HIDWORD(v93) = HIDWORD(v50);
    if ( v89 )
    {
      v51 = v50 & 0xFFFFFFF0 | 8;
    }
    else
    {
      if ( !v87 )
        goto LABEL_80;
      v51 = v50 & 0xFFFFFFE4 | 0x10;
    }
    LODWORD(v93) = v51;
    *(_QWORD *)(v49 + 144) = v93;
LABEL_80:
    v28 = v102;
    v38[2] = 0LL;
    v38[3] = 0LL;
    *v97 = v38;
    v97 = (__int64 **)v38;
    v30 = (KSPIN_LOCK **)*v30;
  }
  while ( v30 );
  v52 = (__int64 **)v96;
  if ( !v96 )
  {
LABEL_147:
    v3 = a1;
    goto LABEL_148;
  }
  v104 = &v103;
  v53 = 0;
  v91 = 0;
  LODWORD(v101) = 0;
  v103 = 0LL;
  while ( v52 )
  {
    v54 = &v96;
    v96 = *v52;
    *v52 = 0LL;
    LODWORD(v102) = 1;
    if ( v97 != v52 )
      v54 = v97;
    v97 = v54;
    v55 = (_DWORD)v52 + 224;
    v56 = *((_BYTE *)v52 + 88);
    v57 = v52[27];
    v58 = (__int64)v52[1];
    v59 = (KSPIN_LOCK *)v52[26][1];
    v60 = 0;
    *((_BYTE *)v52 + 177) &= ~0x40u;
    v61 = *((_DWORD *)v52 + 47);
    v62 = *((unsigned __int16 *)v52 + 30);
    if ( (int *)a1 != &Ipv4Global )
      v60 = 41;
    v100 = v59;
    v63 = (v56 & 4) != 0;
    v94 = v60;
    v90 = v63;
    v108 = v57;
    v88 = 0;
    if ( KeGetCurrentIrql() == 2 )
    {
      v64 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v65 = *v64;
      if ( *v64 )
      {
        switch ( v65 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            DpcTimeCount = WatchdogInformation.DpcTimeCount;
            v67 = v64 + 20;
            break;
          case 2:
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v67 = v64 + 16;
            break;
          case 3:
            ++v64[26];
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v67 = v64 + 2;
            break;
          default:
LABEL_98:
            LODWORD(v57) = (_DWORD)v108;
            v55 = (_DWORD)v52 + 224;
            v63 = v90;
            LODWORD(v59) = (_DWORD)v100;
            v88 = 1;
            goto LABEL_99;
        }
      }
      else
      {
        *v64 = 3;
        *((_QWORD *)v64 + 7) = 0LL;
        *((_QWORD *)v64 + 8) = 0LL;
        *((_QWORD *)v64 + 9) = 0LL;
        *((_QWORD *)v64 + 10) = 0LL;
        *((_QWORD *)v64 + 11) = 0LL;
        *((_QWORD *)v64 + 12) = 0LL;
        v67 = v64 + 2;
        *((_QWORD *)v64 + 1) = 0LL;
        *((_QWORD *)v64 + 2) = 0LL;
        *((_QWORD *)v64 + 3) = 0LL;
        *((_QWORD *)v64 + 4) = 0LL;
        *((_QWORD *)v64 + 5) = 0LL;
        *((_QWORD *)v64 + 6) = 0LL;
        v64[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      *((_QWORD *)v67 + 4) = DpcTimeCount;
      goto LABEL_98;
    }
LABEL_99:
    if ( (int *)a1 == &Ipv4Global )
      v68 = ShimIpPacketOutV4((_DWORD)v57, v55, (_DWORD)v59, 0, v62, v61, 1500, 1, v58);
    else
      v68 = ShimIpPacketOutV6((_DWORD)v57, v55, (_DWORD)v59, 0, v62, v61, 1500, 1, v58);
    v69 = v63;
    v70 = v68;
    *(_QWORD *)&v25 = WfpNblInfoGet(v58);
    if ( (_QWORD)v25 )
    {
      if ( (PVOID)v25 != MmBadPointer )
      {
        v71 = *(_QWORD *)(v25 + 24);
        if ( v71 )
        {
          if ( !(unsigned int)IPSecIsPacketContextOutbound(*(_QWORD *)(v25 + 24)) )
          {
            IPSecCleanupInboundPacketState(v58);
            goto LABEL_119;
          }
          v72 = *(_QWORD *)(v71 + 504);
          if ( v72 )
          {
            IPSecUnPendPacket(0LL, v72, 0LL);
            *(_QWORD *)(v71 + 504) = 0LL;
          }
          if ( !(unsigned int)IPSecIsInboundContextTunnel(v71) || v70 )
          {
            v75 = v58;
LABEL_118:
            IPSecCleanupOutboundPacketState(v75);
            goto LABEL_119;
          }
          if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
            && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v73, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v58);
            _InterlockedIncrement64(&qword_1C01E0E10);
            goto LABEL_119;
          }
          IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v71);
          v75 = v58;
          if ( IsOutboundTunnelContextAllowOutboundClear )
            goto LABEL_118;
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v58, 1500LL, v69) )
            v70 = IpSecOutboundPktTunnelProcessingCommon(v94, v69, v58, 0LL);
        }
      }
    }
LABEL_119:
    if ( v58 )
      *(_DWORD *)(v58 + 136) &= ~0x800000u;
    if ( v88 )
    {
      v76 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      LODWORD(v25) = *v76;
      if ( *v76 == 1 )
      {
        memset(&v118, 0, sizeof(v118));
        KeQueryDpcWatchdogInformation(&v118);
        LODWORD(v25) = v118.DpcTimeCount;
        v77 = 20LL;
        goto LABEL_130;
      }
      if ( (_DWORD)v25 == 2 )
      {
        v77 = 16LL;
        LODWORD(v25) = MEMORY[0xFFFFF78000000008];
LABEL_130:
        v76[v77 + 10] += v25 - v76[v77 + 8];
        goto LABEL_131;
      }
      if ( (_DWORD)v25 == 3 )
      {
        --v76[26];
        LODWORD(v25) = MEMORY[0xFFFFF78000000008];
        if ( !v76[26] )
          *v76 = 0;
        v77 = 2LL;
        goto LABEL_130;
      }
    }
LABEL_131:
    if ( v70 < 1 )
    {
      v53 = (_DWORD)v101 + 1;
      LODWORD(v101) = (_DWORD)v101 + 1;
      *v104 = (__int64)v52;
      v104 = (__int64 *)v52;
      v52[1][34] = *((unsigned int *)v100 + 2);
      v52 = (__int64 **)v96;
    }
    else
    {
      if ( (unsigned int)(v70 - 1) <= 1 )
        *((_DWORD *)v52[1] + 35) = -1073741285;
      IppCompleteAndFreePacketList(v52, 0LL);
      v52 = (__int64 **)v96;
      v53 = (int)v101;
    }
  }
  v6 = v106;
  v3 = a1;
  if ( v103 )
  {
    v79 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 18168));
    if ( *(_DWORD *)(a1 + 18176) <= *(_DWORD *)(a1 + 17632) )
    {
      if ( v103 )
      {
        **(_QWORD **)(a1 + 18160) = v103;
        *(_QWORD *)(a1 + 18160) = v104;
      }
      *(_DWORD *)(a1 + 18176) += v53;
      if ( !*(_BYTE *)(a1 + 18192) && !*(_BYTE *)(a1 + 18193) )
      {
        BugCheckOnFailure = *(void **)(a1 + 18200);
        *(_BYTE *)(a1 + 18193) = 1;
        Parameter = a1;
        v110 = v79;
        KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, BugCheckOnFailure);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 18168), v79);
    }
    else
    {
      LOBYTE(v78) = 1;
      IppCompleteAndFreePacketList(v103, v78);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 18168), v79);
    }
  }
LABEL_148:
  v9 = v95;
LABEL_149:
  if ( (*(_BYTE *)(v6 + 176) & 0x20) != 0 )
  {
    v80 = *(_QWORD *)(v6 + 200);
    v25 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v21 = *(_DWORD *)(v80 + 136) == 0;
    *(_DWORD *)(v80 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v21 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 136), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(v80);
    *(_BYTE *)(v6 + 176) &= ~0x20u;
  }
  v81 = *(_BYTE *)(v6 + 176) < 0x80u;
  *(_QWORD *)(v6 + 200) = 0LL;
  if ( !v81 )
  {
    v82 = *(_QWORD *)(v6 + 208);
    if ( *(_DWORD *)v82 == 1634496585 )
    {
      if ( *(_DWORD *)(v82 + 24) == 3 )
      {
        v83 = *(_QWORD *)(v82 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v83 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v83 + 384), &v116);
        while ( *(_DWORD *)(v83 + 392) )
          ;
        IppDereferenceLocalMulticastAddressUnderLock(v82);
        KeReleaseInStackQueuedSpinLock(&v116);
        IppDereferenceInterface((PVOID)v83);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v82 + 32), *((_QWORD *)&v25 + 1)) )
      {
        IppCleanupLocalAddress(v82);
      }
    }
    else if ( *(_DWORD *)v82 == 1701736521 )
    {
      IppDereferenceNeighbor(*(_QWORD *)(v6 + 208));
    }
  }
  *(_BYTE *)(v6 + 176) |= 0x80u;
  v7 = v99;
  v4 = v105;
  v5 = v91;
  *(_QWORD *)(v6 + 208) = v9;
LABEL_168:
  v84 = *(_QWORD *)(v9 + 8);
  if ( v84 != v7 )
  {
    if ( (unsigned __int8)IppForwardPackets(v3, v7, v84, v6, v4, 0, 0, (__int64)&v98) )
      goto LABEL_175;
    if ( v98 != 257 )
      return IppDiscardSendPackets(v3, v6, v98, v5, 1, 0);
    return IppCompleteAndFreePacketList(v6, 0LL);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v3 + 44) + *(_QWORD *)(v6 + 272)) )
    return IppDiscardSendPackets(v3, v6, 128, v5, 1, 0);
LABEL_175:
  if ( (*(_BYTE *)(v7 + 402) & 8) != 0 && *(_DWORD *)(v6 + 248) == 3 )
  {
    v107[0] = 0LL;
    v107[1] = v107;
    v85 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v7, v6, v107);
    KeLowerIrql(v85);
    if ( v107[0] )
      IppFragmentPackets(v3, v107[0]);
  }
  if ( *(_DWORD *)(v84 + 32) <= 1u || (unsigned int)(*(_DWORD *)(v6 + 248) - 3) > 1 )
  {
    a2 = v6;
  }
  else
  {
    IppCreateSubInterfaceSplitList(v3, v6, &v112);
    a2 = v112;
  }
  return IppFragmentPackets(v3, a2);
}

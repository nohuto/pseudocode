/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C004657C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     CarReleaseCacheAwareReference @ 0x1C000E9B4 (CarReleaseCacheAwareReference.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     ShimIpPacketOutV4 @ 0x1C0043E30 (ShimIpPacketOutV4.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     ShimIpPacketOutV6 @ 0x1C0063894 (ShimIpPacketOutV6.c)
 *     IppLoopbackEnqueue @ 0x1C0063920 (IppLoopbackEnqueue.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppCreateLoopbackSplitList @ 0x1C00651F8 (IppCreateLoopbackSplitList.c)
 *     IppCopyPacket @ 0x1C00655DC (IppCopyPacket.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C016FDC0 (IppCreateSubInterfaceSplitList.c)
 *     IppForwardMulticastPackets @ 0x1C017F7BC (IppForwardMulticastPackets.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0224D30 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C02278DC (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C02352D0 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C02352E0 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C02352FC (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  char v4; // bl
  __int64 v5; // r14
  __int64 v6; // r12
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 result; // rax
  int v11; // r13d
  void *v12; // r15
  __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v17; // r13
  _LIST_ENTRY **p_Blink; // r15
  bool v19; // zf
  __int64 v20; // r15
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // r13
  _QWORD *v29; // rax
  __int64 v30; // r15
  struct _NET_BUFFER *v31; // rcx
  ULONG v32; // edx
  __int64 v33; // r12
  __int64 *v34; // rbx
  struct _NET_BUFFER *v35; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v37; // r12
  struct _NET_BUFFER *v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // r12
  __int64 v41; // rcx
  char *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  __int64 **v46; // rbx
  __int64 **v47; // rax
  unsigned int *v48; // r10
  char v49; // r15
  int v50; // edx
  __int64 v51; // r11
  __int64 v52; // r8
  int v53; // ecx
  __int64 v54; // r12
  bool v55; // r15
  int *v56; // r15
  int v57; // eax
  _DWORD *v58; // r13
  __int64 DpcTimeCount; // rax
  int v60; // eax
  BOOL v61; // r13d
  _QWORD *v62; // rax
  __int64 v63; // r15
  int v64; // r13d
  int *v65; // r15
  int v66; // eax
  ULONG v67; // ecx
  __int64 v68; // rax
  KIRQL v69; // bl
  __int64 v70; // rbx
  __int64 v71; // r15
  __int64 v72; // r8
  int *v73; // r12
  __int64 v74; // rbx
  __int64 v75; // r8
  __int64 v76; // r8
  int v77; // r8d
  char v78; // r9
  __int64 v79; // rdx
  __int64 v80; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v82; // rcx
  _DWORD *v83; // rax
  unsigned int v84; // ecx
  _DWORD *v85; // rcx
  void *v86; // rcx
  KIRQL v87; // bl
  PVOID v88; // [rsp+20h] [rbp-E0h]
  char v89; // [rsp+50h] [rbp-B0h]
  char v90; // [rsp+50h] [rbp-B0h]
  char v91; // [rsp+51h] [rbp-AFh]
  bool v92; // [rsp+51h] [rbp-AFh]
  char v93; // [rsp+52h] [rbp-AEh]
  void *Buf2; // [rsp+58h] [rbp-A8h]
  void *Buf2a; // [rsp+58h] [rbp-A8h]
  void *Buf2b; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v97; // [rsp+60h] [rbp-A0h]
  _QWORD *v98; // [rsp+60h] [rbp-A0h]
  int v99; // [rsp+60h] [rbp-A0h]
  __int64 *v100; // [rsp+68h] [rbp-98h] BYREF
  __int64 **v101; // [rsp+70h] [rbp-90h]
  int v102; // [rsp+78h] [rbp-88h] BYREF
  __int64 v103; // [rsp+80h] [rbp-80h]
  __int64 v104; // [rsp+88h] [rbp-78h]
  __int64 v105; // [rsp+90h] [rbp-70h]
  _QWORD *v106; // [rsp+98h] [rbp-68h]
  __int64 v107; // [rsp+A0h] [rbp-60h]
  __int64 v108; // [rsp+A8h] [rbp-58h]
  __int64 v109; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v110; // [rsp+B8h] [rbp-48h]
  __int64 v111; // [rsp+C0h] [rbp-40h]
  _QWORD v112[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-28h]
  __int64 Parameter; // [rsp+E0h] [rbp-20h] BYREF
  KIRQL v115; // [rsp+E8h] [rbp-18h]
  char v116[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v117; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+150h] [rbp+50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+168h] [rbp+68h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v123; // [rsp+180h] [rbp+80h] BYREF

  v2 = a2;
  v111 = a2;
  v3 = *(_QWORD *)(a2 + 208);
  v105 = a1;
  v4 = 1;
  v108 = v3;
  v5 = a1;
  v93 = 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 216) + 8LL);
  v7 = *(_DWORD *)v3;
  v103 = v6;
  if ( v7 == 1701736521 )
  {
    v8 = v3;
    if ( *(_DWORD *)(v3 + 36) != 3 || *(int *)(v5 + 17600) >= 1 )
      goto LABEL_3;
    v77 = 129;
LABEL_135:
    v78 = 1;
LABEL_137:
    LODWORD(a1) = v5;
    return IppDiscardSendPackets(a1, v2, v77, v78, 1, 0);
  }
  if ( v7 != 1634496585 )
    return IppFragmentPackets(a1);
  v11 = *(_DWORD *)(v3 + 24);
  if ( (unsigned int)(v11 - 3) > 1 )
    goto LABEL_130;
  if ( v11 == 3 && *(int *)(a1 + 17600) < 1 )
  {
    v78 = 1;
    v77 = 129;
    return IppDiscardSendPackets(a1, v2, v77, v78, 1, 0);
  }
  v12 = **(void ***)(v3 + 16);
  Buf2 = v12;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 288), &LockHandle);
  while ( *(_DWORD *)(v6 + 296) )
    ;
  v13 = *(_QWORD *)(v6 + 336);
  v104 = v13;
  v107 = 0LL;
  if ( v11 == 2 )
    v11 = 1;
  LODWORD(v106) = v11;
  v97 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v103 + 40LL) + 16LL) + 6LL);
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, v12, v97);
  v15 = RtlCompute37Hash(v14, v103 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v13) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &v119);
    _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), v15, &Context);
  if ( NextEntryHashTable )
  {
    v17 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v103
        && !memcmp(p_Blink + 26, Buf2, v97)
        && (!v17 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v17 + 64)) )
      {
        v17 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v2 = v111;
    v19 = v17 == 0;
    v5 = v105;
    v13 = v104;
    v107 = v17;
    v20 = v17;
    v11 = (int)v106;
    if ( !v19 )
    {
      if ( *(_DWORD *)(v20 + 4) == 1 )
      {
        v21 = *(_BYTE *)(v20 + 69);
        if ( (v21 & 1) == 0 && (v21 & 8) != 0 )
        {
          v22 = v103;
          _InterlockedDecrement((volatile signed __int32 *)(v103 + 308));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v103 + 336) + 56LL));
          if ( *(int *)(v103 + 308) < 0 )
            *(_DWORD *)(v103 + 308) = 0;
          v23 = *(_QWORD *)(v22 + 336);
          if ( *(int *)(v23 + 56) < 0 )
            *(_DWORD *)(v23 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v20 + 4), 1u);
    }
  }
  else
  {
    v20 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
  v6 = v103;
  if ( !v20 )
  {
    v20 = IppCreateAndInitializeNeighbor(v103, 0LL, Buf2, v11);
    v107 = v20;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v20 )
  {
    v3 = v108;
LABEL_130:
    v75 = *(_QWORD *)(v3 + 8);
    if ( v75 == v6 || IppForwardPackets(v5, v6, v75, v2, v3, 0, 0, &v102) )
    {
      result = IppCreateLoopbackSplitList(v2, 0LL, v5, &v100);
      if ( (_BYTE)result )
        result = IppCompleteAndFreePacketList(v2, 0LL);
      if ( v100 )
      {
        LOBYTE(v76) = 1;
        return IppLoopbackEnqueue(&v100, v5, v76);
      }
      return result;
    }
    v77 = v102;
    if ( v102 != 257 )
      goto LABEL_135;
    return IppCompleteAndFreePacketList(v2, 0LL);
  }
  if ( *(_QWORD *)(v108 + 8) != v103 )
    goto LABEL_105;
  v26 = *(_QWORD *)(v2 + 8);
  v100 = 0LL;
  v101 = &v100;
  v91 = 0;
  v27 = *(_QWORD *)(v26 + 144);
  v89 = 0;
  v104 = v26;
  if ( (v27 & 4) != 0 )
  {
    v91 = 1;
  }
  else
  {
    if ( (v27 & 8) == 0 )
      goto LABEL_45;
    v89 = 1;
  }
  if ( *(_DWORD *)(v2 + 248) == 1 )
    *(_BYTE *)(v2 + 178) |= 8u;
LABEL_45:
  v98 = *(_QWORD **)(v26 + 8);
  v28 = v98;
  if ( !v98 )
    goto LABEL_105;
  while ( 1 )
  {
    v29 = (_QWORD *)*v28;
    *v28 = 0LL;
    *(_QWORD *)(v26 + 8) = v28;
    v30 = *(unsigned __int16 *)(v2 + 60);
    v106 = v29;
    Buf2a = *(void **)(v2 + 8);
    v31 = (struct _NET_BUFFER *)*((_QWORD *)Buf2a + 1);
    if ( (_DWORD)v30 )
    {
      v32 = v30 + v31->CurrentMdlOffset;
      if ( v32 >= *(_DWORD *)(v31->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v31, v30, 0, 0LL);
      }
      else
      {
        v31->DataOffset += v30;
        v31->DataLength -= v30;
        v31->CurrentMdlOffset = v32;
      }
    }
    v105 = *(_QWORD *)(v2 + 8);
    v33 = NetioAllocateAndReferenceCloneNetBufferList(v105, 0LL, v24, v25);
    if ( v33 )
    {
      v34 = (__int64 *)IppCopyPacket(v5, v2);
      if ( v34 )
      {
        *(_DWORD *)(v33 + 136) |= *(_DWORD *)(v105 + 136) & 0x41000000;
        v34[1] = v33;
        goto LABEL_52;
      }
      NetioDereferenceNetBufferList(v33, 0LL);
    }
    v34 = 0LL;
LABEL_52:
    v35 = (struct _NET_BUFFER *)*((_QWORD *)Buf2a + 1);
    CurrentMdlOffset = v35->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v30 )
    {
      NdisRetreatNetBufferDataStart(v35, v30, 0, NetioAllocateMdl);
    }
    else
    {
      v35->DataOffset -= v30;
      v35->DataLength += v30;
      v35->CurrentMdlOffset = CurrentMdlOffset - v30;
    }
    if ( !v34 )
      goto LABEL_146;
    v37 = v34[1];
    v38 = *(struct _NET_BUFFER **)(v37 + 8);
    v39 = v38->CurrentMdlOffset;
    if ( v39 >= (unsigned int)v30 )
    {
      v38->DataOffset -= v30;
      v38->DataLength += v30;
      v38->CurrentMdlOffset = v39 - v30;
    }
    else if ( NdisRetreatNetBufferDataStart(v38, v30, 0, NetioAllocateMdl) < 0 )
    {
      IppCompleteAndFreePacketList(v34, 0LL);
LABEL_146:
      v34 = 0LL;
      goto LABEL_60;
    }
    v40 = *(_QWORD *)(v37 + 8);
    v41 = *(_QWORD *)(v40 + 8);
    v42 = (*(_BYTE *)(v41 + 10) & 5) != 0
        ? *(char **)(v41 + 24)
        : (char *)MmMapLockedPagesSpecifyCache((PMDL)v41, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*((_QWORD *)Buf2a + 1) + 32LL),
      *(unsigned int *)(*((_QWORD *)Buf2a + 1) + 40LL),
      &v42[*(unsigned int *)(v40 + 16)],
      v30,
      v116);
LABEL_60:
    *v28 = v106;
    *(_QWORD *)(v104 + 8) = v98;
    if ( !v34 )
      break;
    v43 = v34[1];
    v44 = *(_QWORD *)(v43 + 144);
    HIDWORD(Buf2b) = HIDWORD(v44);
    if ( v91 )
    {
      v45 = v44 & 0xFFFFFEF0 | 0x108;
      goto LABEL_64;
    }
    if ( v89 )
    {
      v45 = v44 & 0xFFFFFEE4 | 0x110;
LABEL_64:
      LODWORD(Buf2b) = v45;
      *(_QWORD *)(v43 + 144) = Buf2b;
    }
    v26 = v104;
    v34[2] = 0LL;
    v34[3] = 0LL;
    *v101 = v34;
    v101 = (__int64 **)v34;
    v28 = (_QWORD *)*v28;
    if ( !v28 )
    {
      v46 = (__int64 **)v100;
      goto LABEL_67;
    }
  }
  if ( !v100 )
    goto LABEL_105;
  IppCompleteAndFreePacketList(v100, 0LL);
  v46 = 0LL;
  v101 = &v100;
  v100 = 0LL;
LABEL_67:
  if ( !v46 )
    goto LABEL_105;
  v93 = 0;
  v110 = &v109;
  v109 = 0LL;
  while ( 2 )
  {
    if ( v46 )
    {
      v100 = *v46;
      v47 = &v100;
      *v46 = 0LL;
      if ( v101 != v46 )
        v47 = v101;
      v101 = v47;
      v48 = (unsigned int *)(v46 + 28);
      v49 = *((_BYTE *)v46 + 88);
      v50 = *((unsigned __int16 *)v46 + 30);
      v51 = (__int64)v46[27];
      v52 = v46[26][1];
      *((_BYTE *)v46 + 177) &= ~0x40u;
      v53 = *((_DWORD *)v46 + 47);
      v54 = (__int64)v46[1];
      v105 = v52;
      v55 = (v49 & 4) != 0;
      v92 = v55;
      LODWORD(v106) = v53;
      LODWORD(v104) = v50;
      v113 = v51;
      v90 = 0;
      if ( KeGetCurrentIrql() != 2 )
        goto LABEL_78;
      v56 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v57 = *v56;
      if ( !*v56 )
      {
        *v56 = 3;
        memset(v56 + 14, 0, 0x30uLL);
        v58 = v56 + 2;
        memset(v56 + 2, 0, 0x30uLL);
        v56[26] = 1;
        goto LABEL_75;
      }
      switch ( v57 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v58 = v56 + 20;
          break;
        case 2:
          v58 = v56 + 16;
LABEL_75:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          break;
        case 3:
          ++v56[26];
          v58 = v56 + 2;
          goto LABEL_75;
        default:
LABEL_77:
          v55 = v92;
          v48 = (unsigned int *)(v46 + 28);
          v53 = (int)v106;
          v50 = v104;
          v51 = v113;
          v52 = v105;
          v90 = 1;
LABEL_78:
          if ( (int *)v5 == &Ipv4Global )
            v60 = ShimIpPacketOutV4(v51, v48, v52, 0, v50, v53, 1500, 1, v54);
          else
            v60 = ShimIpPacketOutV6(v51, (_DWORD)v48, v52, 0, v50, v53, 1500, 1, v54);
          v99 = v60;
          v61 = v55;
          v62 = (_QWORD *)WfpNblInfoGet(v54);
          if ( !v62 || v62 == MmBadPointer )
            v63 = 0LL;
          else
            v63 = v62[3];
          if ( !v63 )
          {
LABEL_84:
            v64 = v99;
            goto LABEL_85;
          }
          if ( !(unsigned int)IPSecIsPacketContextOutbound(v63) )
          {
            IPSecCleanupInboundPacketState(v54);
            goto LABEL_84;
          }
          v79 = *(_QWORD *)(v63 + 504);
          if ( v79 )
          {
            IPSecUnPendPacket(0LL, v79, 0LL);
            *(_QWORD *)(v63 + 504) = 0LL;
          }
          if ( !(unsigned int)IPSecIsInboundContextTunnel(v63) || v99 )
          {
            v82 = v54;
          }
          else
          {
            if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
              && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v80, 0LL, 0LL) )
            {
              IPSecCleanupOutboundPacketState(v54);
              _InterlockedAdd64(&qword_1C01F2D30, 1uLL);
              goto LABEL_84;
            }
            IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v63);
            v82 = v54;
            if ( !IsOutboundTunnelContextAllowOutboundClear )
            {
              if ( (unsigned int)IPsecIsOutPktGoingToBeFragmented(v54, 1500LL, v61) )
                goto LABEL_84;
              v64 = IpSecOutboundPktTunnelProcessingCommon(&Ipv4Global != (int *)v5 ? 0x29 : 0, v61, v54, 0LL);
LABEL_85:
              if ( v54 )
                *(_DWORD *)(v54 + 136) &= ~0x800000u;
              if ( v90 )
              {
                v65 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                v66 = *v65;
                if ( *v65 == 1 )
                {
                  memset(&v123, 0, sizeof(v123));
                  KeQueryDpcWatchdogInformation(&v123);
                  v67 = v123.DpcTimeCount;
                  v68 = 20LL;
                  goto LABEL_94;
                }
                if ( v66 == 2 )
                {
                  v67 = MEMORY[0xFFFFF78000000008];
                  v68 = 16LL;
                  goto LABEL_94;
                }
                if ( v66 == 3 )
                {
                  --v65[26];
                  v67 = MEMORY[0xFFFFF78000000008];
                  if ( !v65[26] )
                    *v65 = 0;
                  v68 = 2LL;
LABEL_94:
                  v65[v68 + 10] += v67 - v65[v68 + 8];
                }
              }
              if ( v64 >= 1 )
              {
                if ( (unsigned int)(v64 - 1) <= 1 )
                  *((_DWORD *)v46[1] + 35) = -1073741285;
                IppCompleteAndFreePacketList(v46, 0LL);
              }
              else
              {
                *v110 = (__int64)v46;
                v110 = (__int64 *)v46;
                v46[1][34] = *(unsigned int *)(v105 + 8);
              }
              v46 = (__int64 **)v100;
              continue;
            }
          }
          IPSecCleanupOutboundPacketState(v82);
          goto LABEL_84;
      }
      *((_QWORD *)v58 + 4) = DpcTimeCount;
      goto LABEL_77;
    }
    break;
  }
  v2 = v111;
  if ( v109 )
  {
    v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 18160));
    if ( v109 )
    {
      **(_QWORD **)(v5 + 18152) = v109;
      *(_QWORD *)(v5 + 18152) = v110;
    }
    if ( !*(_BYTE *)(v5 + 18176) && !*(_BYTE *)(v5 + 18177) )
    {
      Parameter = v5;
      *(_BYTE *)(v5 + 18177) = 1;
      v88 = *(PVOID *)(v5 + 18184);
      v115 = v69;
      KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, v88);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 18160), v69);
  }
LABEL_105:
  if ( (*(_BYTE *)(v2 + 176) & 0x20) != 0 )
  {
    v74 = *(_QWORD *)(v2 + 200);
    *(_DWORD *)(v74 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v74 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 136), 0xFFFFFFFF) == 1 )
    {
      v83 = *(_DWORD **)(v74 + 216);
      if ( v83 )
      {
        v84 = *(_DWORD *)(v74 + 208);
        if ( v84 )
        {
          if ( !*(_BYTE *)(v74 + 128) && !v83[29] && v84 > v83[30] )
            --v83[33];
          --*(_DWORD *)(*(_QWORD *)(v74 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v74 + 216));
        *(_QWORD *)(v74 + 216) = 0LL;
      }
      v85 = *(_DWORD **)(v74 + 224);
      if ( v85 )
      {
        if ( *v85 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v85);
        }
        else if ( *v85 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v85);
        }
        *(_QWORD *)(v74 + 224) = 0LL;
      }
      if ( *(_QWORD *)v74 )
        IppDereferenceLocalAddress(*(_QWORD *)v74);
      v86 = *(void **)(v74 + 232);
      if ( v86 )
        ExFreePoolWithTag(v86, 0x676E7049u);
      FsbFree(v74);
    }
    *(_BYTE *)(v2 + 176) &= ~0x20u;
  }
  *(_QWORD *)(v2 + 200) = 0LL;
  if ( *(char *)(v2 + 176) < 0 )
  {
    v70 = *(_QWORD *)(v2 + 208);
    if ( *(_DWORD *)v70 == 1634496585 )
    {
      if ( *(_DWORD *)(v70 + 24) == 3 )
      {
        v71 = *(_QWORD *)(v70 + 8);
        _InterlockedAdd((volatile signed __int32 *)(v71 + 144), 1u);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v71 + 384), &v121);
        while ( *(_DWORD *)(v71 + 392) )
          ;
        v72 = *(_QWORD *)(v70 + 32);
        v73 = *(int **)(v70 + 8);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v72
                                          + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v72 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          if ( *(_QWORD *)(v70 + 72) != v70 + 72 )
          {
            IppDeleteAdaptiveTableEntry(v73 + 168);
            IppLeaveGroupAtFl(v70);
          }
          IppAddressTrace(
            4u,
            (__int64)"Removing multicast group",
            *(int **)(*(_QWORD *)v73 + 40LL),
            **(_QWORD **)(v70 + 16),
            v73[2]);
          IppCleanupLocalAddress(v70);
        }
        KeReleaseInStackQueuedSpinLock(&v121);
        if ( *(int *)(v71 + 144) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*(PIO_WORKITEM *)(v71 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v71);
      }
      else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v70 + 32)) )
      {
        IppCleanupLocalAddress(v70);
      }
    }
    else if ( *(_DWORD *)v70 == 1701736521 )
    {
      IppDereferenceNeighbor(*(_QWORD *)(v2 + 208));
    }
  }
  v8 = v107;
  *(_BYTE *)(v2 + 176) |= 0x80u;
  v6 = v103;
  v3 = v108;
  v4 = v93;
  *(_QWORD *)(v2 + 208) = v8;
LABEL_3:
  v9 = *(_QWORD *)(v8 + 8);
  if ( v9 != v6 )
  {
    if ( IppForwardPackets(v5, v6, v9, v2, v3, 0, 0, &v102) )
      goto LABEL_5;
    v77 = v102;
    if ( v102 != 257 )
    {
      v78 = v4;
      goto LABEL_137;
    }
    return IppCompleteAndFreePacketList(v2, 0LL);
  }
  if ( !*(_BYTE *)(*(unsigned __int16 *)(v5 + 44) + *(_QWORD *)(v2 + 272)) )
  {
    v78 = v4;
    v77 = 128;
    goto LABEL_137;
  }
LABEL_5:
  if ( (*(_BYTE *)(v6 + 402) & 8) != 0 && *(_DWORD *)(v2 + 248) == 3 )
  {
    v112[0] = 0LL;
    v112[1] = v112;
    v87 = KfRaiseIrql(2u);
    IppForwardMulticastPackets(v6, v2, v112);
    KeLowerIrql(v87);
    if ( v112[0] )
      IppFragmentPackets(v5);
  }
  if ( *(_DWORD *)(v9 + 32) <= 1u || (unsigned int)(*(_DWORD *)(v2 + 248) - 3) > 1 )
  {
    a1 = v5;
  }
  else
  {
    IppCreateSubInterfaceSplitList(v5, v2, &v117);
    a1 = v5;
  }
  return IppFragmentPackets(a1);
}

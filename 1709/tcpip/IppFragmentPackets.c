/*
 * XREFs of IppFragmentPackets @ 0x1C0047470
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C016FFD0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01705E0 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x1C0179C3C (IppBatchDpcSendWorker.c)
 *     IppIpsSendNbl @ 0x1C017D468 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C017F570 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0197D80 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C0063920 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C00651F8 (IppCreateLoopbackSplitList.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppDoesNeighborNeedResolution @ 0x1C016E0BC (IppDoesNeighborNeedResolution.c)
 *     IppFreePacketList @ 0x1C0176624 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 */

char __fastcall IppFragmentPackets(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned __int16 v7; // r12
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  _DWORD *v12; // r8
  unsigned __int64 v13; // rcx
  char v14; // r15
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  __int64 *v21; // r9
  unsigned int LockArray_high; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // rax
  int v28; // r8d
  __int64 LocalAddress; // rax
  __int64 v30; // rdx
  __int64 v31; // r15
  char v32; // di
  __int64 v33; // r12
  char v34; // al
  int v35; // r8d
  __int64 SecurityContext; // rax
  _QWORD *v38; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-11h]
  __int64 v40; // [rsp+70h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+78h] [rbp-1h]
  __int64 v42; // [rsp+80h] [rbp+7h] BYREF
  __int64 *v43; // [rsp+88h] [rbp+Fh]
  _QWORD v44[8]; // [rsp+90h] [rbp+17h] BYREF
  unsigned __int16 v45; // [rsp+E0h] [rbp+67h]
  _QWORD *v46; // [rsp+E8h] [rbp+6Fh] BYREF

  v3 = (_QWORD *)a2;
  v5 = 0LL;
  v6 = a2;
  v7 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v43 = &v42;
  v39 = &v38;
  v8 = &v40;
  v41 = &v40;
  v45 = v7;
  v42 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( !a2 )
    return (char)v8;
  do
  {
    v3 = (_QWORD *)*v3;
    v9 = *(_QWORD *)(v6 + 192);
    *(_QWORD *)v6 = 0LL;
    v46 = v3;
    if ( (*(_BYTE *)(v9 + 64) & 0x10) != 0 && (*(_BYTE *)(v6 + 176) & 0x10) == 0 && (*(_BYTE *)(v6 + 177) & 0x20) == 0 )
    {
      LOBYTE(v8) = IppGroupFragments(a1, 0LL, v6, &v46);
      if ( (_BYTE)v8 )
        goto LABEL_25;
      v3 = v46;
    }
    v10 = *(_QWORD *)(*(_QWORD *)(v6 + 208) + 16LL);
    if ( (*(_BYTE *)(v6 + 176) & 0x10) != 0 )
    {
      v11 = *(_QWORD *)(v6 + 8);
      if ( (*(_DWORD *)(v11 + 136) & 0x400000) != 0 )
      {
        SecurityContext = IpSecGetSecurityContext(v11, a2, a3);
        if ( SecurityContext )
        {
          if ( (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
          {
            v14 = 1;
            goto LABEL_9;
          }
        }
      }
    }
    v12 = *(_DWORD **)(v6 + 208);
    v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v12[16] == 5 )
    {
      if ( (unsigned int)(v13 - v12[8]) > *(_DWORD *)(*(_QWORD *)(v10 + 8) + 444LL) )
        goto LABEL_35;
    }
    else if ( v12[16] != 6 )
    {
LABEL_35:
      LOBYTE(v8) = IppResolveNeighbor(*(_QWORD *)(v6 + 208), v6, 0, 0);
      if ( !(_BYTE)v8 )
        goto LABEL_25;
      goto LABEL_8;
    }
    v12[7] = v13;
LABEL_8:
    v3 = v46;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 + 208) + v7 + 208LL;
    v14 = 0;
LABEL_9:
    (*(void (__fastcall **)(__int64, __int64))(a1 + 208))(v6, v10);
    v15 = *(_QWORD *)(v6 + 8);
    if ( v15 && *(int *)(v15 + 140) >= 0 )
    {
      if ( !v14 )
        goto LABEL_12;
      if ( !(unsigned __int8)IppDoesNeighborNeedResolution(*(_QWORD *)(v6 + 208), *(_QWORD *)(v10 + 8))
        || (LOBYTE(v8) = IppResolveNeighbor(*(_QWORD *)(v6 + 208), v6, 0, 0), (_BYTE)v8) )
      {
        *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 + 208) + v7 + 208LL;
LABEL_12:
        v16 = *(_QWORD *)(*(_QWORD *)(v6 + 208) + 8LL);
        if ( *(_DWORD *)(v16 + 424) && (*(_BYTE *)(v6 + 176) & 0x10) != 0 )
        {
          v28 = *(_DWORD *)(v6 + 248);
          if ( (unsigned int)(v28 - 1) > 3 )
            v28 = 1;
          LocalAddress = IppCreateLocalAddress(
                           a1,
                           *(_QWORD *)(v6 + 240),
                           v28,
                           v16,
                           17,
                           -1,
                           -1,
                           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                           0LL,
                           0,
                           0);
          v31 = LocalAddress;
          if ( LocalAddress )
          {
            v32 = *(_BYTE *)(v6 + 176);
            v33 = *(_QWORD *)(v6 + 208);
            *(_QWORD *)(v6 + 208) = LocalAddress;
            *(_BYTE *)(v6 + 176) = v32 | 0x84;
            LOBYTE(v30) = 1;
            IppCreateLoopbackSplitList(v6, v30, a1, v44);
            if ( v44[0] )
            {
              *v41 = v44[0];
              v41 = (__int64 *)v44[1];
            }
            v34 = *(_BYTE *)(v6 + 176) & 0x7B;
            *(_QWORD *)(v6 + 208) = v33;
            *(_BYTE *)(v6 + 176) = v32 & 0x80 | v34;
            IppDereferenceLocalAddress(v31);
            v7 = v45;
          }
        }
        v17 = *(_QWORD *)(v6 + 8);
        if ( !*(_DWORD *)(v17 + 208) )
        {
          v27 = *(_QWORD *)(v6 + 200);
          if ( v27 )
            *(_QWORD *)(v17 + 208) = *(unsigned int *)(v27 + 12);
        }
        if ( v10 != v5 )
        {
          if ( v5 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 112LL)
                                                                         + 24LL)
                                                             + 56LL))(
              *(_QWORD *)(v5 + 32),
              0LL,
              v38);
            IppFreePacketList(v38);
            v38 = 0LL;
            v39 = &v38;
          }
          v5 = v10;
        }
        v18 = *(_QWORD *)(v6 + 8);
        v19 = 0;
        v20 = 0;
        v21 = *(__int64 **)(v18 + 8);
        if ( *(_QWORD *)(v18 + 160) )
        {
          v35 = *((_DWORD *)v21 + 21);
          v20 = (v35 + (*(_DWORD *)(v18 + 160) & 0xFFFFFu) - 1) / (*(_DWORD *)(v18 + 160) & 0xFFFFFu);
          v19 = v35 + v20 * (*((_DWORD *)v21 + 6) - v35);
        }
        else
        {
          for ( ; v21; v21 = (__int64 *)*v21 )
          {
            v19 += *((_DWORD *)v21 + 6);
            ++v20;
          }
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        a3 = v19;
        v23 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 8LL * LockArray_high);
        *(_QWORD *)(v23 + 16) += v20;
        *(_QWORD *)(v23 + 24) += v19;
        v24 = (_QWORD *)(*(_QWORD *)(a1 + 18192) + 192LL * LockArray_high);
        v24[6] += v20;
        v24[7] += v19;
        a2 = (unsigned int)(*(_DWORD *)(v6 + 248) - 3);
        if ( *(_DWORD *)(v6 + 248) == 3 )
        {
          v24[10] += v20;
          v24[11] += v19;
        }
        else if ( *(_DWORD *)(v6 + 248) == 4 )
        {
          v24[13] += v20;
        }
        LOBYTE(v8) = (_BYTE)v39;
        *v39 = v6;
        v39 = (_QWORD *)v6;
LABEL_25:
        v3 = v46;
      }
    }
    else
    {
      LOBYTE(v8) = (_BYTE)v43;
      *v43 = v6;
      v43 = (__int64 *)v6;
    }
    v6 = (__int64)v3;
  }
  while ( v3 );
  if ( v38 )
  {
    LOBYTE(v8) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
                   *(_QWORD *)(v5 + 32),
                   0LL);
    v25 = v38;
    if ( v38 )
    {
      do
      {
        v26 = (_QWORD *)*v25;
        LOBYTE(v8) = IppFreePacket(v25);
        v25 = v26;
      }
      while ( v26 );
    }
  }
  if ( v42 )
    LOBYTE(v8) = IppCompleteAndFreePacketList(v42, 0LL);
  if ( v40 )
    LOBYTE(v8) = IppLoopbackEnqueue(&v40, a1, 0LL);
  return (char)v8;
}

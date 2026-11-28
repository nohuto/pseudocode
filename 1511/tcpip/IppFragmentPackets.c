/*
 * XREFs of IppFragmentPackets @ 0x1C003C9F0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0152B34 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0153420 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     IppIpsSendNbl @ 0x1C0160B90 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0161F20 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0173D18 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppLoopbackEnqueue @ 0x1C00A2044 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A9B4C (IppCreateLoopbackSplitList.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C015A94C (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 */

char __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  unsigned __int16 v5; // r15
  __int64 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // r10d
  __int64 v15; // r11
  __int64 *v16; // r9
  unsigned int LockArray_high; // eax
  __int64 v18; // rcx
  _QWORD *v19; // r8
  _QWORD *v20; // rcx
  _QWORD *v21; // rbx
  int v22; // r8d
  unsigned int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 LocalAddress; // rax
  __int64 v27; // rdx
  __int64 v28; // r13
  char v29; // r15
  char v30; // al
  int v32; // [rsp+20h] [rbp-49h]
  int v33; // [rsp+48h] [rbp-21h]
  _QWORD *v34; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v35; // [rsp+58h] [rbp-11h]
  __int64 v36; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v37; // [rsp+68h] [rbp-1h]
  __int64 v38; // [rsp+70h] [rbp+7h] BYREF
  __int64 *v39; // [rsp+78h] [rbp+Fh]
  _QWORD v40[2]; // [rsp+80h] [rbp+17h] BYREF
  unsigned __int16 v41; // [rsp+D0h] [rbp+67h]
  _QWORD *v42; // [rsp+D8h] [rbp+6Fh] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v39 = &v38;
  v35 = &v34;
  v6 = &v36;
  v37 = &v36;
  v41 = v5;
  v38 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  if ( !a2 )
    return (char)v6;
  do
  {
    v42 = (_QWORD *)*a2;
    v7 = v4[24];
    *v4 = 0LL;
    if ( (*(_BYTE *)(v7 + 40) & 0x10) != 0 && (v4[22] & 0x10) == 0 && (*((_BYTE *)v4 + 177) & 0x20) == 0 )
    {
      LOBYTE(v6) = IppGroupFragments(a1, 0LL, v4, &v42);
      if ( (_BYTE)v6 )
        goto LABEL_21;
    }
    v8 = v4[26];
    v9 = *(_QWORD *)(v8 + 16);
    if ( *(_DWORD *)(v8 + 64) == 5 )
    {
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 32) > *(_DWORD *)(*(_QWORD *)(v9 + 8) + 436LL) )
        goto LABEL_33;
    }
    else if ( *(_DWORD *)(v8 + 64) != 6 )
    {
LABEL_33:
      LOBYTE(v6) = IppResolveNeighbor(v4[26], (__int64 **)v4, 0);
      if ( !(_BYTE)v6 )
        goto LABEL_21;
      goto LABEL_6;
    }
    *(_DWORD *)(v8 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_6:
    v4[2] = v4[26] + 208LL + v5;
    (*(void (__fastcall **)(_QWORD *, __int64))(a1 + 208))(v4, v9);
    v10 = v4[1];
    if ( v10 && *(int *)(v10 + 140) >= 0 )
    {
      v11 = *(_QWORD *)(v4[26] + 8LL);
      if ( *(_DWORD *)(v11 + 416) && (v4[22] & 0x10) != 0 )
      {
        v25 = *((unsigned int *)v4 + 62);
        if ( (unsigned int)(v25 - 1) > 3 )
          v25 = 1LL;
        LOBYTE(v33) = 0;
        LOBYTE(v32) = 17;
        LocalAddress = IppCreateLocalAddress(
                         a1,
                         v4[30],
                         v25,
                         v11,
                         v32,
                         -1,
                         -1,
                         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                         0LL,
                         v33);
        if ( LocalAddress )
        {
          v28 = v4[26];
          v29 = *((_BYTE *)v4 + 176) >> 7;
          *((_BYTE *)v4 + 176) |= 0x84u;
          v4[26] = LocalAddress;
          LOBYTE(v27) = 1;
          IppCreateLoopbackSplitList(v4, v27, a1, v40);
          if ( v40[0] )
          {
            *v37 = v40[0];
            v37 = (__int64 *)v40[1];
          }
          v30 = (v29 << 7) | v4[22] & 0x7B;
          v4[26] = v28;
          *((_BYTE *)v4 + 176) = v30;
          IppDereferenceLocalAddress();
          v5 = v41;
        }
      }
      v12 = v4[1];
      if ( !*(_DWORD *)(v12 + 208) )
      {
        v24 = v4[25];
        if ( v24 )
          *(_QWORD *)(v12 + 208) = *(unsigned int *)(v24 + 12);
      }
      if ( v9 != v3 )
      {
        if ( v3 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
            *(_QWORD *)(v3 + 32),
            0LL,
            v34);
          IppFreePacketList(v34);
          v34 = 0LL;
          v35 = &v34;
        }
        v3 = v9;
      }
      v13 = v4[1];
      v14 = 0;
      v15 = 0LL;
      v16 = *(__int64 **)(v13 + 8);
      if ( *(_QWORD *)(v13 + 160) )
      {
        v22 = *((_DWORD *)v16 + 21);
        v23 = *(_DWORD *)(v13 + 160) & 0xFFFFF;
        v15 = (v23 + v22 - 1) / v23;
        v14 = v22 + (v23 + v22 - 1) / v23 * (*((_DWORD *)v16 + 6) - v22);
      }
      else
      {
        for ( ; v16; v16 = (__int64 *)*v16 )
        {
          v14 += *((_DWORD *)v16 + 6);
          v15 = (unsigned int)(v15 + 1);
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v18 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 8LL * LockArray_high);
      *(_QWORD *)(v18 + 16) += v15;
      *(_QWORD *)(v18 + 24) += v14;
      v19 = (_QWORD *)(*(_QWORD *)(a1 + 20216) + 192LL * LockArray_high);
      v19[6] += v15;
      v19[7] += v14;
      if ( *((_DWORD *)v4 + 62) == 3 )
      {
        v19[10] += v15;
        v19[11] += v14;
      }
      else if ( *((_DWORD *)v4 + 62) == 4 )
      {
        v19[13] += v15;
      }
      LOBYTE(v6) = (_BYTE)v35;
      *v35 = v4;
      v35 = v4;
    }
    else
    {
      LOBYTE(v6) = (_BYTE)v39;
      *v39 = (__int64)v4;
      v39 = v4;
    }
LABEL_21:
    a2 = v42;
    v4 = v42;
  }
  while ( v42 );
  if ( v34 )
  {
    LOBYTE(v6) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
                   *(_QWORD *)(v3 + 32),
                   0LL);
    v20 = v34;
    if ( v34 )
    {
      do
      {
        v21 = (_QWORD *)*v20;
        LOBYTE(v6) = IppFreePacket(v20);
        v20 = v21;
      }
      while ( v21 );
    }
  }
  if ( v38 )
    LOBYTE(v6) = IppCompleteAndFreePacketList(v38, 0LL);
  if ( v36 )
    LOBYTE(v6) = IppLoopbackEnqueue(&v36, a1, 0LL);
  return (char)v6;
}

/*
 * XREFs of IppFragmentPackets @ 0x1C004A840
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015CBD4 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015D1D0 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     IppIpsSendNbl @ 0x1C016D340 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016E70C (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     FlpSendPacketsHelper @ 0x1C0078670 (FlpSendPacketsHelper.c)
 *     IppLoopbackEnqueue @ 0x1C008D828 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C009438C (IppCreateLoopbackSplitList.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C0166028 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int16 v5; // r15
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // r10d
  __int64 v13; // r11
  __int64 *v14; // r9
  unsigned int LockArray_high; // eax
  __int64 v16; // rcx
  _QWORD *v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rsi
  __int64 (__fastcall *v20)(); // rax
  unsigned __int16 v21; // bx
  __int64 v22; // r9
  __int64 v23; // rax
  bool v24; // zf
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD *, _QWORD *); // rax
  _QWORD *v26; // rbx
  int v27; // r8d
  unsigned int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 LocalAddress; // rax
  __int64 v32; // rdx
  __int64 v33; // r12
  __int64 v34; // r13
  char v35; // r15
  char v36; // al
  __int64 v37; // rax
  _QWORD *v38; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-11h]
  __int64 v40; // [rsp+70h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+78h] [rbp-1h]
  _QWORD *v42; // [rsp+80h] [rbp+7h] BYREF
  _QWORD *v43; // [rsp+88h] [rbp+Fh]
  _QWORD v44[2]; // [rsp+90h] [rbp+17h] BYREF
  unsigned __int16 v45; // [rsp+E0h] [rbp+67h]
  _QWORD *v46; // [rsp+E8h] [rbp+6Fh] BYREF

  v3 = 0LL;
  v4 = (__int64)a2;
  v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v43 = &v42;
  v39 = &v38;
  v41 = &v40;
  v45 = v5;
  v42 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( !a2 )
    return;
  do
  {
    v46 = (_QWORD *)*a2;
    v6 = *(_QWORD *)(v4 + 192);
    *(_QWORD *)v4 = 0LL;
    if ( (*(_BYTE *)(v6 + 64) & 0x10) != 0
      && (*(_BYTE *)(v4 + 176) & 0x10) == 0
      && (*(_BYTE *)(v4 + 177) & 0x20) == 0
      && (unsigned __int8)IppGroupFragments(a1, 0LL, v4, &v46) )
    {
      goto LABEL_21;
    }
    v7 = *(_QWORD *)(v4 + 208);
    v8 = *(_QWORD *)(v7 + 16);
    if ( *(_DWORD *)(v7 + 64) == 5 )
    {
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v7 + 32) > *(_DWORD *)(*(_QWORD *)(v8 + 8) + 444LL) )
        goto LABEL_41;
    }
    else if ( *(_DWORD *)(v7 + 64) != 6 )
    {
LABEL_41:
      if ( !IppResolveNeighbor(*(_QWORD *)(v4 + 208), v4, 0) )
        goto LABEL_21;
      goto LABEL_6;
    }
    *(_DWORD *)(v7 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_6:
    *(_QWORD *)(v4 + 16) = *(_QWORD *)(v4 + 208) + 208LL + v5;
    (*(void (__fastcall **)(__int64, __int64))(a1 + 208))(v4, v8);
    v9 = *(_QWORD *)(v4 + 8);
    if ( v9 && *(int *)(v9 + 140) >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 208) + 8LL) + 424LL) && (*(_BYTE *)(v4 + 176) & 0x10) != 0 )
      {
        v30 = *(unsigned int *)(v4 + 248);
        if ( (unsigned int)(v30 - 1) > 3 )
          v30 = 1LL;
        LocalAddress = IppCreateLocalAddress(a1, *(_QWORD *)(v4 + 240), v30);
        v33 = LocalAddress;
        if ( LocalAddress )
        {
          v34 = *(_QWORD *)(v4 + 208);
          v35 = *(_BYTE *)(v4 + 176) >> 7;
          *(_BYTE *)(v4 + 176) |= 0x84u;
          *(_QWORD *)(v4 + 208) = LocalAddress;
          LOBYTE(v32) = 1;
          IppCreateLoopbackSplitList(v4, v32, a1, v44);
          if ( v44[0] )
          {
            *v41 = v44[0];
            v41 = (__int64 *)v44[1];
          }
          v36 = (v35 << 7) | *(_BYTE *)(v4 + 176) & 0x7B;
          *(_QWORD *)(v4 + 208) = v34;
          *(_BYTE *)(v4 + 176) = v36;
          IppDereferenceLocalAddress(v33);
          v5 = v45;
        }
      }
      v10 = *(_QWORD *)(v4 + 8);
      if ( !*(_DWORD *)(v10 + 208) )
      {
        v29 = *(_QWORD *)(v4 + 200);
        if ( v29 )
          *(_QWORD *)(v10 + 208) = *(unsigned int *)(v29 + 12);
      }
      if ( v8 != v3 )
      {
        if ( v3 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
            *(_QWORD *)(v3 + 32),
            0LL,
            v38);
          IppFreePacketList(v38);
          v38 = 0LL;
          v39 = &v38;
        }
        v3 = v8;
      }
      v11 = *(_QWORD *)(v4 + 8);
      v12 = 0;
      v13 = 0LL;
      v14 = *(__int64 **)(v11 + 8);
      if ( *(_QWORD *)(v11 + 160) )
      {
        v27 = *((_DWORD *)v14 + 21);
        v28 = *(_DWORD *)(v11 + 160) & 0xFFFFF;
        v13 = (v28 + v27 - 1) / v28;
        v12 = v27 + (v28 + v27 - 1) / v28 * (*((_DWORD *)v14 + 6) - v27);
      }
      else
      {
        for ( ; v14; v14 = (__int64 *)*v14 )
        {
          v12 += *((_DWORD *)v14 + 6);
          v13 = (unsigned int)(v13 + 1);
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v16 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 8LL * LockArray_high);
      *(_QWORD *)(v16 + 16) += v13;
      *(_QWORD *)(v16 + 24) += v12;
      v17 = (_QWORD *)(*(_QWORD *)(a1 + 18184) + 192LL * LockArray_high);
      v17[6] += v13;
      v17[7] += v12;
      if ( *(_DWORD *)(v4 + 248) == 3 )
      {
        v17[10] += v13;
        v17[11] += v12;
      }
      else if ( *(_DWORD *)(v4 + 248) == 4 )
      {
        v17[13] += v13;
      }
      *v39 = v4;
      v39 = (_QWORD *)v4;
    }
    else
    {
      *v43 = v4;
      v43 = (_QWORD *)v4;
    }
LABEL_21:
    a2 = v46;
    v4 = (__int64)v46;
  }
  while ( v46 );
  v18 = v38;
  if ( v38 )
  {
    v19 = *(_QWORD *)(v3 + 32);
    v20 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL) + 56LL);
    if ( v20 == FlSendPackets )
    {
      v21 = -31011;
      v22 = (__int64)v38;
      v23 = *(_QWORD *)(*(_QWORD *)(v19 + 40) + 32LL);
      v24 = *(_WORD *)(v23 + 92) == 2;
      v25 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _QWORD *))(v23 + 512);
      if ( v24 )
        v21 = 2048;
      if ( v25 )
      {
        v37 = v25(*(_QWORD *)(v19 + 40), 0LL, v38, v38);
        v18 = v38;
        v22 = v37;
      }
      if ( v22 )
      {
        FlpSendPacketsHelper(v19, 0LL, v21);
        goto LABEL_30;
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *))v20)(*(_QWORD *)(v3 + 32), 0LL, v38);
LABEL_30:
      v18 = v38;
    }
    if ( v18 )
    {
      do
      {
        v26 = (_QWORD *)*v18;
        IppFreePacket(v18);
        v18 = v26;
      }
      while ( v26 );
    }
  }
  if ( v42 )
    IppCompleteAndFreePacketList(v42, 0);
  if ( v40 )
    IppLoopbackEnqueue(&v40, a1, 0LL);
}

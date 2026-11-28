/*
 * XREFs of IppFragmentPackets @ 0x1C001F1F0
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0164ED4 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0165800 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     IppIpsSendNbl @ 0x1C01725B8 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01740B0 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppLoopbackEnqueue @ 0x1C008FC40 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A8370 (IppCreateLoopbackSplitList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C016B204 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 */

__int64 *__fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  unsigned __int16 v5; // r14
  __int64 *result; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r8d
  unsigned int v14; // r10d
  __int64 *v15; // rcx
  unsigned int LockArray_high; // eax
  __int64 v17; // r9
  __int64 v18; // rcx
  _QWORD *v19; // r8
  _QWORD *v20; // rcx
  _QWORD *v21; // rbx
  __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // r8
  __int64 LocalAddress; // rax
  __int64 v26; // rdx
  __int64 v27; // r15
  char v28; // r14
  __int64 v29; // r12
  char v30; // al
  _QWORD *v31; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-11h]
  __int64 v33; // [rsp+70h] [rbp-9h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-1h]
  __int64 v35; // [rsp+80h] [rbp+7h] BYREF
  __int64 *v36; // [rsp+88h] [rbp+Fh]
  _QWORD v37[2]; // [rsp+90h] [rbp+17h] BYREF
  unsigned __int16 v38; // [rsp+E0h] [rbp+67h]
  _QWORD *v39; // [rsp+E8h] [rbp+6Fh] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v36 = &v35;
  v32 = (__int64 *)&v31;
  result = &v33;
  v34 = &v33;
  v38 = v5;
  v35 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( !a2 )
    return result;
  do
  {
    v39 = (_QWORD *)*a2;
    v7 = v4[24];
    *v4 = 0LL;
    if ( (*(_BYTE *)(v7 + 64) & 0x10) != 0 && (v4[22] & 0x10) == 0 && (*((_BYTE *)v4 + 177) & 0x20) == 0 )
    {
      result = (__int64 *)IppGroupFragments(a1, 0LL, v4, &v39);
      if ( (_BYTE)result )
        goto LABEL_21;
    }
    v8 = v4[26];
    v9 = *(_QWORD *)(v8 + 16);
    if ( *(_DWORD *)(v8 + 64) == 5 )
    {
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 32) > *(_DWORD *)(*(_QWORD *)(v9 + 8) + 444LL) )
        goto LABEL_32;
    }
    else if ( *(_DWORD *)(v8 + 64) != 6 )
    {
LABEL_32:
      result = (__int64 *)IppResolveNeighbor(v4[26], v4, 0LL, 0LL);
      if ( !(_BYTE)result )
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
      if ( *(_DWORD *)(*(_QWORD *)(v4[26] + 8LL) + 424LL) && (v4[22] & 0x10) != 0 )
      {
        v24 = *((unsigned int *)v4 + 62);
        if ( (unsigned int)(v24 - 1) > 3 )
          v24 = 1LL;
        LocalAddress = IppCreateLocalAddress(a1, v4[30], v24);
        v27 = LocalAddress;
        if ( LocalAddress )
        {
          v28 = *((_BYTE *)v4 + 176);
          v29 = v4[26];
          v4[26] = LocalAddress;
          *((_BYTE *)v4 + 176) = v28 | 0x84;
          LOBYTE(v26) = 1;
          IppCreateLoopbackSplitList(v4, v26, a1, v37);
          if ( v37[0] )
          {
            *v34 = v37[0];
            v34 = (__int64 *)v37[1];
          }
          v30 = v4[22] & 0x7B;
          v4[26] = v29;
          *((_BYTE *)v4 + 176) = v28 & 0x80 | v30;
          IppDereferenceLocalAddress(v27);
          v5 = v38;
        }
      }
      v11 = v4[1];
      if ( !*(_DWORD *)(v11 + 208) )
      {
        v22 = v4[25];
        if ( v22 )
          *(_QWORD *)(v11 + 208) = *(unsigned int *)(v22 + 12);
      }
      if ( v9 != v3 )
      {
        if ( v3 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
            *(_QWORD *)(v3 + 32),
            0LL,
            v31);
          IppFreePacketList(v31);
          v31 = 0LL;
          v32 = (__int64 *)&v31;
        }
        v3 = v9;
      }
      v12 = v4[1];
      v13 = 0;
      v14 = 0;
      v15 = *(__int64 **)(v12 + 8);
      if ( *(_QWORD *)(v12 + 160) )
      {
        v23 = *((_DWORD *)v15 + 21);
        v14 = ((*(_DWORD *)(v12 + 160) & 0xFFFFFu) + v23 - 1) / (*(_DWORD *)(v12 + 160) & 0xFFFFFu);
        v13 = v23 + v14 * (*((_DWORD *)v15 + 6) - v23);
      }
      else
      {
        for ( ; v15; v15 = (__int64 *)*v15 )
        {
          v13 += *((_DWORD *)v15 + 6);
          ++v14;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v17 = v13;
      v18 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 8LL * LockArray_high);
      *(_QWORD *)(v18 + 16) += v14;
      *(_QWORD *)(v18 + 24) += v13;
      v19 = (_QWORD *)(*(_QWORD *)(a1 + 18208) + 192LL * LockArray_high);
      v19[6] += v14;
      v19[7] += v17;
      if ( *((_DWORD *)v4 + 62) == 3 )
      {
        v19[10] += v14;
        v19[11] += v17;
      }
      else if ( *((_DWORD *)v4 + 62) == 4 )
      {
        v19[13] += v14;
      }
      result = v32;
      *v32 = (__int64)v4;
      v32 = v4;
    }
    else
    {
      result = v36;
      *v36 = (__int64)v4;
      v36 = v4;
    }
LABEL_21:
    a2 = v39;
    v4 = v39;
  }
  while ( v39 );
  if ( v31 )
  {
    result = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL)
                                                                              + 24LL)
                                                                  + 56LL))(
                          *(_QWORD *)(v3 + 32),
                          0LL);
    v20 = v31;
    if ( v31 )
    {
      do
      {
        v21 = (_QWORD *)*v20;
        result = (__int64 *)IppFreePacket();
        v20 = v21;
      }
      while ( v21 );
    }
  }
  if ( v35 )
    result = (__int64 *)IppCompleteAndFreePacketList(v35, 0LL);
  if ( v33 )
    return (__int64 *)IppLoopbackEnqueue(&v33, a1, 0LL);
  return result;
}

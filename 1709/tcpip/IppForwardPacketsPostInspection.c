/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C01701B0
 * Callers:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C01705E0 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C009E97C (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C00A12AC (IppGetPacketCount.c)
 *     IppIsNextHopNeighbor @ 0x1C016A818 (IppIsNextHopNeighbor.c)
 *     NetioGetDataBufferIfSafe @ 0x1C016FB74 (NetioGetDataBufferIfSafe.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0170A10 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0190AA0 (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v8; // ax
  unsigned int PacketCount; // eax
  __int64 v10; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi

  if ( (*(_BYTE *)(a2 + 404) & 0x40) != 0 )
  {
    v8 = 20;
    if ( a1 != &Ipv4Global )
      v8 = 40;
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 376) - v8 - 20), *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
  }
  IppOptionalUpdateTosFieldOnFwdPkt(a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && IppIsNextHopNeighbor(a3) )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 && (!a3 || IppIsNextHopNeighbor(a3)) )
  {
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 304LL) &= 0xFF000000;
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v10 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL), 0LL) < 0 )
    return 0;
  if ( NetioGetDataBufferIfSafe(
         *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
         *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL),
         *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 9LL)) )
  {
    NetioAdvanceNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL));
  }
  else
  {
    NetioAdvanceNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL));
    v14 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL, v12, v13);
    v15 = v14;
    if ( !v14 )
      return 0;
    IppCopyNetBufferListInfo(v14, *(_QWORD *)(a4 + 8));
    NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    *(_QWORD *)(a4 + 8) = v15;
  }
  return 1;
}

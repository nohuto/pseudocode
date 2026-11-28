/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C0152F38
 * Callers:
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C0153420 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C00A5924 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0152850 (NetioGetDataBufferIfSafe.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01536D4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C016F194 (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v8; // ax
  __int64 v9; // rcx
  unsigned int PacketCount; // eax
  __int64 v11; // r9
  __int64 v13; // rax
  __int64 v14; // rdi

  if ( (*(_BYTE *)(a2 + 396) & 0x40) != 0 )
  {
    v8 = 40;
    v9 = *(unsigned __int16 *)(a2 + 368);
    if ( a1 == &Ipv4Global )
      v8 = 20;
    LOWORD(v9) = v9 - v8 - 20;
    NetioPhClampMssOnIpPkt(v9, *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
  }
  IppOptionalUpdateTosFieldOnFwdPkt(a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && *a3 == 1701736521 )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 304LL) &= 0xFF000000;
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v11 + 40) += PacketCount;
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
    v13 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    v14 = v13;
    if ( !v13 )
      return 0;
    IppCopyNetBufferListInfo(v13, *(_QWORD *)(a4 + 8));
    NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    *(_QWORD *)(a4 + 8) = v14;
  }
  return 1;
}

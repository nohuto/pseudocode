/*
 * XREFs of IppStrongPendPacket @ 0x1C016658C
 * Callers:
 *     IpGetSessionInformationPend @ 0x1C015A7F8 (IpGetSessionInformationPend.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C0092094 (IppCopyNetBufferListInfo.c)
 *     IppPendPacket @ 0x1C016633C (IppPendPacket.c)
 */

__int64 __fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v6; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v4 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v4 )
    return 0LL;
  v6 = IppPendPacket(a1, v3);
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v4, 0LL);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v4, v1);
  *(_QWORD *)(v6 + 8) = v4;
  NetioDereferenceNetBufferList(v1, 0LL);
  return v6;
}

/*
 * XREFs of IppStrongPendPacket @ 0x1C015ACA8
 * Callers:
 *     IpGetSessionInformationPend @ 0x1C01507A4 (IpGetSessionInformationPend.c)
 * Callees:
 *     IppPendPacket @ 0x1C0098E00 (IppPendPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A5924 (IppCopyNetBufferListInfo.c)
 */

__int128 *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int128 *v5; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
    return 0LL;
  v5 = IppPendPacket(a1);
  if ( !v5 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  *((_QWORD *)v5 + 1) = v3;
  NetioDereferenceNetBufferList(v1, 0LL);
  return v5;
}

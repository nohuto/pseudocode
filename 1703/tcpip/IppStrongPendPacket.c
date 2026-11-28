/*
 * XREFs of IppStrongPendPacket @ 0x1C016B5C4
 * Callers:
 *     IpGetSessionInformationPend @ 0x1C015E1B8 (IpGetSessionInformationPend.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     IppPendPacket @ 0x1C00B5CB0 (IppPendPacket.c)
 */

__int128 *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int128 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r8

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
    return 0LL;
  v5 = IppPendPacket(a1);
  if ( !v5 )
  {
    NetioDereferenceNetBufferList(v3, 0LL, v6);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  *((_QWORD *)v5 + 1) = v3;
  NetioDereferenceNetBufferList(v1, 0LL, v7);
  return v5;
}

/*
 * XREFs of UdpNlClientJoinPathComplete @ 0x1C013D530
 * Callers:
 *     <none>
 * Callees:
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C013C740 (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSendOnJoinPathComplete @ 0x1C013D174 (UdpSendOnJoinPathComplete.c)
 */

__int64 __fastcall UdpNlClientJoinPathComplete(int a1, _DWORD *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r10

  v3 = *(KSPIN_LOCK **)(a3 + 8);
  if ( (*(_BYTE *)(a3 + 64) & 4) != 0 )
    return UdpSetDestinationOnJoinPathComplete(v3, a1, a2, a3);
  else
    return UdpSendOnJoinPathComplete((__int64)v3, a1, (__int64)a2, a3);
}

/*
 * XREFs of WfpIsIpsecPacket @ 0x1C00594A0
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C00594DC (WfpInTransportShimV6Discard.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpIsIpsecPacket(__int64 a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  FwpsIPSecGetPacketListSecurityInformation(a1, 1LL, &v2);
  return (v2 & 1) != 0;
}

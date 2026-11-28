/*
 * XREFs of WfpIsIpsecPacket @ 0x1C007972C
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0078FD8 (WfpInTransportShimV6Discard.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpIsIpsecPacket(__int64 a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  FwpsIPSecGetPacketListSecurityInformation(a1, 1LL, &v2);
  return (v2 & 1) != 0;
}

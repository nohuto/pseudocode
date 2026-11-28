/*
 * XREFs of IPSecGetMaxPacketLengthFromNBL @ 0x1C01F88BC
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C016C4A4 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C01F0CA8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecSetupSendSessionInfo @ 0x1C01FB958 (IPSecSetupSendSessionInfo.c)
 *     IPSecIsPacketFragmentation @ 0x1C01FFA2C (IPSecIsPacketFragmentation.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020372C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetMaxPacketLengthFromNBL(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *(__int64 **)(a1 + 8);
  result = 0LL;
  while ( v1 )
  {
    if ( *((_DWORD *)v1 + 6) > (unsigned int)result )
      result = *((unsigned int *)v1 + 6);
    v1 = (__int64 *)*v1;
  }
  return result;
}

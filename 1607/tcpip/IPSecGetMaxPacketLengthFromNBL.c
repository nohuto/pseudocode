/*
 * XREFs of IPSecGetMaxPacketLengthFromNBL @ 0x1C0209A08
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C017937C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0201DB8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecSetupSendSessionInfo @ 0x1C020CA90 (IPSecSetupSendSessionInfo.c)
 *     IPSecIsPacketFragmentation @ 0x1C0210B5C (IPSecIsPacketFragmentation.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C0214854 (IPSecProcessNdisSendOffloadInfoV2.c)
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

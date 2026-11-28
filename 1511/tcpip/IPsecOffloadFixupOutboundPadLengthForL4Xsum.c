/*
 * XREFs of IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C016C4A4
 * Callers:
 *     IppPreparePacketChecksum @ 0x1C003C510 (IppPreparePacketChecksum.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C01F88BC (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1C01F8CC8 (IPSecGetEspPadLength.c)
 *     IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1C01FBF68 (IPSecIsOutboundContextIPsecLsoOffloaded.c)
 */

__int64 __fastcall IPsecOffloadFixupOutboundPadLengthForL4Xsum(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int MaxPacketLengthFromNBL; // eax
  __int64 v6; // r8

  SecurityContext = IpSecGetSecurityContext(a1);
  result = IPSecIsOutboundContextIPsecLsoOffloaded(SecurityContext, v3, SecurityContext);
  if ( !(_DWORD)result )
  {
    if ( *(_BYTE *)(a1 + 243) )
    {
      MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
      result = IPSecGetEspPadLength(MaxPacketLengthFromNBL, *(unsigned int *)(v6 + 360));
      *(_BYTE *)(a1 + 241) = result;
    }
  }
  return result;
}

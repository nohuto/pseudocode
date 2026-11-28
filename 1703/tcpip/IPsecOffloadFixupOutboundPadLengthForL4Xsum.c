/*
 * XREFs of IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C017F15C
 * Callers:
 *     IppPreparePacketChecksum @ 0x1C001ECD0 (IppPreparePacketChecksum.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C021DC4C (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1C021E078 (IPSecGetEspPadLength.c)
 *     IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1C02216FC (IPSecIsOutboundContextIPsecLsoOffloaded.c)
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

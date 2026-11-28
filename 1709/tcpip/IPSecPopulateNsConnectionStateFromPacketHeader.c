/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader @ 0x1C018CAFC
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C022F8CC (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C022FA60 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C022FD6C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecPopulateNsConnectionStateFromPacketHeader(unsigned __int16 *a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax

  *(_BYTE *)(a4 + 64) = a3;
  if ( a3 == 1 )
  {
    *(_WORD *)(a4 + 66) = a1[2];
    result = a1[2];
    *(_WORD *)(a4 + 68) = result;
  }
  else
  {
    if ( a2 )
    {
      *(_WORD *)(a4 + 66) = *a1;
      *(_WORD *)(a4 + 68) = *a1;
      result = a1[1];
    }
    else
    {
      *(_WORD *)(a4 + 66) = a1[1];
      *(_WORD *)(a4 + 68) = a1[1];
      result = *a1;
    }
    *(_WORD *)(a4 + 70) = result;
  }
  return result;
}

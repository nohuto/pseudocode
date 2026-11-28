/*
 * XREFs of IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C0205DA4
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C0206038 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0205E60 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0205EB8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecureIcmpPacket(
        int a1,
        int a2,
        int a3,
        int a4,
        _BYTE *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  unsigned int v8; // r10d
  unsigned int v9; // r10d
  unsigned int v10; // r10d

  v7 = 0LL;
  v8 = (unsigned __int8)*a5;
  if ( v8 > 0xC )
  {
    v9 = v8 - 13;
    if ( !v9 )
      return v7;
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 4 )
        return v7;
    }
    goto LABEL_13;
  }
  if ( (unsigned __int8)*a5 < 0xBu )
  {
    if ( !*a5 )
    {
LABEL_13:
      if ( !a6 )
        return v7;
      IPSecNsProcessOutboundSecurePacketCommon(1, a4, (_DWORD)a5, a6, a7);
      goto LABEL_15;
    }
    if ( (unsigned __int8)*a5 <= 2u )
      return v7;
    if ( (unsigned __int8)*a5 > 4u )
    {
      if ( v8 != 9 )
        return v7;
      goto LABEL_13;
    }
  }
  v7 = IPSecNsProcessOutboundSecurePacketIcmpError(a1, a2, a3, a4, a7);
  if ( !v7 )
    return v7;
LABEL_15:
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecNsProcessOutboundSecureIcmpPacket");
  return v7;
}

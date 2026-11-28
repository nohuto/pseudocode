/*
 * XREFs of IPSecNsProcessInboundSecureIcmpPacket @ 0x1C020589C
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0205938 (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0205A5C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0205BD4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecureIcmpPacket(__int64 a1, __int64 a2, unsigned __int8 *a3, _QWORD *a4)
{
  int v4; // r10d
  __int64 v5; // rbx
  int v6; // r10d

  v4 = *a3;
  v5 = 0LL;
  *a4 = 0LL;
  if ( v4 > 12 )
  {
    v6 = v4 - 13;
    if ( v6 && v6 != 4 )
      return v5;
  }
  else
  {
    if ( v4 >= 11 )
      goto LABEL_8;
    if ( v4 <= 2 )
      return v5;
    if ( v4 <= 4 )
    {
LABEL_8:
      v5 = IPSecNsProcessInboundSecurePacketIcmpError(a1, a2, a4);
      if ( !v5 )
        return v5;
      goto LABEL_13;
    }
    if ( v4 != 8 && v4 != 10 )
      return v5;
  }
  v5 = IPSecNsProcessInboundSecurePacketCommon(a1, 1, a2, (_DWORD)a3, (__int64)a4);
LABEL_13:
  if ( v5 )
    WfpReportErrorIPSec(v5, (int)"IPSecNsProcessInboundSecureIcmpPacket");
  return v5;
}

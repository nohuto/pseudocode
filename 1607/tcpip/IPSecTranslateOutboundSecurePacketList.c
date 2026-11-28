/*
 * XREFs of IPSecTranslateOutboundSecurePacketList @ 0x1C02017B4
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C002EE50 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0079DDC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C0206038 (IPSecNsProcessOutboundSecurePacketList.c)
 *     IPSecDerefNsConnEntry @ 0x1C02094B4 (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IPSecTranslateOutboundSecurePacketList(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v13; // rcx
  _QWORD v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = a5;
  v7 = 0LL;
  v15[0] = 0LL;
  v8 = 0;
  if ( a5 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, v15, a3);
    v6 = v15[0];
    v8 = (*(unsigned __int8 *)(a5 + 32) >> 4) & 1;
  }
  else
  {
    v15[0] = 0LL;
  }
  if ( v6 || a1 == 1 )
  {
    v7 = IPSecNsProcessOutboundSecurePacketList(a1, a2, a3, a4, v6, a6, v8);
    if ( v6 )
      IPSecDerefNsConnEntry(v13, v15);
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecTranslateOutboundSecurePacketList");
  }
  return v7;
}

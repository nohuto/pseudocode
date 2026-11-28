/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0204FA0
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0204BD4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecCompareSpecificTuples @ 0x1C020C1DC (IPsecCompareSpecificTuples.c)
 *     IsTrafficMatchV6 @ 0x1C02135CC (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV6(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  _BYTE v9[64]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  memset(v9, 0, sizeof(v9));
  v5 = 0LL;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v9);
  if ( !(unsigned int)IsTrafficMatchV6(v3 + 936, v9, 0LL)
    || !(unsigned int)IPsecCompareSpecificTuples(v3 + 988, &v9[52], 0LL) )
  {
    v7 = WfpReportAppErrorAsNtStatus(v6, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6", -1070202877);
    v5 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6");
  }
  return v5;
}

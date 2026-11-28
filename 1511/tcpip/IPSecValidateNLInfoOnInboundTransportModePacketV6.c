/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C01F3E94
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C01F3AF4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPsecCompareSpecificTuples @ 0x1C01FB09C (IPsecCompareSpecificTuples.c)
 *     IsTrafficMatchV6 @ 0x1C02024A8 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV6(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  _BYTE v8[64]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  memset(v8, 0, sizeof(v8));
  v4 = 0LL;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v8);
  if ( !(unsigned int)IsTrafficMatchV6(v3 + 936, v8, 0LL)
    || !(unsigned int)IPsecCompareSpecificTuples(v3 + 988, &v8[52], 0LL) )
  {
    v6 = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6", -1070202877);
    v4 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecValidateNLInfoOnInboundTransportModePacketV6");
  }
  return v4;
}

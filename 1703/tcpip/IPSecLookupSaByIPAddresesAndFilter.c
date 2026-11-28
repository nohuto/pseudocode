/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C02102AC
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007958C (IPSecDetermineSaMatchOutbound.c)
 *     IPsecTransformClearTextPacket @ 0x1C017C8E0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C017FA3C (IPSecDetermineSaMatchInbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C021ACFC (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C021B8C8 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C0210310 (IPSecLookupInHashTable.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C021BB80 (IPSecGetSAFromTrafficHashEntry.c)
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = 0LL;
  *a3 = 0LL;
  v6 = IPSecLookupInHashTable(a1, qword_1C01E5D00[a2]);
  if ( !v6 )
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry(a1, v6);
  return v3;
}

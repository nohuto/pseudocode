/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C01E99A0
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007D92C (IPSecDetermineSaMatchOutbound.c)
 *     IPsecTransformClearTextPacket @ 0x1C0169DD0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C016CD7C (IPSecDetermineSaMatchInbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01F5BE8 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C01F66F4 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C01E9A00 (IPSecLookupInHashTable.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C01F69B0 (IPSecGetSAFromTrafficHashEntry.c)
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = 0LL;
  *a3 = 0LL;
  v6 = IPSecLookupInHashTable(a1, qword_1C01BF6D0[a2]);
  if ( !v6 )
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry(a1, v6);
  return v3;
}

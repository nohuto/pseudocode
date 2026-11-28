/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C020BA3C
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C017A530 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C0200A6C (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C020B9E4 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C020E8C8 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0212618 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02126E0 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0212860 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0212EF0 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0214E40 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C01FA060 (IPSecLookupInHashTable.c)
 *     IPSecGetSaFromSpiHashEntry @ 0x1C0207AEC (IPSecGetSaFromSpiHashEntry.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, __int64 *a2)
{
  __int64 v3; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  __int64 SaFromSpiHashEntry; // rax
  __int64 v6; // rcx
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v8 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v8, (int *)qword_1C01D1498);
  SaFromSpiHashEntry = IPSecGetSaFromSpiHashEntry((__int64)v4);
  *a2 = SaFromSpiHashEntry;
  if ( !SaFromSpiHashEntry )
    return WfpReportAppErrorAsNtStatus(v6, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}

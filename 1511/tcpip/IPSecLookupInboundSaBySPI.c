/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C01FA8F0
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C016D6F8 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C01EF968 (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C01FA898 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C01FD788 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02014E8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02015B0 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0201730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0201DC4 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0203CE0 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C01E9A00 (IPSecLookupInHashTable.c)
 *     IPSecGetSaFromSpiHashEntry @ 0x1C01F69D0 (IPSecGetSaFromSpiHashEntry.c)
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
  v4 = IPSecLookupInHashTable((__int64)&v8, (int *)qword_1C01BFF98);
  SaFromSpiHashEntry = IPSecGetSaFromSpiHashEntry((__int64)v4);
  *a2 = SaFromSpiHashEntry;
  if ( !SaFromSpiHashEntry )
    return WfpReportAppErrorAsNtStatus(v6, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}

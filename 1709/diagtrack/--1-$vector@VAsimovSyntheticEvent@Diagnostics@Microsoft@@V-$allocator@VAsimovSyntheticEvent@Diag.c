/*
 * XREFs of ??1?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18002AA58
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents_::_1_::dtor$0 @ 0x18003B239 (_Microsoft--Diagnostics--AsimovEventSerializer--DrainQueuedSyntheticEvents_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18000500C (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::~vector<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 a1)
{
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(a1);
}

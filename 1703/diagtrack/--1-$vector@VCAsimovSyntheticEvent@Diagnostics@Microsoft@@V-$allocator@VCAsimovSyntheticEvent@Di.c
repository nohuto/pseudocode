/*
 * XREFs of ??1?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CA980
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents_::_1_::dtor$0 @ 0x180089129 (_Microsoft--Diagnostics--CAsimovUploader--DrainQueuedISyntheticEvents_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800035EC (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::~vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>(
        void **a1)
{
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(a1);
}

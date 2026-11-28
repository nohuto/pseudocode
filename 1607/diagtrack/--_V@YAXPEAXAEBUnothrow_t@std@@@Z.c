/*
 * XREFs of ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180052810
 * Callers:
 *     _Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO_::_1_::dtor$0 @ 0x18005ADC0 (_Performance--TdhTools--CEventInformation--FromTRACE_EVENT_INFO_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$2 @ 0x18010ABDC (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$3 @ 0x18010AC0E (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete[](void *Block)
{
  operator delete(Block);
}

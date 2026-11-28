/*
 * XREFs of ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18007A6B0
 * Callers:
 *     _Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO_::_1_::dtor$0 @ 0x180091370 (_Performance--TdhTools--CEventInformation--FromTRACE_EVENT_INFO_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$2 @ 0x18009145E (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$3 @ 0x180091490 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete[](void *Block)
{
  operator delete(Block);
}

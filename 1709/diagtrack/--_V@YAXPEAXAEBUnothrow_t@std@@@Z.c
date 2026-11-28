/*
 * XREFs of ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180005900
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x180155C56 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$1.c)
 *     _Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO_::_1_::dtor$0 @ 0x1801AE06C (_Performance--TdhTools--CEventInformation--FromTRACE_EVENT_INFO_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *Block, const struct std::nothrow_t *a2)
{
  operator delete(Block);
}

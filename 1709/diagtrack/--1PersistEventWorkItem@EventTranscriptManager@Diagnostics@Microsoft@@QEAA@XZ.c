/*
 * XREFs of ??1PersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016B1A4
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$2 @ 0x18016DA9C (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem::~PersistEventWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem *this)
{
  std::string::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this);
}

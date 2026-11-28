/*
 * XREFs of ??1?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18016AFDC
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$9 @ 0x18016B191 (_Microsoft--Diagnostics--EventTranscriptManager--_EventTranscriptManager_--_1_--dtor$9.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18016DC00 (-_Tidy@-$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::~deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>(
        char **a1)
{
  std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::_Tidy();
  std::_Deallocate(*a1, 1uLL, 0x10uLL);
  *a1 = 0LL;
}

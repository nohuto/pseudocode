/*
 * XREFs of ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18015F7F4
 * Callers:
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0 @ 0x180111124 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--dtor$0.c)
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$3 @ 0x1801112C4 (_CShellExperienceDispatcher--Close_--_1_--dtor$3.c)
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$3 @ 0x18011130E (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(std::vector<PendingQueuedEvent> *this)
{
  std::vector<PendingQueuedEvent>::_Tidy(this);
}

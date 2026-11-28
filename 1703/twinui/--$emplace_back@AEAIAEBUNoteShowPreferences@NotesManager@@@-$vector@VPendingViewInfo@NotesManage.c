/*
 * XREFs of ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x180343810
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803667DC (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x180363878 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        std::vector<NotesManager::PendingViewInfo> *this,
        unsigned int *_V0,
        const NotesManager::NoteShowPreferences *_V1)
{
  NotesManager::PendingViewInfo *Mylast; // r9
  unsigned int v7; // ecx

  if ( this->_Mylast == this->_Myend )
    std::vector<NotesManager::PendingViewInfo>::_Reserve(this, (unsigned __int64)_V0);
  Mylast = this->_Mylast;
  if ( Mylast )
  {
    v7 = *_V0;
    *(_DWORD *)&Mylast->m_pendingSizeAndPosition = 0;
    Mylast->m_showPreferences = *_V1;
    Mylast->m_anchorViewId = 0;
    Mylast->m_viewId = v7;
    Mylast->m_size = 0LL;
    Mylast->m_trySetSize = 0LL;
    Mylast->m_position = 0LL;
  }
  ++this->_Mylast;
}

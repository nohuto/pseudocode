/*
 * XREFs of ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x18034387C
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18036661C (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x180363878 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
        std::vector<NotesManager::PendingViewInfo> *this,
        unsigned int *_V0,
        const tagSIZE *_V1)
{
  NotesManager::PendingViewInfo *Mylast; // rcx
  unsigned int v7; // eax

  if ( this->_Mylast == this->_Myend )
    std::vector<NotesManager::PendingViewInfo>::_Reserve(this, (unsigned __int64)_V0);
  Mylast = this->_Mylast;
  if ( Mylast )
  {
    v7 = *_V0;
    *(_DWORD *)&Mylast->m_pendingSizeAndPosition = 0x1000000;
    Mylast->m_showPreferences = (NotesManager::NoteShowPreferences)1;
    Mylast->m_viewId = v7;
    Mylast->m_anchorViewId = 0;
    Mylast->m_size = 0LL;
    Mylast->m_trySetSize = *_V1;
    Mylast->m_position = 0LL;
  }
  ++this->_Mylast;
}

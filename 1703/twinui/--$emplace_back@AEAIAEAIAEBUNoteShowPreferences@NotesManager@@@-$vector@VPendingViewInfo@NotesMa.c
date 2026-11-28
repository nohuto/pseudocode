/*
 * XREFs of ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x180343790
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180366314 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x180363878 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
        std::vector<NotesManager::PendingViewInfo> *this,
        unsigned int *_V0,
        unsigned int *_V1,
        const NotesManager::NoteShowPreferences *_V2)
{
  NotesManager::PendingViewInfo *Mylast; // r10
  unsigned int v9; // ecx
  unsigned int v10; // edx

  if ( this->_Mylast == this->_Myend )
    std::vector<NotesManager::PendingViewInfo>::_Reserve(this, (unsigned __int64)_V0);
  Mylast = this->_Mylast;
  if ( Mylast )
  {
    v9 = *_V1;
    v10 = *_V0;
    *(_DWORD *)&Mylast->m_pendingSizeAndPosition = 0x10000;
    Mylast->m_showPreferences = *_V2;
    Mylast->m_anchorViewId = v9;
    Mylast->m_viewId = v10;
    Mylast->m_size = 0LL;
    Mylast->m_trySetSize = 0LL;
    Mylast->m_position = 0LL;
  }
  ++this->_Mylast;
}

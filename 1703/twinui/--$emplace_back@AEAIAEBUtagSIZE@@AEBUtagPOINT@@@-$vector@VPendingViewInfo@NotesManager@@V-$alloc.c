/*
 * XREFs of ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1803438EC
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18036649C (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x180363878 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        std::vector<NotesManager::PendingViewInfo> *this,
        unsigned int *_V0,
        const tagSIZE *_V1,
        const tagPOINT *_V2)
{
  NotesManager::PendingViewInfo *Mylast; // rcx
  unsigned int v9; // eax

  if ( this->_Mylast == this->_Myend )
    std::vector<NotesManager::PendingViewInfo>::_Reserve(this, (unsigned __int64)_V0);
  Mylast = this->_Mylast;
  if ( Mylast )
  {
    v9 = *_V0;
    *(_DWORD *)&Mylast->m_pendingVisibility = 0x1000000;
    Mylast->m_showPreferences.m_userSpecified = 0;
    Mylast->m_viewId = v9;
    Mylast->m_anchorViewId = 0;
    Mylast->m_size = 0LL;
    Mylast->m_trySetSize = 0LL;
    Mylast->m_position = 0LL;
    Mylast->m_pendingSizeAndPosition = 1;
    Mylast->m_size = *_V1;
    Mylast->m_position = *_V2;
  }
  ++this->_Mylast;
}

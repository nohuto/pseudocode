/*
 * XREFs of ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180349BB8
 * Callers:
 *     ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x180344458 (--1MinNoteHeightHack@NotesManager@@QEAA@XZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180364584 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180366DFC (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::ResetIfNeeded(NotesManager::MinNoteHeightHack *this)
{
  HRESULT updated; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_reset && this->m_wasMinHeightChanged )
  {
    updated = NotesManager::_UpdateViewMinimumSize(this->m_viewInfo);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18D1u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated);
  }
  this->m_reset = 1;
}

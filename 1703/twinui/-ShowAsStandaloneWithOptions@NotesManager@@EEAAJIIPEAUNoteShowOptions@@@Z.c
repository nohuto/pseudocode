/*
 * XREFs of ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x18034A940
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180365338 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::ShowAsStandaloneWithOptions(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        NoteShowOptions *options)
{
  bool v5; // zf
  NotesManager::NoteShowPreferences preferences; // [rsp+30h] [rbp+8h] BYREF

  if ( !LOBYTE(this->m_timeKeeper.m_startTime) )
    return -2147467263;
  v5 = options->showWithFocus == 0;
  preferences.m_userSpecified = 1;
  preferences.m_focusNote = !v5;
  return NotesManager::_ShowAsStandalone((NotesManager *)((char *)this - 112), viewId, anchorViewId, &preferences);
}

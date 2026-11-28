/*
 * XREFs of ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x18034A8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

HRESULT __fastcall NotesManager::SetWindowVisibility(NotesManager *this, unsigned int viewId, int show)
{
  NotesManager::NoteShowPreferences preferences; // [rsp+40h] [rbp+18h] BYREF

  preferences = (NotesManager::NoteShowPreferences)1;
  return NotesManager::_SetWindowVisibility((NotesManager *)((char *)this - 112), viewId, show == 1, &preferences);
}

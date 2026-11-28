/*
 * XREFs of ?IsNotesWindow@NotesManager@@EEAAJPEAUHWND__@@PEAH@Z @ 0x180442CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::IsNotesWindow(HWND *this, HWND a2, int *a3)
{
  *a3 = a2 == this[7];
  return 0LL;
}

/*
 * XREFs of ?IsNotesWindow@NotesManager@@EEAAJPEAUHWND__@@PEAH@Z @ 0x18031A270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::IsNotesWindow(NotesManager *this, HWND__ *hwnd, int *pValue)
{
  *pValue = hwnd == (HWND__ *)this->_lock.Value;
  return 0LL;
}

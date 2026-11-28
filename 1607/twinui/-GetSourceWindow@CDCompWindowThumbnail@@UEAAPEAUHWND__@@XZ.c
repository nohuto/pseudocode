/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UEAAPEAUHWND__@@XZ @ 0x1801E1060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return (HWND)*((_QWORD *)this + 70);
}

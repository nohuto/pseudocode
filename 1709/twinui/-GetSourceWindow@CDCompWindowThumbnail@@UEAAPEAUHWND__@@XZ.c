/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UEAAPEAUHWND__@@XZ @ 0x1800B9C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND__ *__fastcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return *(HWND__ **)&this->_scale[1];
}

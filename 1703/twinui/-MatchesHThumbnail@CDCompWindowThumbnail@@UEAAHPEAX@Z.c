/*
 * XREFs of ?MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z @ 0x180249360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDCompWindowThumbnail::MatchesHThumbnail(CDCompWindowThumbnail *this, HWND__ *hThumb)
{
  return hThumb == this->_hwndSource;
}

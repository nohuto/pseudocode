/*
 * XREFs of ?MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z @ 0x18022C120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDCompWindowThumbnail::MatchesHThumbnail(CDCompWindowThumbnail *this, void *hThumb)
{
  return hThumb == *(void **)&this->gap248;
}

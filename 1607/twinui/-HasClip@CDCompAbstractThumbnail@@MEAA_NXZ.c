/*
 * XREFs of ?HasClip@CDCompAbstractThumbnail@@MEAA_NXZ @ 0x180345D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDCompAbstractThumbnail::HasClip(CDCompAbstractThumbnail *this)
{
  return *((_QWORD *)this + 19) != 0LL;
}

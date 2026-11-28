/*
 * XREFs of ?MatchesHThumbnail@CDCompWindowThumbnail@@UEAAHPEAX@Z @ 0x180012F40
 * Callers:
 *     _lambda_42e35710cb658468bd263d84dbbe724b_::operator() @ 0x1800101AC (_lambda_42e35710cb658468bd263d84dbbe724b_--operator().c)
 *     ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x180012D00 (-ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDCompWindowThumbnail::MatchesHThumbnail(void **this, void *a2)
{
  return a2 == this[72];
}

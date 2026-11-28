/*
 * XREFs of ?Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803EB0D8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::Extract(CFilePlaceholderThumbnailHandler *this, HBITMAP *a2)
{
  enum WTS_ALPHATYPE v3; // [rsp+40h] [rbp+18h] BYREF

  return CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(this, a2, &v3);
}

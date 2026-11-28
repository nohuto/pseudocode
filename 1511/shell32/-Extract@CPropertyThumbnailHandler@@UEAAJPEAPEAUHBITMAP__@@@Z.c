/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803F3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180027928 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Extract(CPropertyThumbnailHandler *this, HBITMAP *a2)
{
  enum WTS_ALPHATYPE v3; // [rsp+40h] [rbp+18h] BYREF

  return CPropertyThumbnailHandler::_GetThumbnailInternal(this, a2, &v3);
}

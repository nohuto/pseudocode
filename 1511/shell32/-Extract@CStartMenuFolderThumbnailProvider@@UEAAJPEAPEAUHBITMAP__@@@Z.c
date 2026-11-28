/*
 * XREFs of ?Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805A4960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1805A5280 (-GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 */

__int64 __fastcall CStartMenuFolderThumbnailProvider::Extract(CStartMenuFolderThumbnailProvider *this, HBITMAP *a2)
{
  WTS_ALPHATYPE v3; // [rsp+30h] [rbp+8h] BYREF

  return CStartMenuFolderThumbnailProvider::GetThumbnail(
           (CStartMenuFolderThumbnailProvider *)((char *)this - 24),
           0x60u,
           a2,
           &v3);
}

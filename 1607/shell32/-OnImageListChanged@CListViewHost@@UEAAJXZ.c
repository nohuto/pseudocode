/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800BD470
 * Callers:
 *     ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x18008C9A0 (-OnImageListChanged@CImageServicesSink@@UEAAJXZ.c)
 * Callees:
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::OnImageListChanged(CListViewHost *this)
{
  CListViewHost::_ResizeListViewImageList((CListViewHost *)((char *)this - 128));
  return 0LL;
}

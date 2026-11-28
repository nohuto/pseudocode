/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800EBE80
 * Callers:
 *     ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x1800D82C0 (-OnImageListChanged@CImageServicesSink@@UEAAJXZ.c)
 * Callees:
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::OnImageListChanged(CListViewHost *this)
{
  CListViewHost::_ResizeListViewImageList((CListViewHost *)((char *)this - 128));
  return 0LL;
}

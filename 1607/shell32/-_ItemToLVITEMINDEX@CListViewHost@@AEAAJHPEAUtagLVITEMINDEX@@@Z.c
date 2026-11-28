/*
 * XREFs of ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180448114
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1800BBCDC (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1804441A0 (-EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x180444300 (-EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180444930 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x1804449C0 (-GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x180445F40 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1804490E0 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180444770 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_ItemToLVITEMINDEX(CListViewHost *this, unsigned int a2, struct tagLVITEMINDEX *a3)
{
  __int64 result; // rax

  result = 0LL;
  a3->iItem = -1;
  a3->iGroup = -1;
  if ( a2 != -1 )
  {
    if ( (*((_DWORD *)this + 70) & 0x800) == 0
      || (result = CListViewHost::GetItemGroup((CListViewHost *)((char *)this + 16), a2, 0LL, &a3->iGroup),
          (int)result >= 0) )
    {
      a3->iItem = a2;
    }
  }
  return result;
}

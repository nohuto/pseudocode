/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BAF54
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800BAFC8 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x18007C718 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  struct IListView *v3; // r8
  CSelectionManager *v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 33);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 96) )
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 96);
  }
  v3 = (struct IListView *)*((_QWORD *)this + 38);
  v4 = (CSelectionManager *)*((_QWORD *)this + 36);
  *((_DWORD *)this + 70) |= 0x8000u;
  CSelectionManager::SyncToListView(v4, this, v3);
  *((_DWORD *)this + 70) &= ~0x8000u;
  CListViewHost::_SetRedraw(this, 1);
}

/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800C721C
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800157A0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800C7064 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800C5C88 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  struct IListView *v3; // r8
  CSelectionManager *v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 104);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 257) )
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 257);
  }
  v3 = (struct IListView *)*((_QWORD *)this + 109);
  v4 = (CSelectionManager *)*((_QWORD *)this + 107);
  *((_DWORD *)this + 212) |= 0x8000u;
  CSelectionManager::SyncToListView(v4, this, v3);
  *((_DWORD *)this + 212) &= ~0x8000u;
  CListViewHost::_SetRedraw(this, 1);
}
